"""List the exact scope of each adapter. Write a build report."""
import argparse
from pathlib import Path

from find import profiles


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
    lines.extend(["", "## Setup and controls", "",
                  "Counts describe compiled requests. Device acceptance requires a matching response.", "",
                  "| Product | Bind | Report | Read groups | Controls |", "| --- | ---: | ---: | ---: | --- |"])
    for row in rows:
        sections = row["endpoints"] or [row]
        if any(r["setup"] or r["controls"] for r in sections):
            ops = [kind for r in sections for kind, _ in r["setup"]]
            controls = ", ".join((f"EP{r['endpoint']} " if "endpoint" in r else "") + fields[0]
                                 for r in sections for _, fields in r["controls"]) or "-"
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
    args = parser.parse_args()
    args.output.parent.mkdir(exist_ok=True, parents=True)
    args.output.write_text(_report(list(profiles())))
