"""Validate sample definitions and generate a C++17 registry and replay test."""
import argparse
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PROTOCOL = "zigbee"
UNITS = {"temperature": ("centi_celsius", -27315, 32767), "humidity": ("centi_percent", 0, 10000)}


def _unique(pairs):
    result = dict(pairs)
    if len(result) != len(pairs):
        raise ValueError("Duplicate JSON key")
    return result


def _load(path: Path):
    return json.loads(path.read_text(), object_pairs_hook=_unique)


def _validate(folder: Path) -> tuple[str, list]:
    name = folder.parent.name + "." + folder.name
    if not re.fullmatch(r"[a-z][a-z0-9_]{0,39}\.[a-z][a-z0-9_]{0,39}", name):
        raise ValueError("Invalid sample path")
    if {x.name for x in folder.iterdir()} != {"device.json", "tests.json", "decoder.cpp", "README.md"}:
        raise ValueError(f"Unexpected or missing files in {name}")
    device = _load(folder / "device.json")
    cap = device["capability"]
    unit, low, high = UNITS[cap]
    if type(device["schema"]) is not int or device != dict(schema=1, id=name, protocol=PROTOCOL,
                                                          capability=cap, unit=unit, mode="sample"):
        raise ValueError(f"Invalid definition for {name}")
    cases = _load(folder / "tests.json")
    seen = set()
    outcomes = set()
    for case in cases:
        if set(case) != {"hex", "expected"} or not re.fullmatch(r"(?:[a-fA-F0-9]{2}){0,1024}", case["hex"]):
            raise ValueError(f"Invalid case in {name}")
        frame = bytes.fromhex(case["hex"])
        value = case["expected"]
        if frame in seen or (value is not None and (not frame or type(value) is not int or not low <= value <= high)):
            raise ValueError(f"Duplicate frame or invalid expectation in {name}")
        seen.add(frame)
        outcomes.add(value is None)
    if len(outcomes) != 2 or b"" not in seen or len(seen) < 3:
        raise ValueError(f"Include a reading, empty frame and nonempty rejection in {name}")
    return name, cases


def _generate(output: Path, selected: str | None) -> None:
    registry = ['#include "DeviceSamples.h"']
    calls = []
    tests = ['#include "DeviceSamples.h"', 'int main()', '{']
    sources = []
    for folder in sorted((ROOT / "devices").glob("*/*")):
        if folder.parent.name == "profiles":
            continue
        name, cases = _validate(folder)
        if selected and name != selected:
            continue
        ns = name.replace(".", "::")
        sources.append((folder / "decoder.cpp").relative_to(ROOT).as_posix())
        registry.append(f'namespace zigbee_samples::{ns} {{ std::optional<int32_t> Decode(std::string_view); }}')
        calls.append(f'    if (id == "{name}")\n    {{\n        return ::zigbee_samples::{ns}::Decode(frame);\n    }}')
        for case in cases:
            frame = bytes.fromhex(case["hex"])
            literal = ''.join(f'\\x{b:02x}' for b in frame)
            value = case["expected"]
            expected = 'std::nullopt' if value is None else str(value)
            tests.append(f'    if (zigbee_samples::Decode("{name}", std::string_view("{literal}", {len(frame)})) != {expected})'
                         '\n    {\n        return 1;\n    }')
    if not sources:
        raise ValueError("No matching samples")
    registry.extend(['std::optional<int32_t> zigbee_samples::Decode(std::string_view id, std::string_view frame)',
                     '{', *calls, '    return std::nullopt;', '}'])
    tests.extend(['    return zigbee_samples::Decode("", "").has_value();', '}'])
    output.mkdir(parents=True, exist_ok=True)
    for filename, lines in [('Registry.cpp', registry), ('Replay.cpp', tests), ('sources.txt', sources)]:
        (output / filename).write_text('\n'.join(lines) + '\n')


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    parser.add_argument("--only")
    args = parser.parse_args()
    _generate(args.output, args.only)
