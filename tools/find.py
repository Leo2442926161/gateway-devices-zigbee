"""Inspect candidates without executing device-specific conditions."""
import argparse
import json
from pathlib import Path


def fingerprints(entry: dict):
    """Include white-label matches with the primary product."""
    yield from entry["matches"]
    for alias in entry.get("aliases", []):
        yield from alias["matches"]


def _unique(pairs):
    values = dict(pairs)
    if len(values) != len(pairs):
        raise ValueError("Duplicate field")
    return values


def profiles():
    """Read one definition per product, including white-label matches."""
    for path in sorted((Path(__file__).resolve().parents[1] / "devices/profiles").glob("*.json")):
        data = json.loads(path.read_text(), object_pairs_hook=_unique)
        if data["schema"] != 1 or data["protocol"] != "zigbee" or not data["entries"]:
            raise ValueError(f"Invalid profile file {path.name}")
        for row in data["entries"]:
            if row["kind"] != "product" or not row["id"].startswith(path.stem + "."):
                raise ValueError(f"Invalid product in {path.name}")
            yield row


def candidates():
    """Read product profiles and supplemental signatures."""
    yield from profiles()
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
    parser.add_argument("--product", action="store_true", help="Look up a sales name or alias")
    args = parser.parse_args()
    if args.product:
        rows = [e for e in profiles() if any(
            entry["manufacturer"] == args.manufacturer and entry["product"] == args.model
            for entry in [e, *e["aliases"]])]
    else:
        rows = [e for e in candidates() if any(
            (f.get("modelID") or "").rstrip("\0") == args.model and
            (f.get("manufacturerName") or "").rstrip("\0") in ("", args.manufacturer)
            for f in fingerprints(e))]
    print(json.dumps(rows, ensure_ascii=True, indent=2))
    raise SystemExit(0 if rows else 1)
