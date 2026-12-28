"""Compile explicit product IDs into a sorted, read-only dispatch table."""
import argparse
import re
from pathlib import Path

from find import profiles
from operations import control_rules, setup_steps

RULES = (
    "switch level mired temperature humidity occupancy battery battery_full voltage local_temperature "
    "heating pressure contact motion contact_attribute motion_attribute lift_inverse lift "
    "action_on action_off action_toggle action_stop tamper low_battery smoke test"
).split()


def _validate(row: dict) -> None:
    if not re.fullmatch(r"[a-z0-9_]{1,64}\.[a-z0-9_]{1,64}", row["id"]):
        raise ValueError("Invalid product ID")
    rules = row["decoders"]
    if rules != sorted(set(rules)) or set(rules) - set(RULES):
        raise ValueError("Invalid decoder list")
    for a, b in [("battery", "battery_full"), ("lift", "lift_inverse"), ("contact", "motion"),
                 ("contact_attribute", "motion_attribute")]:
        if a in rules and b in rules:
            raise ValueError("Ambiguous decoder")
    if "smoke" in rules and set(rules) & {"contact", "motion", "contact_attribute", "motion_attribute"}:
        raise ValueError("Conflicting zone semantics")
    if any(not re.fullmatch(r"[A-Za-z0-9_.]{1,128}", s) for s in row["messages"]):
        raise ValueError("Invalid message")
    seen = set()
    for number, key, divisor in row["points"]:
        if (type(number) is not int or number in seen or not 1 <= number <= 255 or
                not re.fullmatch(r"[a-zA-Z_][a-zA-Z0-9_]{0,95}", key) or
                type(divisor) is not int or divisor not in (0, 1, 10, 100, 1000)):
            raise ValueError("Invalid or duplicate data point")
        seen.add(number)


def generate(path: Path, selected: str) -> None:
    """Emit one table for all products or a selected product."""
    rows = sorted(profiles(selected), key=lambda x: x["id"])
    names = set()
    products = set()
    points = ['    {"", 0, 0},']
    records = []
    endpoints = ["    {},"]
    texts = ["    {},"]
    attributes = ["    {},"]
    plans = ["    {},"]
    requests = ["    {},"]
    controls = ["    {},"]
    declarations = []
    messages = {}
    active = 0

    def record(row: dict) -> str:
        _validate(row)
        name = row["id"]
        mask = sum(1 << RULES.index(rule) for rule in row["decoders"])
        start = len(points)
        for number, field, divisor in row["points"]:
            points.append(f'    {{"{field}", {number}, {divisor}}},')
        group = messages.setdefault("|" + "|".join(row["messages"]) + "|", len(messages))
        decoder = "nullptr"
        if row["custom"]:
            vendor, model = name.split(".")
            namespace = f"vendor_{vendor}::model_{model}"
            if "endpoint" in row:
                namespace += f"::ep_{row['endpoint']}"
            declarations.extend([f"namespace {namespace} {{", f'#include "devices/{vendor}/{model}.cpp"'])
            if row["converters"]:
                vendor_group = row["converters"][0]["group"]
                declarations.extend(["ZB_DECODE", "{", "    static constexpr ReportField fields[] = {"])
                for field in row["converters"]:
                    declarations.append('        { %(group)s::%(name)s, "%(key)s", %(maximum)d, %(scale)d, '
                                        'Conversion::%(conversion)s },' % field)
                declarations.extend(["    };", "    return DecodeSensorReports(profile, cluster, zcl, property, "
                                     f"{vendor_group}::Id, {vendor_group}::Manufacturer, fields);", "}"])
            declarations.append("}")
            decoder = namespace + "::Decode"
        plan = 0
        steps, writes = setup_steps(row), control_rules(row)
        access = [a + [0, 0, False] for a in row["gets"]] + row["secrets"]
        if steps or writes or row["texts"] or access:
            plan = len(plans)
            plans.append(f"    {{{len(requests)}, {len(steps)}, {len(controls)}, {len(writes)}, "
                         f"{len(texts)}, {len(row['texts'])}, {len(attributes)}, {len(access)}}},")
            for key, ep, cluster, code, attr, low, high, digits in access:
                attributes.append(f'    {{"{key}", {ep}, {cluster}, {code}, {attr}, {low}, {high}, {int(digits)}}},')
            texts.extend(f'    {{"{key}", {cluster}, {attr}}},' for key, cluster, attr in row["texts"])
            requests.extend(f"    {step}," for step in steps)
            controls.extend(f"    {write}," for write in writes)
        return f'{{"{name}", {mask}u, {start}, {len(points)-start}, {group}, {plan}, {decoder}}}'

    for row in rows:
        name = row["id"]
        key = (row["manufacturer"], row["product"])
        if name in names or key in products:
            raise ValueError(f"Duplicate product {name}")
        names.add(name)
        products.add(key)
        if selected and name != selected:
            continue
        index = len(records)
        records.append(f"    {record(row)},")
        for child in row["endpoints"]:
            endpoints.append(f"    {{&kProfiles[{index}], {child['endpoint']}, {record(child)}}},")
        active += any(r["decoders"] or r["points"] or r["custom"] or r["texts"] for r in row["endpoints"] or [row])
    if not records:
        raise ValueError("No matching profile")
    flags = [f"constexpr uint32_t k{r.title().replace('_', '')} = 1u << {i};" for i, r in enumerate(RULES)]
    groups = [f'    "{s}",' for s in messages]
    path.write_text("\n".join([*declarations, "namespace {", *flags,
                              "constexpr ManualAttribute kManualAttributes[] = {", *attributes, "};",
                              "constexpr Plan kPlans[] = {", *plans, "};",
                              "constexpr Request kRequests[] = {", *requests, "};",
                              "constexpr Control kControls[] = {", *controls, "};",
                              "constexpr Point kPoints[] = {", *points, "};",
                              "constexpr const char * kMessages[] = {", *groups, "};",
                              "constexpr TextField kTextFields[] = {", *texts, "};",
                              "constexpr Profile kProfiles[] = {", *records, "};",
                              "constexpr Endpoint kEndpoints[] = {", *endpoints, "};", "} // namespace", ""]))
    print(f"{len(records)} products, {active} with decoder rules, {len(points)-1} data points")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    parser.add_argument("--only", default="")
    args = parser.parse_args()
    generate(args.output, args.only)
