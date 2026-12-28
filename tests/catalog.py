"""Check inventory totals, conditional records and ambiguous lookups."""
import json
import subprocess
import sys
from pathlib import Path

root = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(root / "tools"))
from find import candidates

rows = list(candidates())
products = [x for x in rows if x["kind"] == "product"]
baseline = json.loads((root / "catalog/details.json").read_text())
assert len(baseline) == 4816
assert baseline.keys() <= {row["id"] for row in products}
assert len(rows) == len(products) + 1191
original = [r for r in products if r["id"] in baseline]
assert sum(len(x["aliases"]) for x in original) == 1325
assert sum(x["conditional"] for x in original) == 281
assert sum("green_power" in x for x in rows) == 3
assert sum(bool(x.get("filters")) for x in rows) == 443
assert len(json.loads((root / "catalog/identifiers.json").read_text())["entries"]) == 132
assert len((root / "include/ZigbeeKeys.inc").read_text().splitlines()) == 8415
for vendor, model, count in [("HEIMAN", "DoorSensor-N", 1), ("AEOTEC", "ZGA002", 1),
                             ("_TZ3000_3zofvcaa", "TS011F", 53)]:
    matches = json.loads(subprocess.check_output([sys.executable, root / "tools/find.py", vendor, model]))
    assert len(matches) >= count

assert len({x["id"] for x in products}) == len(products)
assert len({x["manufacturer"] for x in original}) == 500
assert sum(any(r["decoders"] or r["points"] for r in x["endpoints"] or [x]) for x in products) >= 4466
# Four credential reports remain reserved and must never become normal readings.
assert sum(len(x["points"]) for x in products) >= 3768
for key in ("daewoo.wke502z", "immax.07505l"):
    assert next(x for x in products if x["id"] == key)["reserved"] == [108, 109]
for name in ("heiman.hs3ds", "sonoff.snzb_02", "automaton.ch8z"):
    product = next(x for x in products if x["id"] == name)
    found = json.loads(subprocess.check_output([sys.executable, root / "tools/find.py", "--product",
                                               product["manufacturer"], product["product"]]))
    assert found == [product]
