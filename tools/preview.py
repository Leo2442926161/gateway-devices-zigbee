"""Render a standalone offline display from model declarations and synthetic replay cases."""
import argparse
import json
import subprocess
from pathlib import Path

from display import describe
from find import profiles

TOOLS = Path(__file__).resolve().parent


def _decode(executable: Path, profile: str, frames: dict, fields: list[dict]) -> dict:
    keys = [f["key"] for f in fields if f["access"] != "invoke"]
    queries = [(cluster, data, key) for cluster, data in frames for key in keys]
    lines = [f"{profile} inspect {cluster} 0 0 {data} {key} 0 0" for cluster, data, key in queries]
    result = subprocess.run([executable.resolve()], input="1\n" + "\n".join(lines), text=True,
                            check=True, capture_output=True, timeout=30)
    decoded = {frame: {} for frame in frames}
    for (cluster, data, key), output in zip(queries, result.stdout.splitlines(), strict=True):
        reading = json.loads(output)
        if reading is not None:
            decoded[cluster, data][key] = reading
    return decoded


def preview(row: dict, decoder: Path | None = None) -> str:
    """Group synthetic readings by frame, without assigning defaults to unreported values."""
    fixture = TOOLS.parent / "tests" / (row["id"].replace(".", "/") + ".json")
    cases = row["cases"] + (json.loads(fixture.read_text()) if fixture.exists() else [])
    frames = {}
    for case in cases:
        if case["expected"] is not None:
            key = (case["cluster"], case["zcl"])
            frames.setdefault(key, {})[case["property"]] = case["expected"]
    fields = describe(row)
    if decoder:
        frames = _decode(decoder, row["id"], frames, fields)
    payload = dict(product=row["product"], maker=row["manufacturer"], fields=fields,
                   source="C++ replay" if decoder else "Fixture expectations",
                   frames=[dict(cluster=c, hex=h, readings=r) for (c, h), r in frames.items()])
    template = (TOOLS / "preview.html").read_text(encoding="ascii")
    return template.replace("/* DISPLAY */", (TOOLS / "display.js").read_text(encoding="ascii")).replace(
        "/* MODEL */", json.dumps(payload, ensure_ascii=True).replace("<", "\\u003c"))


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("profile")
    parser.add_argument("--decoder", type=Path, help="Single-profile test_profiles executable")
    parser.add_argument("output", type=Path, nargs="?", default=Path("build/preview.html"))
    args = parser.parse_args()
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(preview(next(profiles(args.profile)), args.decoder), encoding="ascii")
    print(args.output)
