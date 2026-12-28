"""Replay synthetic value and rejection cases through every compiled product ID."""
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
from find import has_decoder, frame_cases, profiles
from display import DEFAULTS, describe

# Operation, cluster, attribute/command/status, type, bytes, property, numerator, divisor.
CASES = {
    "water_leak": "zone 0 1 0 00 water_leak 1 1",
    "gas": "zone 0 1 0 00 gas 1 1",
    "carbon_monoxide": "zone 0 1 0 00 carbon_monoxide 1 1",
    "alarm": "zone 0 1 0 00 alarm 1 1",
    "vibration": "zone 0 1 0 00 vibration 1 1",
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
    yield "profile " + str(int(has_decoder(row)))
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
            if field["hasState"] and field["key"] not in supported:
                raise ValueError(f"{row['id']}: missing positive replay for {field['key']}")
    if custom and outcomes != {False, True}:
        raise ValueError(f"Missing frame cases in {fixture}")
    yield f"invokeAt 3 17 0 012a000300 identify 0 {int(row['identify'])}"
    for rule in set(row["decoders"]) & {"water_leak", "gas", "carbon_monoxide", "alarm", "vibration", "smoke"}:
        yield f"zone 0 4 0 00 {rule} 0 1"
    for key in ("power_on_behavior", "color_temp_startup", "effect"):
        if key not in row["settings"]:
            yield f"setAt 0 17 0 00 {key} {250 if key == 'color_temp_startup' else 1} 0"
            yield f"readAt 0 17 0 00 {key} 0 0"
            continue
        yield f"setAt 0 0 0 00 {key} 1 0"
        yield f"setAt 0 17 0 00 {key} -1 0"
        if key == "effect":
            yield f"readAt 3 17 0 00 {key} 0 0"
            for index, raw in enumerate([0, 1, 2, 11, 254, 255]):
                yield f"setAt 3 17 0 012a40{raw:02x}00 {key} {index} 1"
            yield f"setAt 3 17 0 00 {key} 6 0"
        elif key == "power_on_behavior":
            yield f"readAt 6 17 0 002a000340 {key} 0 1"
            for index, raw in enumerate([0, 1, 2, 255]):
                yield f"writeAt 6 17 0 002a02034030{raw:02x} {key} {index} 1"
                yield f"attr 6 16387 48 {raw:02x} {key} {index} 1"
            yield f"frame 6 0 0 182a0103400030ff {key} 3 1"
            yield "attr 6 16387 48 03 reject 0 1"
            yield f"writeAt 6 17 0 00 {key} 4 0"
        else:
            low, high = row["settings"][key]
            yield f"readAt 768 17 0 002a001040 {key} 0 1"
            for value in (low, high, 65535):
                raw = value.to_bytes(2, "little").hex()
                yield f"writeAt 768 17 0 002a02104021{raw} {key} {value} 1"
                yield f"attr 768 16400 33 {raw} {key} {value} 1"
            yield f"frame 768 0 0 182a0a104021ffff {key} 65535 1"
            yield "attr 768 16400 33 0000 reject 0 1"
            for value in (low - 1, high + 1 if high < 65534 else 65536):
                yield f"writeAt 768 17 0 00 {key} {value} 0"
    for rule, (mode, low, high) in row["standard"].items():
        if rule not in DEFAULTS or not CASES[rule].startswith("attr "):
            continue
        _, cluster, attr, _, _, key, *_ = CASES[rule].split()
        read = "002a00" + int(attr).to_bytes(2, "little").hex()
        yield f"readAt {cluster} 17 0 {read} {key} 0 {int('Get' in mode)}"
        yield f"readAt {cluster} 0 0 00 {key} 0 0"
        if "Set" not in mode:
            yield f"setAt {cluster} 17 0 00 {key} 1 0"
            continue
        for value in (low, high, (low + high) // 2):
            if rule == "switch":
                payload = bytes([value])
            elif rule == "level":
                payload = bytes([4, value, 0, 0])
            elif rule == "mired":
                payload = bytes([10, value & 255, value >> 8, 0, 0])
            else:
                payload = bytes([5, 100 - value if rule == "lift_inverse" else value])
            yield f"setAt {cluster} 17 0 012a{payload.hex()} {key} {value} 1"
        for value in (low - 1, high + 1):
            yield f"setAt {cluster} 17 0 00 {key} {value} 0"
        yield f"setAt {cluster} 241 0 00 {key} {low} 0"
    for kind, args in row["controls"]:
        if kind == "RELAY":
            for value in (0, 1):
                yield f"relay 6 {args[1]} 0 012a0{value} state {value} 1"
    for name in row["messages"]:
        yield "message " + name
    for rule in row["decoders"]:
        yield CASES[rule]
        if not custom and rule in ("battery", "temperature", "humidity"):
            _, cluster, attr, typ, raw, field, value, divisor = CASES[rule].split()
            data = int(attr).to_bytes(2, "little").hex() + "00" + f"{int(typ):02x}" + raw
            yield f"frame {cluster} 0 0 180101{data} {field} {value} {divisor}"
            yield f"frame {cluster} 0 0 180101{data[:4]}86 {field} 0 0"
    for number in row["reserved"]:
        yield f"point 0 {number} 2 00000000 reject 0 1"
        yield f"point 0 {number} 1 01 reject 0 1"
    endpoint = row.get("endpoint", 1)
    for number, field, divisor in row["points"]:
        spec = row["dp"].get(str(number))
        if spec:
            f = spec["field"]
            kind = f["dpType"]
            if kind in ("String", "Raw"):
                continue
            wire = {"Bool": 1, "Number": 2, "Signed": 2, "Enum": 4, "Bitmap": 5}[kind]
            width = 4 if wire in (2, 5) else 1
            header = f"{number:02x}{wire:02x}00{width:02x}"
            raw = -125 if kind == "Signed" else 421 if wire == 2 else 0 if wire == 4 else 1
            data = raw.to_bytes(width, "big", signed=raw < 0).hex()
            yield f"point 0 {number} {wire} {data} {field} {raw} {divisor or 1}"
            yield f"frame 61184 0 0 192a023412{header}{data} {field} {raw} {divisor or 1}"
            yield f"frame 61184 0 0 192a023412{header}{data}01 {field} 0 0"
            if f["canSet"]:
                low, high, step = spec["bounds"]
                for v in (low, high):
                    payload = v.to_bytes(width, "big", signed=v < 0).hex()
                    yield f"writeDp 0 {endpoint} 0 112a003412{header}{payload} {field} {v} 1"
                for v in (low - 1, high + 1):
                    yield f"writeDp 0 {endpoint} 0 00 {field} {v} 0"
                if step > 1:
                    yield f"writeDp 0 {endpoint} 0 00 {field} {low+1} 0"
            else:
                yield f"writeDp 0 {endpoint} 0 00 {field} 1 0"
        elif divisor:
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
