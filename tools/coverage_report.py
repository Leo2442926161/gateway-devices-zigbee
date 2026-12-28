"""List the exact scope of each adapter. Write a build report."""
import argparse
import csv
from collections import Counter, defaultdict
from pathlib import Path

from find import has_decoder, profiles
from display import describe


def compare(row: dict, fields: list) -> list[dict]:
    """Match public property names and access bits without assuming a logical channel is an endpoint."""
    result = []
    by_key = {}
    for field in fields:
        for key in (field["key"], *field.get("aliases", [])):
            by_key.setdefault(key, []).append(field)
    for group in row["capabilities"]:
        for item in ([group] if "property" in group else group.get("features", [])):
            key = item.get("property")
            if not key:
                continue
            wanted = item.get("access", 0)
            matches = by_key.get(key, [])
            channel = item.get("endpoint", group.get("endpoint"))
            actual = 0
            widget = ""
            if len(matches) > 1:
                reason = "ambiguous"
            elif not matches:
                reason = "check channel" if channel else "missing property"
            else:
                field, = matches
                widget = field["widget"]
                actual = (int(field["hasState"] or widget == "event") |
                          (2 if field["canSet"] or field["canInvoke"] else 0) |
                          (4 if field["canGet"] else 0))
                reason = "check channel" if channel and field.get("channel") != channel else (
                    "access differs" if actual != wanted else "matched")
            result.append(dict(key=key, channel=channel or "", widget=widget, expected=wanted,
                               actual=actual, result=reason))
    return result


def safe(value: str) -> str:
    """Prevent spreadsheet formulas in public names."""
    return "'" + value if value.lstrip().startswith(("=", "+", "-", "@")) else value


def comparison(rows: list, output: Path) -> None:
    """Export one row per catalog property and distinguish unmatched names from access gaps."""
    output.parent.mkdir(parents=True, exist_ok=True)
    with output.open("w", encoding="ascii", errors="backslashreplace", newline="") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(["product", "conditional", "property", "channel", "widget", "catalog", "implemented",
                         "missing", "additional", "result"])

        def directions(mask: int) -> str:
            return " ".join(name for bit, name in [(1, "state/event"), (2, "set/invoke"), (4, "get")] if mask & bit)

        for row in rows:
            prefix = [row["id"], int(row["conditional"])]
            items = compare(row, describe(row))
            if not items:
                writer.writerow([*prefix, "", "", "", "", "", "", "", "no catalog properties"])
            for item in items:
                expected, actual = item["expected"], item["actual"]
                writer.writerow([*prefix, safe(item["key"]), safe(item["channel"]), item["widget"],
                                 directions(expected), directions(actual), directions(expected & ~actual),
                                 directions(actual & ~expected), item["result"]])


def manufacturers(rows: list, output: Path) -> None:
    """Count product outcomes separately from individual property discrepancies."""
    groups = defaultdict(Counter)
    gaps = defaultdict(Counter)
    for row in rows:
        vendor = row["manufacturer"]
        counts = groups[vendor]
        items = compare(row, describe(row))
        bad = [item for item in items if item["result"] != "matched"]
        counts["products"] += 1
        counts["review" if bad else "matched" if items else "no catalog"] += 1
        counts.update(item["result"] for item in bad)
        gaps[vendor].update(item["key"] for item in bad)
    columns = ["products", "matched", "review", "no catalog", "missing property", "access differs",
               "check channel", "ambiguous"]
    output.parent.mkdir(parents=True, exist_ok=True)
    with output.open("w", encoding="ascii", errors="backslashreplace", newline="") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(["manufacturer", *columns, "frequent gaps"])
        for vendor in sorted(groups, key=lambda v: (-groups[v]["products"], v)):
            summary = " / ".join(f"{key} ({n})" for key, n in gaps[vendor].most_common(5))
            writer.writerow([safe(vendor), *(groups[vendor][k] for k in columns), safe(summary)])


def inventory(rows: list, output: Path) -> None:
    """Compare implemented operations with public property names for manual review."""
    output.parent.mkdir(parents=True, exist_ok=True)
    with output.open("w", encoding="ascii", newline="") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        flags = ["hasState", "canGet", "canSet", "canInvoke"]
        writer.writerow(["product", "conditional", "fields", *flags, "events", "unmatchedCatalogKeys"])
        for row in rows:
            fields = describe(row)
            def names(items: list) -> str:
                return " ".join((f"ep{f['sourceEndpoint']}." if "sourceEndpoint" in f else "") + f["key"]
                                for f in items)
            keys = {k for f in fields for k in [f["key"], *f.get("aliases", [])]}
            catalog = {item["property"] for group in row["capabilities"]
                       for item in ([group] if "property" in group else group.get("features", []))
                       if item.get("property")}
            missing = " ".join(sorted(catalog - keys))
            if missing.startswith(("=", "+", "-", "@")):
                missing = "'" + missing
            writer.writerow([row["id"], int(row["conditional"]), len(fields),
                             *(names([f for f in fields if f[flag]]) for flag in flags),
                             names([f for f in fields if f["widget"] == "event"]),
                             missing.encode("ascii", "backslashreplace").decode()])


def _report(rows: list) -> str:
    active, pending = [], []
    for row in rows:
        group = active if any(has_decoder(r)
                              for r in row["endpoints"] or [row]) else pending
        group.append(row)
    lines = ["# Product coverage", "",
             f"{len(rows)} registered products. {len(active)} have one or more synthetic decoder cases. "
             f"{len(pending)} have no value decoder. No hardware verification is implied.", "",
             "The columns list implemented rules and the number of manufacturer data points. "
             "Each ID corresponds to one adapter file."]
    fields = {r["id"]: describe(r) for r in rows}
    missing = [name for name, items in fields.items() if not items]
    lines.extend(["", "## Display and access", "",
                  f"{len(missing)} products have no exposed fields. Counts below include partial implementations.",
                  "", "| Capability | Products | Fields |", "| --- | ---: | ---: |"])
    for flag in ("hasState", "canGet", "canSet", "canInvoke"):
        counts = [sum(f[flag] for f in items) for items in fields.values()]
        lines.append(f"| {flag} | {sum(bool(n) for n in counts)} | {sum(counts)} |")
    checks = [compare(row, fields[row["id"]]) for row in rows]
    matched = sum(bool(items) and all(i["result"] == "matched" for i in items) for items in checks)
    empty = sum(not items for items in checks)
    lines.extend(["", "## Catalog comparison", "",
                  f"{matched} products match every listed property name and access mask. "
                  f"{len(rows) - matched - empty} need review. {empty} have no catalog properties.",
                  "This comparison does not verify hardware, units, composite children or optional firmware behavior.",
                  "Run `python3 -B tools/coverage_report.py --compare build/properties.csv` for details."])
    point_rows = [r for row in rows for r in row["endpoints"] or [row] if r["dp"]]
    writable_points = [sum(dp["field"]["canSet"] for dp in r["dp"].values()) for r in point_rows]
    lines.extend(["", "## Manufacturer data points", "",
                  f"{len(point_rows)} profiles declare {sum(len(r['dp']) for r in point_rows)} points. "
                  f"{sum(bool(n) for n in writable_points)} profiles encode {sum(writable_points)} settings.",
                  "Device-wide queries are counted separately from property reads.", ""])
    for service, mask in [("Basic initialization", 1), ("Query all", 2), ("1970 clock", 4), ("2000 clock", 8)]:
        lines.append(f"- {service} on {sum(bool(r['services'] & mask) for r in point_rows)} profiles")
    lines.extend(["", "## Setup and controls", "",
                  "Counts describe compiled requests. Device acceptance requires a matching response.", "",
                  "| Product | Bind | Report | Read groups | Controls |", "| --- | ---: | ---: | ---: | --- |"])
    for row in rows:
        sections = row["endpoints"] or [row]
        writable = [f for f in fields[row["id"]] if f["canSet"] or f["canInvoke"]]
        if writable or any(r["setup"] for r in sections):
            ops = [kind for r in sections for kind, _ in r["setup"]]
            controls = ", ".join((f"EP{f['endpoint']} " if "endpoint" in f else "") + f["key"]
                                 for f in writable) or "-"
            lines.append(f"| {row['id']} | {ops.count('BIND')} | {ops.count('REPORT')} | "
                         f"{ops.count('READ')} | {controls} |")
    for heading, group in [("Pending value decoders", pending), ("Partial decoders", active)]:
        lines.extend(["", "## " + heading, "", "| Product ID | Decoders | Points | Message types |",
                      "| --- | --- | ---: | ---: |"])
        for row in group:
            name = row["id"]
            vendor, model = name.split(".")
            sections = row["endpoints"] or [row]
            rules = sorted({rule for r in sections for rule in r["decoders"]})
            lines.append(f"| [{name}](../devices/{vendor}/{model}.cpp) | "
                         f"{', '.join(rules) or '-'} | {sum(len(r['points']) for r in sections)} | {len(row['messages'])} |")
    return "\n".join(lines) + "\n"


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path, nargs="?", default=Path("build/coverage.md"))
    parser.add_argument("--inventory", type=Path)
    parser.add_argument("--manufacturers", type=Path)
    parser.add_argument("--compare", type=Path)
    args = parser.parse_args()
    rows = list(profiles())
    if args.manufacturers:
        manufacturers(rows, args.manufacturers)
    if args.compare:
        comparison(rows, args.compare)
    if args.inventory:
        inventory(rows, args.inventory)
    args.output.parent.mkdir(exist_ok=True, parents=True)
    args.output.write_text(_report(rows))
