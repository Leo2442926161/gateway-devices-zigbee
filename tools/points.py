"""Parse a typed data point without evaluating adapter expressions."""
import ast
import re

SERVICES = {"BasicInit": 1, "QueryAll": 2, "Clock1970": 4, "Clock2000": 8}


def _literal(node):
    if isinstance(node, ast.Constant) and type(node.value) in (int, str):
        return node.value
    if isinstance(node, ast.UnaryOp) and isinstance(node.op, ast.USub) and type(_literal(node.operand)) is int:
        return -_literal(node.operand)
    raise ValueError("Expected a string or integer literal")


def _call(node):
    if not isinstance(node, ast.Call) or not isinstance(node.func, ast.Name) or node.keywords:
        raise ValueError("Expected a named declaration")
    return node.func.id, [_literal(arg) for arg in node.args]


def point(row: dict, args: str) -> None:
    """Validate a single wire type, logical channel and display contract."""
    number, key, label, wire, view, access, *channel = ast.parse("[" + args + "]", mode="eval").body.elts
    number, key, label = map(_literal, (number, key, label))
    kind, params = _call(wire)
    widget, values = _call(view)
    if not isinstance(access, ast.Name) or access.id not in ("State", "StateSet", "SetOnly"):
        raise ValueError("Invalid DP access")
    write = access.id != "State"
    secret = access.id == "SetOnly"
    if type(number) is not int or not 1 <= number <= 255 or str(number) in row["dp"]:
        raise ValueError("Invalid or repeated DP number")
    if not isinstance(key, str) or not re.fullmatch("[a-zA-Z_][a-zA-Z0-9_]{0,95}", key):
        raise ValueError("Invalid DP key")
    if not secret and re.search(r"password(?!_set$)|pin_?code|admin_code|user_code|credential_code|auth_token", key, re.I):
        raise ValueError("Credentials require a write-only password field")
    if not all(isinstance(s, str) and s.isascii() and s.isprintable() and s.strip()
               for s in [label, *(v for v in values if isinstance(v, str) and v)]):
        raise ValueError("Invalid display text")
    field = dict(key=key, label=label, widget=widget.lower(), serverCluster=0xef00, discoverEndpoint=True,
                 access="write" if secret else "readWrite" if write else "read",
                 hasState=not secret, canGet=False, canSet=write, canInvoke=False, dpType=kind)
    if channel:
        item, = channel
        name, (value,) = _call(item)
        if name != "Channel" or not isinstance(value, str) or not re.fullmatch("[a-zA-Z0-9_-]{1,48}", value):
            raise ValueError("Invalid logical channel")
        field["channel"] = value
    scale = 1
    low, high, step = 0, 1, 1
    if kind in ("Number", "Signed"):
        scale, = params
        if type(scale) is not int or scale not in (1, 10, 100, 1000):
            raise ValueError("Invalid DP divisor")
        params = []
    if params or secret != (widget in ("Pin", "Password")):
        raise ValueError("Incompatible DP declaration")
    if kind == "Bool" and widget == ("Switch" if write else "Status"):
        if write and values:
            raise ValueError("Switch takes no arguments")
        if not write:
            field["labels"] = values
            if len(values) != 2:
                raise ValueError("Two state labels required")
    elif kind in ("Number", "Signed") and widget in (("Slider", "Input") if write else ("Value",)):
        unit, *bounds = values
        if type(unit) is not str:
            raise ValueError("Expected unit text")
        field.update(unit=unit, reportDivisor=scale)
        if write:
            low, high, step = bounds
            if (not all(type(n) is int for n in bounds) or not (0 if kind == "Number" else -2147483648) <= low < high <= 2147483647
                    or not 1 <= step <= 2147483647 or (high - low) % step):
                raise ValueError("Invalid raw DP range")
        elif bounds:
            raise ValueError("Passive value takes only a unit")
    elif kind == "Enum" and widget == ("Select" if write else "Status") and 1 <= len(values) <= 256:
        field["labels"] = values
        high = len(values) - 1
    elif kind == "Bitmap" and widget == "Flags" and not write and 1 <= len(values) <= 32:
        field["labels"] = values
    elif kind == "String" and secret:
        low, high = values
        if type(low) is not int or type(high) is not int or not 1 <= low <= high <= 23:
            raise ValueError("Invalid password length")
        field.update(sensitive=True, widget="password", minLength=low, maxLength=high, digitsOnly=widget == "Pin")
    elif (kind, widget) in (("String", "Text"), ("Raw", "Hex")) and not values and not write:
        field["widget"] = "text" if kind == "String" else "hex"
    else:
        raise ValueError("Incompatible DP wire type, widget or access")
    if "labels" in field and (not all(type(v) is str and v.strip() for v in values) or len(set(values)) != len(values)):
        raise ValueError("Invalid DP labels")
    if write:
        field["confirm"] = True
        if not secret:
            field.update(rawMin=low, rawMax=high, rawStep=step, scale=scale)
    row["points"].append([number, key, 0 if kind == "Bool" else scale])
    row["dp"][str(number)] = dict(field=field, bounds=[low, high, step] if write or kind == "Enum" else [])
