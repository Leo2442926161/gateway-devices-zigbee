"""Compile one typed manufacturer property into a report, display and optional write."""
import ast
import re

from zcl import Operations, dictionary


def expose(row: dict, ops: Operations, text: str) -> None:
    """Parse a restricted list of literal arguments. Never evaluate device code."""
    source, rest = text.split(",", 1)
    group, name = source.strip().split("::")
    standard = {("CarbonMonoxideConcentration", "MeasuredValue"): "Ppm",
                ("IlluminanceMeasurement", "MeasuredValue"): "Lux",
                ("OccupancySensing", "PirOToUDelay"): "Input"}.get((group, name))
    if standard:
        _, clusters, attributes = dictionary()
        attr, typ = attributes[group, name]
        cluster, manufacturer = clusters[group], 0
    else:
        if (group, name) not in ops.fields:
            raise ValueError(f"Undeclared manufacturer attribute {source}")
        attr, typ = ops.fields[group, name]
        cluster, manufacturer = ops.vendors[group]
        if any(c["group"] != group and not c["standard"] for c in row["converters"]):
            raise ValueError("Use a custom decoder for multiple manufacturer clusters")
    tree = ast.parse("[" + rest + "]", mode="eval").body
    key, label, widget, *settings = tree.elts

    def literal(node):
        if isinstance(node, ast.Constant) and type(node.value) in (int, str):
            return node.value
        raise ValueError("Expected a string or integer literal")

    def call(node):
        if not isinstance(node, ast.Call) or not isinstance(node.func, ast.Name) or node.keywords:
            raise ValueError("Expected a named conversion")
        return node.func.id, [literal(arg) for arg in node.args]

    key, label = literal(key), literal(label)
    if not isinstance(key, str) or not re.fullmatch("[a-z][a-z0-9_]{0,63}", key):
        raise ValueError("Invalid property key")
    if any(item["key"] == key for item in row["converters"]):
        raise ValueError(f"Duplicate property {key}")
    kind, labels = call(widget)
    if (standard and kind != standard) or (not standard and kind in ("Ppm", "Lux")):
        raise ValueError("Converter incompatible with standard attribute")
    options = {}
    for setting in settings:
        option, (value,) = call(setting)
        if option in options or type(value) is not int:
            raise ValueError(f"Invalid option {option}")
        options[option] = value
    endpoint = options.pop("Write", None)
    if kind in ("Password", "Pin"):
        if typ != dictionary()[0]["CharString"] or options or endpoint is None or not 1 <= endpoint <= 240:
            raise ValueError("Secrets require a write-only character string and a valid endpoint")
        low, high = labels
        if type(low) is not int or type(high) is not int or not 1 <= low <= high <= 23:
            raise ValueError("Password length must fit the request buffer")
        row.setdefault("secrets", []).append([key, endpoint, cluster, manufacturer, attr, low, high, kind == "Pin"])
        row["views"].append(["password", key, label])
        return
    if "Get" in options:
        read_endpoint = options.pop("Get")
        if not 1 <= read_endpoint <= 240 or (endpoint is not None and endpoint != read_endpoint):
            raise ValueError("Invalid or inconsistent read endpoint")
        row.setdefault("gets", []).append([key, read_endpoint, cluster, manufacturer, attr])
    if (endpoint is not None) != (kind in ("Input", "Switch", "Select")):
        raise ValueError("Only writable widgets require Write(endpoint)")
    scale, step = 1, 1
    minimum = options.pop("Min", 0) if kind in ("Input", "Value", "Select") else 0
    conversion = "NonZero" if kind == "NonZero" else "Numeric"
    if kind in ("Ppm", "Lux") and not labels:
        conversion = kind
        maximum = options.pop("Max", None) if kind == "Ppm" else 65534
        scale = 1000 if kind == "Ppm" else 100
        labels = ["ppm" if kind == "Ppm" else "lx"]
        kind = "Value"
    elif kind in ("Value", "UnitFrom", "Input"):
        maximum = options.pop("Max", None)
        scale = options.pop("Scale", 1)
        if len(labels) != 1 or scale not in (1, 10, 100, 1000):
            raise ValueError("Expected one unit and a decimal scale")
        if kind == "Input":
            labels.append(scale)
            step = options.pop("Step", 1)
    elif kind == "Switch" and not labels:
        maximum = options.pop("OnCode", 1)
        if maximum != 1:
            if maximum < 2 or typ != dictionary()[0]["Uint16"]:
                raise ValueError("Expected a nonzero Uint16 switch code")
            conversion = "OnCode"
            step = maximum
    elif kind == "Flags" and labels:
        maximum = (1 << len(labels)) - 1
    elif kind in ("Status", "Select") and labels:
        maximum = minimum + len(labels) - 1
    elif kind == "NonZero" and len(labels) == 2:
        maximum = options.pop("Max", None)
    else:
        raise ValueError(f"Invalid converter {kind}")
    types = dictionary()[0]
    limits = {types["Uint8"]: 255, types["Enum8"]: 255, types["Uint16"]: 65535,
              types["Bitmap16"]: 65535, types["Int16"]: 32767}
    limits.update({types["Bitmap8"]: 255, types["Float32"]: 1000000 if standard == "Ppm" else -1})
    if options or maximum is None or not 0 <= minimum <= maximum <= limits.get(typ, -1):
        raise ValueError(f"Invalid bounds or options for {key}")
    row["views"].append(["status" if kind == "NonZero" else kind.lower(), key, label, *labels])
    if typ == types["Int16"]:
        minimum = -maximum
    row["converters"].append(dict(group=group, name=name, key=key, minimum=minimum, maximum=maximum,
                                  scale=scale, conversion=conversion, standard=bool(standard)))
    if endpoint is not None:
        row["controls"].append(["WRITE", [key, endpoint, cluster, manufacturer, attr, typ, minimum, maximum, step]])


def add_alias(row: dict, key: str, target: str) -> None:
    """Reuse both directions without creating a second visible control."""
    original = next((item for item in row["converters"] if item["key"] == target), None)
    if original is None or not re.fullmatch("[a-z][a-z0-9_]{0,63}", key):
        raise ValueError("Expected an existing exposed write")
    values = next((args for kind, args in row["controls"] if args[0] == target and kind == "WRITE"), None)
    if not values:
        raise ValueError("Expected an existing exposed write")
    row["converters"].append(dict(original, key=key))
    row["controls"].append(["WRITE", [key, *values[1:]]])
    row["views"].append(["alias", key, target])
