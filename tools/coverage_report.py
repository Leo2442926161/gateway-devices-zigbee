"""List the exact scope of each adapter. Write a build report."""
import argparse
import csv
from pathlib import Path

from find import profiles
from display import describe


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
        group = active if any(r["custom"] or r["decoders"] or r["points"] or r["texts"]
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
    args = parser.parse_args()
    rows = list(profiles())
    if args.inventory:
        inventory(rows, args.inventory)
    args.output.parent.mkdir(exist_ok=True, parents=True)
    args.output.write_text(_report(rows))
