"""Find candidate definitions using public Basic cluster metadata."""

from collections.abc import Iterator
import argparse
import json
from pathlib import Path


def candidates(vendor: str, model: str) -> Iterator[tuple[str, dict]]:
    """Yield candidates only. Endpoint restrictions and handler logic still apply."""
    root = Path(__file__).resolve().parents[1] / "catalog"
    for row in json.loads((root / "z2m.json").read_text())["definitions"]:
        fingerprints = row["fingerprints"] + [f for a in row["aliases"] for f in a.get("fingerprint", [])]
        if any(name.rstrip("\0") == model for name in row["models"]) or any(
            f.get("modelID", "").rstrip("\0") == model and f.get("manufacturerName", vendor) == vendor
            for f in fingerprints
        ):
            yield "z2m", row
    zha = json.loads((root / "zha.json").read_text())
    for row in zha["legacy"] + zha["modern"]:
        if any(m and m.rstrip("\0") == model and v in (None, "", vendor) for v, m in row.get("pairs", [])):
            yield "zha", row


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("manufacturer")
    parser.add_argument("model")
    args = parser.parse_args()
    print(json.dumps(list(candidates(args.manufacturer, args.model)), ensure_ascii=False, indent=2))
