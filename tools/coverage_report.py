"""List the exact scope of each adapter. Write a build report."""
import argparse
from pathlib import Path

from find import profiles


def _report(rows: list) -> str:
    active, pending = [], []
    for row in rows:
        custom = row["custom"]
        group = active if custom or row["decoders"] or row["points"] else pending
        group.append(row)
    lines = ["# Product coverage", "",
             f"{len(rows)} registered products. {len(active)} have one or more synthetic decoder cases. "
             f"{len(pending)} have no value decoder. No hardware verification is implied.", "",
             "The columns list implemented rules and the number of manufacturer data points. "
             "Each ID corresponds to one adapter file."]
    for heading, group in [("Pending value decoders", pending), ("Partial decoders", active)]:
        lines.extend(["", "## " + heading, "", "| Product ID | Decoders | Points | Message types |",
                      "| --- | --- | ---: | ---: |"])
        for row in group:
            name = row["id"]
            vendor, model = name.split(".")
            lines.append(f"| [{name}](../devices/{vendor}/{model}.cpp) | "
                         f"{', '.join(row['decoders']) or '-'} | {len(row['points'])} | {len(row['messages'])} |")
    return "\n".join(lines) + "\n"


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path, nargs="?", default=Path("build/coverage.md"))
    args = parser.parse_args()
    args.output.parent.mkdir(exist_ok=True, parents=True)
    args.output.write_text(_report(list(profiles())))
