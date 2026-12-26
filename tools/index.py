"""Build a compact candidate index from two public catalogs."""

import json
from collections import defaultdict
from pathlib import Path

Z2M, ZHA = 1, 2


def _quote(text: str) -> str:
    return '"' + ''.join(chr(c) if 32 <= c < 127 and c not in (34, 63, 92)
                         else f"\\{c:03o}" for c in text.encode()) + '"'


def _generate() -> None:
    keys = defaultdict(int)

    def add(model: str | None, vendor: str | None, source: int) -> None:
        if not model:
            return
        name = model.rstrip("\0")
        vendor = (vendor or "").rstrip("\0")
        if not name or "\0" in name + vendor:
            return
        keys[name, vendor] |= source

    definitions = json.loads(Path("catalog/z2m.json").read_text())["definitions"]
    for device in definitions:
        for name in device["models"]:
            add(name, None, Z2M)
        for rule in device["fingerprints"] + [f for a in device["aliases"] for f in a.get("fingerprint", [])]:
            add(rule.get("modelID"), rule.get("manufacturerName"), Z2M)
    zha = json.loads(Path("catalog/zha.json").read_text())
    for entry in zha["legacy"] + zha["modern"]:
        for vendor, model in entry.get("pairs", []):
            add(model, vendor, ZHA)
    with Path("include/ZigbeeKeys.inc").open("w", encoding="ascii") as output:
        for (model, vendor), sources in sorted(keys.items()):
            output.write(f"{{ {_quote(model)}, {_quote(vendor)}, {sources} }},\n")
    print(len(keys), "candidate keys", sum(len(m.encode()) <= 32 and len(v.encode()) <= 32 for m, v in keys),
          "within the 32-byte Basic string limit")


if __name__ == "__main__":
    _generate()
