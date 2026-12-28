"""Export the optional display catalog independently of the decoder binary."""
import argparse
import json
import re
from pathlib import Path

from find import profiles
from operations import control_rules
from zcl import dictionary

SERVERS = {
    "switch": "OnOff", "level": "LevelControl", "mired": "ColorControl",
    "lift": "WindowCovering", "lift_inverse": "WindowCovering",
    "temperature": "TemperatureMeasurement", "humidity": "RelativeHumidityMeasurement",
    "pressure": "PressureMeasurement", "occupancy": "OccupancySensing",
    "heating": "Thermostat", "local_temperature": "Thermostat",
    "battery": "PowerConfiguration", "battery_full": "PowerConfiguration", "voltage": "PowerConfiguration",
    "contact_attribute": "IasZone", "motion_attribute": "IasZone",
}

# Only rules with an implemented decoder contribute defaults.
DEFAULTS = {
    "temperature": ("value", "temperature", "Temperature", "Celsius"),
    "local_temperature": ("value", "local_temperature", "Local temperature", "Celsius"),
    "heating": ("value", "occupied_heating_setpoint", "Heating setpoint", "Celsius"),
    "humidity": ("value", "humidity", "Relative humidity", "%"),
    "pressure": ("value", "pressure", "Pressure", "hPa"),
    "level": ("value", "brightness", "Brightness", ""),
    "mired": ("value", "color_temp", "Color temperature", "mired"),
    "lift": ("value", "position", "Position", "%"),
    "battery": ("value", "battery", "Battery", "%"),
    "voltage": ("value", "voltage", "Battery voltage", "mV"),
    "contact": ("status", "contact", "Contact", "Open", "Closed"),
    "motion": ("status", "occupancy", "Occupancy", "Clear", "Occupied"),
    "tamper": ("status", "tamper", "Tamper", "Clear", "Detected"),
    "low_battery": ("status", "battery_low", "Battery warning", "Normal", "Low"),
    "switch": ("status", "state", "Power", "Off", "On"),
    "gas": ("status", "gas", "Gas alarm", "Clear", "Gas detected"),
    "alarm": ("status", "alarm", "Alarm", "Clear", "Active"),
    "vibration": ("status", "vibration", "Vibration", "Clear", "Detected"),
    "water_leak": ("status", "water_leak", "Water leak", "Clear", "Leak detected"),
    "carbon_monoxide": ("status", "carbon_monoxide", "Carbon monoxide", "Clear", "Detected"),
    "smoke": ("status", "smoke", "Smoke alarm", "Clear", "Smoke detected"),
    "test": ("status", "test", "Test", "Idle", "Running"),
}
for rule, base in (("battery_full", "battery"), ("contact_attribute", "contact"), ("lift_inverse", "lift"),
                   ("motion_attribute", "motion"), ("occupancy", "motion")):
    DEFAULTS[rule] = DEFAULTS[base]


def _field(kind: str, key: str, label: str, *args, controls: dict) -> dict:
    if not re.fullmatch(r"[a-zA-Z_][a-zA-Z0-9_]{0,95}", key):
        raise ValueError(f"Invalid property {key}")
    text = [label, *args[:-1]] if kind == "input" else [label, *args]
    if not all(isinstance(x, str) and x.isascii() and x.isprintable() for x in text) or not label.strip():
        raise ValueError(f"Invalid display text for {key}")
    field = dict(key=key, label=label, widget=kind, access="read")
    if kind in ("status", "flags", "select", "event"):
        if not args or any(not isinstance(x, str) or not x.strip() for x in args) or len(set(args)) != len(args):
            raise ValueError(f"Invalid options for {key}")
        field["labels"] = list(args)
    elif kind in ("value", "unitfrom", "input"):
        if kind == "input":
            unit, scale = args
            if type(scale) is not int or scale not in (1, 10, 100, 1000):
                raise ValueError(f"Invalid scale for {key}")
            field["scale"] = scale
        else:
            unit, = args
        if not isinstance(unit, str):
            raise ValueError(f"Invalid unit for {key}")
        if kind == "unitfrom":
            field.update(widget="value", unitFrom=unit)
        else:
            field["unit"] = unit
    elif kind not in ("button", "switch", "text", "password") or args:
        raise ValueError(f"Invalid widget {kind}")
    if kind in ("button", "switch", "select", "input"):
        command, values = controls.get(key, (None, []))
        if command == "RELAY" and kind == "switch":
            return dict(field, access="readWrite", confirm=True, endpoint=values[1], rawMin=0, rawMax=1, rawStep=1)
        if command != ("COMMAND" if kind == "button" else "WRITE"):
            raise ValueError(f"Missing compatible encoder for {key}")
        field.update(access="invoke" if kind == "button" else "readWrite", confirm=True, endpoint=values[1])
        if kind != "button":
            low, high, step = values[-3:]
            if ((kind == "select" and (high - low != len(args) - 1 or step != 1)) or
                    (kind == "switch" and (low != 0 or high != step))):
                raise ValueError(f"Options disagree with encoder for {key}")
            field.update(rawMin=low, rawMax=high, rawStep=step)
    return field


def _unit(features: list, key: str) -> str:
    units = set()
    for item in features:
        if item.get("property") == key and item.get("type") == "numeric" and item.get("unit"):
            units.add(item["unit"])
        for child in item.get("features", []):
            if child.get("property") == key and child.get("type") == "numeric" and child.get("unit"):
                units.add(child["unit"])
    if len(units) != 1:
        return ""
    unit = units.pop().strip()
    normalized = {"\u00b0C": "Celsius", "\u2103": "Celsius", "\u2109": "Fahrenheit",
                  "\u00b5g/m\u00b3": "ug/m3", "\u03bcS/cm": "uS/cm", "\u00b5S/cm": "uS/cm"}
    return normalized.get(unit, unit if unit.isascii() and unit.isprintable() else "")


def describe(row: dict) -> list[dict]:
    """Resolve model overrides, standard defaults and read-only point fallbacks."""
    if row.get("endpoints"):
        return [dict(field, endpoint=child["endpoint"], sourceEndpoint=child["endpoint"], endpointLabel=child["endpointLabel"])
                for child in row["endpoints"] for field in describe(child)]
    control_rules(row)
    controls = {values[0]: (kind, values) for kind, values in row["controls"]}
    fields, aliases, actions = {}, {}, []
    for kind, key, *args in row["views"]:
        if key in fields or key in aliases:
            raise ValueError(f"Duplicate display property {key}")
        if kind == "alias":
            target, = args
            aliases[key] = target
        else:
            fields[key] = _field(kind, key, *args, controls=controls)
    for rule in row["decoders"]:
        if rule.startswith("action_"):
            actions.append(rule[7:])
            continue
        definition = DEFAULTS[rule]
        key = definition[1]
        if key not in fields and key not in aliases:
            fields[key] = _field(*definition, controls=controls)
    if actions and "action" not in fields:
        fields["action"] = _field("event", "action", "Last action", *actions, controls=controls)
    for number, key, divisor in row["points"]:
        if str(number) in row.get("dp", {}):
            continue
        if key in fields or key in aliases:
            continue
        title = key.replace("_", " ").capitalize()
        if divisor:
            fields[key] = _field("value", key, title, _unit(row["capabilities"], key), controls=controls)
        else:
            fields[key] = _field("status", key, title, "Off", "On", controls=controls)
    for key, target in aliases.items():
        if target not in fields or key not in controls or target not in controls or controls[key][0] != controls[target][0] or (
                controls[key][1][1:] != controls[target][1][1:]):
            raise ValueError(f"Alias {key} must share its target encoder")
        fields[target].setdefault("aliases", []).append(key)
    for item in row["converters"]:
        if item["key"] in fields:
            fields[item["key"]]["source"] = item["group"] + "::" + item["name"]
            fields[item["key"]]["reportDivisor"] = item["scale"]
    for field in fields.values():
        if "unitFrom" in field and fields.get(field["unitFrom"], {}).get("widget") != "status":
            raise ValueError(f"Missing unit labels for {field['key']}")
    for key, endpoint, _, _, _, low, high, digits in row.get("secrets", []):
        if key not in fields or fields[key]["widget"] != "password":
            raise ValueError("Missing password field")
        fields[key].update(access="write", endpoint=endpoint, sensitive=True, confirm=True,
                           minLength=low, maxLength=high, digitsOnly=digits)
    for field in fields.values():
        field.update(hasState=field["access"] in ("read", "readWrite") and field["widget"] != "event",
                     canGet=False, canSet=field["access"] in ("write", "readWrite"),
                     canInvoke=field["access"] == "invoke")
    for key, endpoint, *_ in row.get("gets", []):
        field = fields.get(key)
        if not field or not field["hasState"] or field.get("endpoint", endpoint) != endpoint:
            raise ValueError(f"Read needs a matching state and endpoint for {key}")
        field.update(canGet=True, getEndpoint=endpoint)
    for rule, (access, low, high) in row.get("standard", {}).items():
        if access == "State":
            continue
        key = DEFAULTS[rule][1]
        field = fields[key]
        if not field["hasState"] or key in controls or field["canGet"] or field.get("sensitive"):
            raise ValueError(f"Conflicting access to {key}")
        field.update(discoverEndpoint=True, serverCluster=dictionary()[1][SERVERS[rule]], canGet="Get" in access)
        if "Set" in access:
            field.update(access="readWrite", widget="switch" if rule == "switch" else "slider",
                         canSet=True, rawMin=low, rawMax=high, rawStep=1, scale=1, confirm=True)
    for number, spec in row.get("dp", {}).items():
        number = int(number)
        dp = spec["field"]
        key = dp["key"]
        if key in controls or key in aliases or key in {v[1] for v in row["views"]}:
            raise ValueError("Duplicate DP control")
        if key in fields and "dpIds" in fields[key]:
            if dp["canSet"] or fields[key]["canSet"] or fields[key]["widget"] != dp["widget"]:
                raise ValueError("Ambiguous DP mapping")
            fields[key]["dpIds"].append(number)
        else:
            if key in fields and (fields[key]["canGet"] or fields[key]["canSet"] or dp.get("sensitive")):
                raise ValueError("Conflicting DP routes")
            fields[key] = dict(dp, dpIds=[number])
            if "endpoint" in row:
                fields[key].pop("discoverEndpoint")
    for key, bounds in row.get("settings", {}).items():
        if key in fields or key in controls or key in aliases:
            raise ValueError("Conflicting standard setting")
        effect = key == "effect"
        cluster = "Identify" if effect else "ColorControl" if bounds else "OnOff"
        field = dict(key=key, hasState=not effect, canGet=not effect, canSet=True, canInvoke=False,
                     access="write" if effect else "readWrite", discoverEndpoint=True, confirm=True,
                     serverCluster=dictionary()[1][cluster], rawStep=1, scale=1)
        if bounds:
            field.update(label="Startup color temperature", widget="slider", unit="mired",
                         rawMin=bounds[0], rawMax=bounds[1], previousValue=65535)
        else:
            labels = (["Blink", "Breathe", "Okay", "Channel change", "Finish effect", "Stop effect"]
                      if effect else ["Off", "On", "Toggle", "Previous"])
            field.update(label="Effect" if effect else "Power-on behavior", widget="select",
                         rawMin=0, rawMax=len(labels) - 1, labels=labels)
        fields[key] = field
    if row.get("identify"):
        if "identify" in fields or "identify" in controls:
            raise ValueError("Duplicate identify command")
        fields["identify"] = dict(key="identify", widget="button", label="Identify", discoverEndpoint=True,
                                  serverCluster=dictionary()[1]["Identify"], access="invoke", confirm=True,
                                  hasState=False, canSet=False, canGet=False, canInvoke=True)
    return list(fields.values())


def review_field(item: dict) -> dict:
    """Translate a catalog feature into an inert review entry, including nested items."""
    kind = item["type"]
    name = item.get("name") or kind
    key = item.get("property", name)
    mask = item.get("access", 0)
    writable = bool(mask & 2)
    sensitive = name not in ("password_set", "pin_to_unlock") and (
        "password" in name or "pin_code" in name or "pincode" in name or
        name in {"admin_code", "last_added_user_code", "credential_code", "auth_token", "action_code"})
    if "features" in item:
        widget = {"color_xy": "colorXY", "color_hs": "colorHS", "schedule": "schedule",
                  "time": "time"}.get(name, "group")
    elif sensitive:
        widget = "password"
    elif name == "action" and not writable:
        widget = "event"
    elif kind == "binary":
        widget = "switch" if writable else "status"
    elif kind == "enum":
        widget = "select" if writable else "status"
        if mask == 2 and len(item.get("values", [])) == 1:
            widget = "button"
    elif kind == "numeric":
        widget = "input" if writable else "value"
        if writable and name in ("brightness", "position", "color_temp", "tilt") and (
                "value_min" in item and "value_max" in item):
            widget = "slider"
    elif kind == "text":
        widget = "textInput" if writable else "text"
    else:
        widget = "list" if kind == "list" else "group"
    field = dict(key=key, label=name.replace("_", " ").capitalize(), widget=widget, enabled=False,
                 access="disabled", hasState=False, canGet=False, canSet=False, canInvoke=False)
    if "endpoint" in item:
        field["channel"] = item["endpoint"]
    if sensitive:
        field["sensitive"] = True
    else:
        field["catalogHints"] = dict(state=bool(mask & 1), get=bool(mask & 4), setOrInvoke=writable)
        for original, target in (("value_min", "min"), ("value_max", "max"), ("value_step", "step"),
                                 ("unit", "unit"), ("values", "options"), ("value_on", "on"), ("value_off", "off")):
            if original in item:
                field[target] = item[original]
    if "features" in item:
        field["children"] = [review_field(child) for child in item["features"]]
    if "item" in item:
        field["item"] = review_field(item["item"])
    return field


def service_names(row: dict) -> list[str]:
    """List device-wide operations outside property permissions."""
    from points import SERVICES
    return [name for name, bit in SERVICES.items() if row["services"] & bit]


def catalog(rows, review: bool = False) -> dict:
    """Share identical field definitions across products."""
    data = dict(schema=1, fields=[], profiles={})
    if review:
        data["reviewOnly"] = True
    indices = {}
    for row in rows:
        refs = []
        if row.get("services") and not review:
            data.setdefault("dpServices", {})[row["id"]] = service_names(row)
        if not review and row.get("endpoints"):
            for section in row["endpoints"]:
                if section["services"]:
                    data.setdefault("dpServices", {})[row["id"] + "@" + str(section["endpoint"])] = service_names(section)
        fields = [review_field(item) for item in row["capabilities"]] if review else describe(row)
        for field in fields:
            token = json.dumps(field, sort_keys=True)
            if token not in indices:
                indices[token] = len(data["fields"])
                data["fields"].append(field)
            refs.append(indices[token])
        data["profiles"][row["id"]] = refs
    return data


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path, nargs="?")
    parser.add_argument("--only", default="")
    parser.add_argument("--review", action="store_true", help="Export disabled catalog suggestions separately")
    args = parser.parse_args()
    if args.output:
        args.output.parent.mkdir(parents=True, exist_ok=True)
        args.output.write_text(json.dumps(catalog(profiles(args.only), args.review), separators=(",", ":")) + "\n", encoding="ascii")
    elif args.only:
        product = next(profiles(args.only))
        print(json.dumps([review_field(item) for item in product["capabilities"]] if args.review else describe(product),
                         indent=2))
    else:
        parser.error("Provide an output file or --only vendor.model")
