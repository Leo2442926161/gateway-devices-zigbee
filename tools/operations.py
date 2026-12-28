"""Validate model declarations and encode fixed ZCL setup requests."""
import re
import struct


def _integer(value: int, low: int, high: int) -> int:
    if type(value) is not int or not low <= value <= high:
        raise ValueError(f"Invalid integer {value!r}, expected {low}..{high}")
    return value


def _endpoint(endpoint: int, cluster: int) -> None:
    _integer(endpoint, 1, 240)
    _integer(cluster, 0, 65535)


def _header(code: int, command: int) -> bytes:
    _integer(code, 0, 65535)
    return (b"\x04" + struct.pack("<H", code) if code else b"\x00") + bytes([0, command])


def _request(kind: str, ep: int, cluster: int, data: bytes) -> str:
    _endpoint(ep, cluster)
    if len(data) > 32:
        raise ValueError("Split reads into smaller groups")
    values = ", ".join(map(str, data))
    return f"{{ Operation::{kind}, {ep}, {cluster}, {len(data)}, {{ {values} }} }}"


def setup_steps(row: dict) -> list[str]:
    """Encode ordered operations. Interval and change values use wire units."""
    result = []
    seen = set()
    for kind, fields in row["setup"]:
        ep, cluster, *args = fields
        if kind == "BIND":
            if args:
                raise ValueError("Unexpected bind arguments")
            data = b""
            key = (ep, cluster, kind)
        elif kind == "READ":
            code, *ids = args
            if not ids or len(ids) != len(set(ids)):
                raise ValueError("Expected distinct attribute IDs")
            data = _header(code, 0) + b"".join(struct.pack("<H", _integer(i, 0, 65535)) for i in ids)
            key = (ep, cluster, kind, code, *ids)
        else:
            code, attr, typ, minimum, maximum, *change = args
            _integer(attr, 0, 65535)
            _integer(minimum, 0, 65534)
            _integer(maximum, 0, 65535)
            if maximum not in (0, 65535) and minimum > maximum:
                raise ValueError("Invalid reporting interval")
            _integer(typ, 0, 255)
            data = _header(code, 6) + struct.pack("<BHBHH", 0, attr, typ, minimum, maximum)
            if typ in (0x20, 0x21, 0x28, 0x29):
                delta, = change
                width = 1 + (typ & 1)
                _integer(delta, 0, (1 << (8 * width - int(typ >= 0x28))) - 1)
                data += delta.to_bytes(width, "little")
            elif typ == 0x39 and (cluster, attr, code) == (0x040c, 0, 0):
                ppm, = change
                data += struct.pack("<f", _integer(ppm, 0, 1000000) / 1000000)
            elif typ not in (0x10, 0x18, 0x19, 0x30) or change:
                raise ValueError("Unsupported type or change for a discrete value")
            key = (ep, cluster, kind, code, attr)
        if key in seen:
            raise ValueError("Duplicate setup operation")
        seen.add(key)
        result.append(_request(kind.title(), ep, cluster, data))
    return result


def control_rules(row: dict) -> list[str]:
    """Compile explicit control names, bounds and encoded payload templates."""
    result = []
    seen = set()
    for kind, fields in row["controls"]:
        key, ep, cluster, *args = fields
        if not re.fullmatch("[a-z][a-z0-9_]{0,63}", key) or key in seen:
            raise ValueError("Invalid or duplicate control")
        seen.add(key)
        if kind == "RELAY":
            # The last byte is the Off or On command ID, not an attribute write.
            data = bytes([1, 0, 0])
            low, high, step, width = 0, 1, 1, 1
            kind = "COMMAND"
        elif kind == "COMMAND":
            command, *payload = args
            data = bytes([1, 0, command, *payload])
            low, high, step, width = 1, 1, 1, 0
        else:
            code, attr, typ, low, high, step = args
            width, floor, ceiling = {0x20: (1, 0, 254), 0x30: (1, 0, 254), 0x18: (1, 0, 255),
                                     0x21: (2, 0, 65535),
                                     0x29: (2, -32767, 32767)}[typ]
            _integer(low, floor, ceiling)
            _integer(high, low, ceiling)
            _integer(step, 1, 65535)
            data = _header(code, 2) + struct.pack("<HB", _integer(attr, 0, 65535), typ) + bytes(width)
        request = _request(kind.title(), ep, cluster, data)
        result.append(f'{{ "{key}", {low}, {high}, {step}, {width}, {request} }}')
    return result
