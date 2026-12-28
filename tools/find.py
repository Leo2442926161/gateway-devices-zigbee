"""Inspect candidates without executing device-specific conditions."""
import argparse
import json
from pathlib import Path


def fingerprints(entry: dict):
    """Include white-label matches with the primary product."""
    yield from entry["matches"]
    for alias in entry.get("aliases", []):
        yield from alias["matches"]


def candidates():
    """Read the passive inventory."""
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
    args = parser.parse_args()
    rows = [e for e in candidates() if any(
        (f.get("modelID") or "").rstrip("\0") == args.model and
        (f.get("manufacturerName") or "").rstrip("\0") in ("", args.manufacturer)
        for f in fingerprints(e))]
    print(json.dumps(rows, ensure_ascii=False, indent=2))
    raise SystemExit(0 if rows else 1)
