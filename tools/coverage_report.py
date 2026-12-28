"""List the exact scope of each adapter. Run with --check in CI."""
import argparse
from pathlib import Path

from find import profiles


def _report() -> str:
    rows = list(profiles())
    active = [r for r in rows if r["decoders"] or r["points"]]
    pending = [r for r in rows if not r["decoders"] and not r["points"]]
    lines = ["# Product coverage", "",
             f"{len(rows)} registered products. {len(active)} have one or more synthetic decoder cases. "
             f"{len(pending)} have no value decoder. No hardware verification is implied.", "",
             "The columns list implemented rules and the number of manufacturer data points. "
             "Follow each ID to its vendor file. See [decoder semantics](adapters.md)."]
    for heading, group in [("Pending value decoders", pending), ("Partial decoders", active)]:
        lines.extend(["", "## " + heading, "", "| Product ID | Decoders | Points | Message types |",
                      "| --- | --- | ---: | ---: |"])
        for row in group:
            name = row["id"]
            vendor = name.split(".")[0]
            lines.append(f"| [{name}](../devices/profiles/{vendor}.json) | "
                         f"{', '.join(row['decoders']) or '-'} | {len(row['points'])} | {len(row['messages'])} |")
    return "\n".join(lines) + "\n"


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args()
    path = Path(__file__).resolve().parents[1] / "docs/coverage.md"
    if args.check:
        if path.read_text() != _report():
            raise SystemExit("Run python3 -B tools/coverage_report.py")
    else:
        path.write_text(_report())
