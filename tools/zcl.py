"""Resolve named operations from the same constants used by C++ decoders."""
from functools import cache
import json
from pathlib import Path
import re


@cache
def dictionary() -> tuple[dict, dict, dict]:
    """Load the public header once. Keep client-only attributes out of server requests."""
    types, clusters, fields = {}, {}, {}
    header = Path(__file__).resolve().parents[1] / "include/ZigbeeZcl.h"
    text = header.read_text(encoding="ascii")
    for name, value in re.findall(r"    (\w+) = (0x\w+),", text.split("};", 1)[0]):
        types[name] = int(value, 16)
    for name, value, body in re.findall(
            r"namespace (\w+) \{\s+inline constexpr uint16_t Id = (0x\w+);(.*?)\} // namespace \1\n", text, re.S):
        cluster = int(value, 16)
        if cluster in clusters.values():
            raise ValueError(f"Duplicate cluster {name}")
        clusters[name] = cluster
        local = {}
        client = False
        for line in body.splitlines():
            if line == "namespace Client {":
                client = True
                local = {}
                continue
            if not line.startswith("inline constexpr Attribute "):
                continue
            match = re.fullmatch(r"inline constexpr Attribute (\w+)\{ Id, (0x\w+), Type::(\w+) \};", line)
            if not match:
                raise ValueError(f"Invalid attribute in {name}")
            key, number, typ = match.groups()
            attr = int(number, 16)
            if attr in local or typ not in types:
                raise ValueError(f"Invalid or duplicate field {name}::{key}")
            local[attr] = key
            if not client:
                fields[name, key] = (attr, types[typ])
    for key, number in re.findall(r"inline constexpr uint16_t (?!Id )([a-zA-Z]+) = (0x\w+);", text):
        wire_type = re.search(rf"inline constexpr Type {key}Type = Type::(\w+);", text)
        if not wire_type:
            raise ValueError(f"Missing global type for {key}")
        for name in clusters:
            fields[name, key] = int(number, 16), types[wire_type[1]]
    return types, clusters, fields


def _unit(word: str, unit: str) -> int:
    match = re.fullmatch(unit + r"\((-?\d+)\)", word)
    if not match:
        raise ValueError(f"Expected {unit}(value), got {word}")
    return int(match[1])


class Operations:
    """Scope manufacturer extensions to one model."""

    def __init__(self) -> None:
        self.vendors = {}
        self.fields = {}

    def parse(self, kind: str, args: str) -> list:
        """Convert symbolic declarations to validated encoder inputs."""
        words = [s.strip() for s in args.split(",")]
        control = kind in ("COMMAND", "WRITE")
        if kind not in ("CLUSTER", "FIELD") and not words[int(control)].startswith("Endpoint("):
            return [json.loads(w) if w.startswith('"') else int(w, 0) for w in words]
        types, clusters, fields = dictionary()
        if kind == "CLUSTER":
            name, number, maker = words
            cluster, code = int(number, 0), int(maker, 0)
            if (name in clusters or name in self.vendors or not re.fullmatch("[A-Z][A-Za-z0-9]*", name)
                    or not 0xfc00 <= cluster <= 0xffff or not 1 <= code <= 0xffff):
                raise ValueError("Invalid manufacturer cluster")
            self.vendors[name] = cluster, code
            return []
        if kind == "FIELD":
            name, field, number, typ = words
            attr = int(number, 0)
            if (name not in self.vendors or not re.fullmatch("[A-Z][A-Za-z0-9]*", field)
                    or not 0 <= attr <= 65535 or typ not in types or (name, field) in self.fields
                    or any(n == name and a == attr for (n, _), (a, _) in self.fields.items())):
                raise ValueError("Invalid manufacturer attribute")
            self.fields[name, field] = attr, types[typ]
            return []
        prefix = [json.loads(words.pop(0))] if control else []
        endpoint, name, *parts = words
        if name not in clusters and name not in self.vendors:
            raise ValueError(f"Unknown cluster {name}")
        cluster, code = self.vendors.get(name, (clusters.get(name), 0))
        prefix.extend([_unit(endpoint, "Endpoint"), cluster])
        if kind == "BIND" and not parts:
            return prefix
        if kind == "COMMAND":
            command, *params = parts
            if (name, command) == ("Identify", "Identify"):
                seconds, = params
                return [*prefix, 0, *_unit(seconds, "Seconds").to_bytes(2, "little")]
            if (name, command) == ("IasZone", "InitiateTestMode"):
                duration, sensitivity = params
                return [*prefix, 2, _unit(duration, "Seconds"), _unit(sensitivity, "Sensitivity")]
            raise ValueError(f"Unknown command {name}::{command}")

        def lookup(field: str) -> tuple[int, int]:
            table = self.fields if code else fields
            if (name, field) not in table:
                raise ValueError(f"Unknown server attribute {name}::{field}")
            return table[name, field]

        if kind == "READ":
            return [*prefix, code, *(lookup(field)[0] for field in parts)]
        field, *params = parts
        prefix.extend([code, *lookup(field)])
        if kind == "WRITE":
            low, high, step = params
            return [*prefix, _unit(low, "Min"), _unit(high, "Max"), _unit(step, "Step")]
        if kind != "REPORT":
            raise ValueError("Unexpected operation arguments")
        minimum, maximum, *delta = params
        prefix.extend([_unit(minimum, "MinSeconds"), _unit(maximum, "MaxSeconds")])
        if delta:
            change, = delta
            unit = {("PowerConfiguration", "BatteryPercentageRemaining"): "HalfPercent",
                    ("PowerConfiguration", "BatteryVoltage"): "Decivolts",
                    ("TemperatureMeasurement", "MeasuredValue"): "CentiCelsius",
                    ("CarbonMonoxideConcentration", "MeasuredValue"): "Ppm",
                    ("RelativeHumidityMeasurement", "MeasuredValue"): "CentiPercent"}.get((name, field), "RawChange")
            prefix.append(_unit(change, unit))
        return prefix
