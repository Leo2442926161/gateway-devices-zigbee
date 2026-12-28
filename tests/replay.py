"""Replay synthetic value and rejection cases through every compiled product ID."""
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
from find import frame_cases, profiles
from display import DEFAULTS, describe

# Operation, cluster, attribute/command/status, type, bytes, property, numerator, divisor.
CASES = {
    "smoke": "zone 0 1 0 00 smoke 1 1",
    "test": "zone 0 256 0 00 test 1 1",
    "switch": "attr 6 0 16 01 state 1 1",
    "level": "attr 8 0 32 2b brightness 43 1",
    "mired": "attr 768 7 33 2201 color_temp 290 1",
    "temperature": "attr 1026 0 41 83ff temperature -125 100",
    "humidity": "attr 1029 0 33 8813 humidity 5000 100",
    "occupancy": "attr 1030 0 24 01 occupancy 1 1",
    "battery": "attr 1 33 32 4a battery 74 2",
    "battery_full": "attr 1 33 32 4a battery 74 1",
    "voltage": "attr 1 32 32 1e voltage 3000 1",
    "local_temperature": "attr 513 0 41 9cff local_temperature -100 100",
    "heating": "attr 513 18 41 0208 occupied_heating_setpoint 2050 100",
    "pressure": "attr 1027 0 41 0104 pressure 1025 1",
    "contact": "zone 0 1 0 00 contact 0 1",
    "motion": "zone 0 1 0 00 occupancy 1 1",
    "tamper": "zone 0 4 0 00 tamper 1 1",
    "low_battery": "zone 0 8 0 00 battery_low 1 1",
    "contact_attribute": "attr 1280 2 25 0000 contact 1 1",
    "motion_attribute": "attr 1280 2 25 0100 occupancy 1 1",
    "lift": "attr 258 8 32 21 position 33 1",
    "lift_inverse": "attr 258 8 32 21 position 67 1",
    "action_on": "action 6 1 0 00 on 0 1",
    "action_off": "action 6 0 0 00 off 0 1",
    "action_toggle": "action 6 2 0 00 toggle 0 1",
    "action_stop": "action 8 3 0 00 stop 0 1",
}


def _cases(row: dict, cases: list):
    fixture = Path(__file__).parent.joinpath(*row["id"].split(".")).with_suffix(".json")
    custom = row["custom"]
    yield "profile " + str(int(bool(row["decoders"] or row["points"] or row["texts"] or custom)))
    outcomes = set()
    text_keys = {key for key, _, _ in row["texts"]}
    for case in cases:
        cluster, raw, prop, value = (case[k] for k in ("cluster", "zcl", "property", "expected"))
        if (type(cluster) is not int or not 0 <= cluster <= 65535 or
                not re.fullmatch(r"(?:[0-9A-Fa-f]{2}){1,255}", raw) or
                not re.fullmatch(r"[A-Za-z0-9_]{1,96}", prop)):
            raise ValueError(f"Invalid frame case in {fixture}")
        if isinstance(value, str) or prop in text_keys or case.get("type") == "text":
            if value is not None and (not isinstance(value, str) or not value.isascii() or not value.isprintable()):
                raise ValueError("Invalid text expectation")
            encoded = "reject" if value is None else "x" + value.encode().hex()
            yield f"text {cluster} 0 0 {raw} {prop} 0 0 {encoded}"
            continue
        if value is not None and (not isinstance(value, list) or len(value) != 2 or
                                  any(type(v) is not int for v in value) or not 1 <= value[1] <= 65535):
            raise ValueError(f"Invalid expected reading in {fixture}")
        outcomes.add(value is not None)
        numerator, divisor = value or [0, 0]
        yield f"frame {cluster} 0 0 {raw} {prop} {numerator} {divisor}"
    if row["views"]:
        supported = {case["property"] for case in cases if case["expected"] is not None}
        supported.update(DEFAULTS[rule][1] for rule in row["decoders"] if rule in DEFAULTS)
        supported.update(key for _, key, _ in row["points"])
        for field in describe(row):
            if field["access"] != "invoke" and field["widget"] != "event" and field["key"] not in supported:
                raise ValueError(f"{row['id']}: missing positive replay for {field['key']}")
    if custom and outcomes != {False, True}:
        raise ValueError(f"Missing frame cases in {fixture}")
    for name in row["messages"]:
        yield "message " + name
    for rule in row["decoders"]:
        yield CASES[rule]
        if not custom and rule in ("battery", "temperature", "humidity"):
            _, cluster, attr, typ, raw, field, value, divisor = CASES[rule].split()
            data = int(attr).to_bytes(2, "little").hex() + "00" + f"{int(typ):02x}" + raw
            yield f"frame {cluster} 0 0 180101{data} {field} {value} {divisor}"
            yield f"frame {cluster} 0 0 180101{data[:4]}86 {field} 0 0"
    for number, field, divisor in row["points"]:
        if divisor:
            yield f"point 0 {number} 2 000001a5 {field} 421 {divisor}"
        else:
            yield f"point 0 {number} 1 01 {field} 1 1"
            yield f"point 0 {number} 1 ff reject 0 1"
    yield "attr 1026 0 41 0080 reject 0 1"
    yield "attr 1029 0 33 1127 reject 0 1"
    yield "attr 6 0 16 ff reject 0 1"
    yield "point 0 0 1 01 reject 0 1"
    if "temperature" not in row["decoders"]:
        yield "attr 1026 0 41 83ff reject 0 1"


if __name__ == "__main__":
    executable, selected = sys.argv[1:]
    rows = list(profiles(selected))
    cases = []
    for product in rows:
        for row, frames in frame_cases(product):
            key = row["id"] + (f"@{row['endpoint']}" if "endpoint" in row else "")
            cases.extend(key + " " + case for case in _cases(row, frames))
    subprocess.run([executable], text=True, input=str(len(rows)) + "\n" + "\n".join(cases) + "\n",
                   check=True, timeout=45)
    print(f"Checked {len(cases)} inputs across {len(rows)} products")
