"""Build a compact candidate index from two public catalogs."""

import argparse
from find import candidates, fingerprints
from collections import defaultdict
from pathlib import Path

PRODUCT, SIGNATURE = 1, 2


def _quote(text: str) -> str:
    return '"' + ''.join(chr(c) if 32 <= c < 127 and c not in (34, 63, 92)
                         else f"\\{c:03o}" for c in text.encode()) + '"'


def _generate(output_path: Path, matches: Path | None, selected: str) -> None:
    products = defaultdict(set)
    exact = set()
    keys = defaultdict(int)

    def add(model: str | None, vendor: str | None, source: int) -> None:
        if not model:
            return
        name = model.rstrip("\0")
        vendor = (vendor or "").rstrip("\0")
        if not name or "\0" in name + vendor:
            return
        keys[name, vendor] |= source

    for entry in candidates():
        source = PRODUCT if entry["kind"] == "product" else SIGNATURE
        for rule in fingerprints(entry):
            add(rule.get("modelID"), rule.get("manufacturerName"), source)
            if source == PRODUCT:
                model = (rule.get("modelID") or "").rstrip("\0")
                maker = (rule.get("manufacturerName") or "").rstrip("\0")
                if model and "\0" not in model + maker:
                    products[model, maker].add(entry["id"])
                    if (maker and not entry["conditional"] and not entry.get("filters")
                            and set(rule) == {"modelID", "manufacturerName"}):
                        exact.add((model, maker, entry["id"]))
    if matches:
        # Check ambiguity against the entire catalog even in single-product builds.
        with matches.open("w", encoding="ascii") as output:
            for model, maker, product in sorted(exact):
                if selected and selected != product:
                    continue
                if products[model, maker] | products[model, ""] == {product}:
                    output.write(f"{{ {_quote(model)}, {_quote(maker)}, {_quote(product)} }},\n")
    output_path.parent.mkdir(parents=True, exist_ok=True)
    with output_path.open("w", encoding="ascii") as output:
        for (model, vendor), sources in sorted(keys.items()):
            output.write(f"{{ {_quote(model)}, {_quote(vendor)}, {sources} }},\n")
    print(len(keys), "candidate keys", sum(len(m.encode()) <= 32 and len(v.encode()) <= 32 for m, v in keys),
          "within the 32-byte Basic string limit")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path, nargs="?", default=Path("build/ProductKeys.inc"))
    parser.add_argument("--matches", type=Path)
    parser.add_argument("--only", default="")
    args = parser.parse_args()
    _generate(args.output, args.matches, args.only)
