"""Inspect candidates without executing device-specific conditions."""
import argparse
import json
import re
from pathlib import Path

from points import SERVICES, point
from expose import add_alias, expose
from zcl import Operations, dictionary


def fingerprints(entry: dict):
    """Include white-label matches with the primary product."""
    yield from entry["matches"]
    for alias in entry.get("aliases", []):
        yield from alias["matches"]


def _unique(pairs):
    values = dict(pairs)
    if len(values) != len(pairs):
        raise ValueError("Duplicate field")
    return values


VIEWS = ("VALUE", "UNITFROM", "STATUS", "FLAGS", "SELECT", "SWITCH", "INPUT", "BUTTON")
DEVICES = Path(__file__).resolve().parents[1] / "devices"


def _device(source: Path, details: dict) -> dict:
    name = source.parent.name + "." + source.stem
    if not re.fullmatch(r"[a-z0-9_]{1,64}\.[a-z0-9_]{1,64}", name):
        raise ValueError(f"Invalid device name {name}")
    row = dict(id=name, kind="product", matches=[], decoders=[], points=[], cases=[], custom=False, setup=[], controls=[],
               views=[], converters=[], aliases=[], capabilities=[], conditional=False, messages=[])
    row.update(details.get(name, {}))
    row.update(endpoints=[], texts=[], gets=[], secrets=[], standard={}, settings={}, identify=False, reserved=[], dp={}, services=0)
    product = row
    operations = Operations()
    for number, line in enumerate(source.read_text(encoding="ascii").splitlines(), 1):
        line = line.strip()
        if not line or line.startswith("//"):
            continue
        if line == "ZB_DECODE":
            if product["endpoints"]:
                raise ValueError("Use shared rules or ZB_EXPOSE in endpoint sections")
            if row["converters"]:
                raise ValueError(f"{source}:{number}: choose a custom or generated report decoder")
            row["custom"] = True
            break
        token = re.fullmatch(r"ZB_([A-Z]+)\((.*)\)", line)
        if not token:
            raise ValueError(f"{source}:{number}: expected a device declaration")
        kind, args = token.groups()
        if "endpoint" in row and kind in ("MATCH", "MODEL", "DEVICE", "FINGERPRINT"):
            raise ValueError(f"{source}:{number}: declare product identity before endpoints")
        if kind == "ENDPOINT":
            endpoint, label = json.loads("[" + args + "]")
            if (type(endpoint) is not int or not 1 <= endpoint <= 240 or not isinstance(label, str)
                    or not label.isascii() or not label.isprintable() or not label.strip()
                    or any(child["endpoint"] == endpoint for child in product["endpoints"])):
                raise ValueError(f"{source}:{number}: invalid or duplicate endpoint")
            if product["settings"] or product["identify"] or product["services"] or any(product[k] for k in ("decoders", "points", "cases", "setup", "controls", "views", "texts", "gets", "secrets", "reserved")):
                raise ValueError(f"{source}:{number}: put all properties inside endpoint sections")
            row = dict(id=name, endpoint=endpoint, endpointLabel=label, decoders=[], points=[], cases=[], custom=False,
                       setup=[], controls=[], views=[], converters=[], texts=[], gets=[], secrets=[], standard={}, settings={}, identify=False, reserved=[], dp={}, services=0, capabilities=[], messages=[])
            product["endpoints"].append(row)
        elif kind == "DP":
            point(row, args)
        elif kind == "SERVICES":
            names = [s.strip() for s in args.split(",")]
            if (row["services"] or len(names) != len(set(names)) or set(names) - SERVICES.keys()
                    or {"Clock1970", "Clock2000"} <= set(names)):
                raise ValueError("Invalid or conflicting DP services")
            row["services"] = sum(SERVICES[n] for n in names)
        elif kind == "RELAY":
            label, = json.loads("[" + args + "]")
            if "endpoint" not in row:
                raise ValueError("A relay requires an explicit endpoint")
            row["decoders"].append("switch")
            row["controls"].append(["RELAY", ["state", row["endpoint"], dictionary()[1]["OnOff"]]])
            row["views"].append(["switch", "state", label])
        elif kind == "TEXT":
            attribute, args = args.split(",", 1)
            cluster, field = attribute.strip().split("::")
            key, label = json.loads("[" + args + "]")
            types, clusters, attrs = dictionary()
            if (cluster, field) not in attrs or attrs[cluster, field][1] != types["CharString"]:
                raise ValueError("Expected a standard character string attribute")
            if not re.fullmatch("[a-z][a-z0-9_]{0,63}", key):
                raise ValueError("Invalid text key")
            row["texts"].append([key, clusters[cluster], attrs[cluster, field][0]])
            row["views"].append(["text", key, label])
        elif kind == "GET":
            key, rest = args.split(",", 1)
            key = json.loads(key)
            ep, cluster, code, attr = operations.parse("READ", rest)
            if not re.fullmatch("[a-z][a-z0-9_]{0,63}", key):
                raise ValueError("Invalid read property")
            row["gets"].append([key, ep, cluster, code, attr])
        elif kind == "EXPOSE":
            try:
                expose(row, operations, args)
                row["custom"] = bool(row["converters"])
            except (SyntaxError, ValueError, TypeError) as exc:
                raise ValueError(f"{source}:{number}: {exc}") from exc
        elif kind in ("CLUSTER", "FIELD", "BIND", "REPORT", "READ", "WRITE", "COMMAND"):
            try:
                values = operations.parse(kind, args)
            except (IndexError, ValueError, OverflowError) as exc:
                raise ValueError(f"{source}:{number}: {exc}") from exc
            if values:
                row["controls" if kind in ("WRITE", "COMMAND") else "setup"].append([kind, values])
        elif kind == "SETTING":
            key, *bounds = [part.strip() for part in args.split(",")]
            if key in row["settings"] or "endpoint" in row:
                raise ValueError("Use a single discovered route per setting")
            if key == "color_temp_startup":
                low, high = map(int, bounds)
                if not 1 <= low < high < 65535:
                    raise ValueError("Expected a positive startup range in mireds")
                row["settings"][key] = [low, high]
            elif key in ("power_on_behavior", "effect") and not bounds:
                row["settings"][key] = []
            else:
                raise ValueError("Unknown setting or unexpected bounds")
        elif kind == "IDENTIFY":
            if args or row["identify"] or "endpoint" in row:
                raise ValueError("Use one discovered identify command per product")
            row["identify"] = True
        elif kind in ("PROPERTY", "SLIDER"):
            rule, access, *bounds = [s.strip() for s in args.split(",")]
            if rule in row["standard"] or access not in ("State", "Get", "Set", "GetSet"):
                raise ValueError("Duplicate property or invalid access")
            limits = {"level": (1, 254), "mired": (1, 65534), "lift": (0, 100), "lift_inverse": (0, 100)}
            if kind == "SLIDER":
                low, high = map(int, bounds)
                if rule not in limits or "Set" not in access or not limits[rule][0] <= low < high <= limits[rule][1]:
                    raise ValueError("Invalid slider range or access")
            elif bounds or ("Set" in access and rule != "switch"):
                raise ValueError("Only switches and sliders support standard commands")
            else:
                low, high = 0, 1
            if "Get" in access and rule not in {*limits, "switch", "temperature", "humidity", "occupancy",
                    "battery", "battery_full", "voltage", "local_temperature", "heating", "pressure",
                    "contact_attribute", "motion_attribute"}:
                raise ValueError("No standard attribute for this rule")
            if "endpoint" in row and access != "State":
                raise ValueError("Use fixed operations in endpoint sections")
            row["standard"][rule] = [access, low, high]
            row["decoders"].append(rule)
        elif kind == "RULES":
            row["decoders"].extend(s.strip() for s in args.split(","))
        elif kind == "FINGERPRINT" and args.startswith('R"fp(') and args.endswith(')fp"'):
            row["matches"].append(json.loads(args[5:-4], object_pairs_hook=_unique))
        else:
            values = json.loads("[" + args + "]")
            if kind == "DEVICE" and "manufacturer" not in row:
                row["manufacturer"], row["product"] = values
            elif kind == "MATCH":
                vendor, model = values
                row["matches"].append(dict(manufacturerName=vendor, modelID=model))
            elif kind == "MODEL":
                model, = values
                row["matches"].append(dict(modelID=model))
            elif kind == "ALIAS":
                add_alias(row, *values)
            elif kind in VIEWS:
                row["views"].append([kind.lower(), *values])
            elif kind == "RESERVED":
                if not values or any(type(n) is not int or not 1 <= n <= 255 for n in values):
                    raise ValueError("Expected reserved point numbers")
                row["reserved"].extend(values)
            elif kind == "POINT":
                row["points"].append(values)
            elif kind == "MESSAGE":
                message, = values
                row["messages"].append(message)
            elif kind in ("TEST", "REJECT"):
                if kind == "TEST":
                    if len(values) == 4:
                        cluster, zcl, prop, expected = values
                        if not isinstance(expected, str):
                            raise ValueError("Expected a text reading")
                    else:
                        cluster, zcl, prop, value, divisor = values
                        expected = [value, divisor]
                else:
                    cluster, zcl, prop = values
                    expected = None
                row["cases"].append(dict(cluster=cluster, zcl=zcl, property=prop, expected=expected))
            else:
                raise ValueError(f"{source}:{number}: unknown or repeated declaration")
    row = product
    if row["settings"] and (row["custom"] or row["converters"] or row["points"]):
        raise ValueError("Use settings with standard attribute decoding only")
    for child in row["endpoints"]:
        child["decoders"].sort()
        if (any(args[0] != child["endpoint"] for _, args in child["setup"])
                or any(args[1] != child["endpoint"] for _, args in child["controls"])
                or any(args[1] != child["endpoint"] for args in child["gets"] + child["secrets"])):
            raise ValueError(f"{name}: operation targets a different endpoint")
        if not any(child[k] for k in ("decoders", "custom", "points", "texts", "controls", "setup", "secrets")):
            raise ValueError(f"{name}: empty endpoint")
    for section in row["endpoints"] or [row]:
        _validate_access(section)
    if not row.get("manufacturer") or not row.get("product") or not row["matches"]:
        raise ValueError(f"{name}: missing product or fingerprint")
    row["decoders"].sort()
    return row


def _validate_access(section: dict) -> None:
    if section["services"] and not section["dp"]:
        raise ValueError("DP services require typed points")
    if section["dp"] and len(section["dp"]) != len(section["points"]):
        raise ValueError("Do not mix typed and legacy points")
    reserved_points = section["reserved"]
    if len(set(reserved_points)) != len(reserved_points) or any(
            n in reserved_points or (str(n) not in section["dp"] and key.lower() in {"admin_code", "last_added_user_code", "password", "pin_code"})
            for n, key, _ in section["points"]):
        raise ValueError("Reserved or sensitive point")
    keys = set()
    for key, ep, cluster, code, attr in section["gets"]:
        if key in keys or type(ep) is not int or not 1 <= ep <= 240 or any(
                type(n) is not int or not 0 <= n <= 65535 for n in (cluster, code, attr)):
            raise ValueError("Invalid or duplicate property read")
        keys.add(key)
    keys.update(args[0] for _, args in section["controls"])
    keys.update(k for _, k, *_ in section["points"])
    keys.update(k for kind, k, *_ in section["views"] if kind != "password")
    reserved = set()
    for key, ep, cluster, code, attr, *_ in section["secrets"]:
        if (cluster, attr) in reserved:
            raise ValueError("Duplicate password attribute")
        reserved.add((cluster, attr))
        if key in keys or any((a[2], a[4]) == (cluster, attr) for a in section["gets"]):
            raise ValueError("Password properties cannot be read or reused")
        keys.add(key)
        for kind, args in section["setup"]:
            if kind in ("READ", "REPORT") and args[1] == cluster and (
                    attr in args[3:] if kind == "READ" else attr == args[3]):
                raise ValueError("Password attributes cannot be read or reported")
        if any(kind == "WRITE" and (args[2], args[4]) == (cluster, attr) for kind, args in section["controls"]):
            raise ValueError("Password attributes cannot use numeric writes")


def frame_cases(product: dict):
    """Collect frame fixtures with a required source endpoint for scoped devices."""
    sections = product.get("endpoints") or [product]
    fixture = DEVICES.parent.joinpath("tests", *product["id"].split(".")).with_suffix(".json")
    by_number = {section.get("endpoint"): list(section["cases"]) for section in sections}
    for case in json.loads(fixture.read_text()) if fixture.is_file() else []:
        endpoint = case.get("endpoint")
        if endpoint not in by_number or (endpoint is not None and type(endpoint) is not int):
            raise ValueError(f"{fixture}: missing or unknown source endpoint")
        by_number[endpoint].append(case)
    for section in sections:
        cases = by_number[section.get("endpoint")]
        sensitive = {item[0] for item in section["secrets"]}
        sensitive.update(dp["field"]["key"] for dp in section["dp"].values() if dp["field"].get("sensitive"))
        if any(case["property"] in sensitive for case in cases):
            raise ValueError("Do not include passwords in report fixtures")
        yield section, cases


def has_decoder(row: dict) -> bool:
    """Return whether a single section accepts a value report."""
    return bool(row["decoders"] or row["points"] or row["texts"] or row["custom"] or
                row["settings"].keys() - {"effect"})


def profiles(selected: str = ""):
    """Read one C++ adapter per product. Extra discovery metadata is optional."""
    details = json.loads((DEVICES.parent / "catalog/details.json").read_text(), object_pairs_hook=_unique)
    if selected:
        if not re.fullmatch(r"[a-z0-9_]{1,64}\.[a-z0-9_]{1,64}", selected):
            raise ValueError("Invalid profile ID")
        paths = [DEVICES.joinpath(*selected.split(".")).with_suffix(".cpp")]
    else:
        paths = sorted(DEVICES.glob("*/*.cpp"))
    for path in paths:
        yield _device(path, details)


def candidates():
    """Read product profiles and supplemental signatures."""
    yield from profiles()
    path = Path(__file__).resolve().parents[1] / "catalog/candidates.json"
    data = json.loads(path.read_text())
    if data["schema"] != 1 or data["protocol"] != "zigbee":
        raise ValueError("Unsupported catalog")
    for entry in data["entries"]:
        if entry["kind"] not in ("product", "signature") or type(entry["conditional"]) is not bool:
            raise ValueError("Invalid candidate")
        yield entry


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("manufacturer")
    parser.add_argument("model")
    parser.add_argument("--product", action="store_true", help="Look up a sales name or alias")
    args = parser.parse_args()
    if args.product:
        rows = [e for e in profiles() if any(
            entry["manufacturer"] == args.manufacturer and entry["product"] == args.model
            for entry in [e, *e["aliases"]])]
    else:
        rows = [e for e in candidates() if any(
            (f.get("modelID") or "").rstrip("\0") == args.model and
            (f.get("manufacturerName") or "").rstrip("\0") in ("", args.manufacturer)
            for f in fingerprints(e))]
    print(json.dumps(rows, ensure_ascii=True, indent=2))
    raise SystemExit(0 if rows else 1)
