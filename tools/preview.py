"""Render a standalone offline display from model declarations and synthetic replay cases."""
import argparse
import json
import subprocess
from pathlib import Path

from display import describe, service_names
from find import frame_cases, profiles

TOOLS = Path(__file__).resolve().parent


# Independent synthetic reports for standard attributes without model-specific fixtures.
EXAMPLES = {
    "switch": (6, "18010a00001001", "state", [1, 1]),
    "level": (8, "18010a00002060", "brightness", [96, 1]),
    "mired": (768, "18010a0700212c01", "color_temp", [300, 1]),
    "lift": (258, "18010a08002023", "position", [35, 1]),
    "lift_inverse": (258, "18010a08002023", "position", [65, 1]),
    "temperature": (1026, "18010a0000293408", "temperature", [2100, 100]),
    "humidity": (1029, "18010a0000218813", "humidity", [5000, 100]),
    "battery": (1, "18010a21002096", "battery", [150, 2]),
}


def _decode(executable: Path, profile: str, frames: dict, fields: list[dict]) -> dict:
    keys = [f["key"] for f in fields if f["hasState"]]
    texts = {f["key"] for f in fields if f["widget"] == "text"}
    binary = {f["key"] for f in fields if f["widget"] == "hex"}
    queries = [(cluster, data, key) for cluster, data in frames for key in keys]
    lines = [f"{profile} {'inspectText' if key in texts else 'inspectRaw' if key in binary else 'inspect'} {cluster} 0 0 {data} {key} 0 0"
             for cluster, data, key in queries]
    result = subprocess.run([executable.resolve()], input="1\n" + "\n".join(lines), text=True,
                            check=True, capture_output=True, timeout=30)
    decoded = {frame: {} for frame in frames}
    for (cluster, data, key), output in zip(queries, result.stdout.splitlines(), strict=True):
        reading = json.loads(output)
        if reading is not None:
            decoded[cluster, data][key] = reading
    return decoded


def preview(row: dict, decoder: Path | None = None) -> str:
    """Group synthetic readings by frame, without assigning defaults to unreported values."""
    reports = []
    for section, cases in frame_cases(row):
        frames = {}
        ep = section.get("endpoint")
        for case in cases:
            if case["cluster"] == 0xef00 and any(d["field"].get("sensitive") for d in section["dp"].values()):
                continue
            if case["expected"] is not None and not any(s[2] == case["cluster"] for s in section["secrets"]):
                key = (case["cluster"], case["zcl"])
                frames.setdefault(key, {})[case["property"]] = case["expected"]
        if not cases and not section["custom"] and not section["secrets"]:
            if "power_on_behavior" in section["settings"]:
                frames[6, "182a0103400030ff"] = {"power_on_behavior": [3, 1]}
            if "color_temp_startup" in section["settings"]:
                frames[768, "182a0a104021ffff"] = {"color_temp_startup": [65535, 1]}
            for rule in section["decoders"]:
                if rule in EXAMPLES:
                    cluster, data, key, value = EXAMPLES[rule]
                    frames[cluster, data] = {key: value}
        if not cases and section["dp"]:
            for number, spec in section["dp"].items():
                f = spec["field"]
                wire = {"Bool": 1, "Number": 2, "Signed": 2, "Enum": 4}.get(f["dpType"])
                if not wire:
                    continue
                width = 4 if wire == 2 else 1
                value = f.get("rawMin", 0)
                raw = value.to_bytes(width, "big", signed=value < 0).hex()
                frame = f"1901020100{int(number):02x}{wire:02x}00{width:02x}{raw}"
                frames[0xef00, frame] = {f["key"]: [value, f.get("reportDivisor", 1)]}
        if decoder:
            profile = row["id"] + (f"@{ep}" if ep else "")
            frames = _decode(decoder, profile, frames, describe(section))
        reports.extend(dict(endpoint=ep, cluster=c, hex=h, readings=r) for (c, h), r in frames.items())
    payload = dict(product=row["product"], maker=row["manufacturer"], fields=describe(row), services=service_names(row),
                   source="C++ replay" if decoder else "Fixture expectations", frames=reports)
    template = (TOOLS / "preview.html").read_text(encoding="ascii")
    return template.replace("/* DISPLAY */", (TOOLS / "display.js").read_text(encoding="ascii")).replace(
        "/* MODEL */", json.dumps(payload, ensure_ascii=True).replace("<", "\\u003c"))


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("profile")
    parser.add_argument("--decoder", type=Path, help="Single-profile test_profiles executable")
    parser.add_argument("output", type=Path, nargs="?", default=Path("build/preview.html"))
    args = parser.parse_args()
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(preview(next(profiles(args.profile)), args.decoder), encoding="ascii")
    print(args.output)
