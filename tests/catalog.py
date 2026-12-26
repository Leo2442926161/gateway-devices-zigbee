"""Validate the pinned public inventory and representative candidates."""
import json
import subprocess
import sys
from pathlib import Path

root = Path(__file__).resolve().parents[1]
z2m = json.loads((root / "catalog/z2m.json").read_text())["definitions"]
zha = json.loads((root / "catalog/zha.json").read_text())
assert len(z2m) == 4816 and sum(len(row["aliases"]) for row in z2m) == 1325
assert sum(row["dynamic"] for row in z2m) == 281
assert len(zha["legacy"]) == 427 and len(zha["modern"]) == 764
assert sum("green_power" in entry for entry in zha["modern"]) == 3
assert len((root / "include/ZigbeeKeys.inc").read_text().splitlines()) == 8421
for vendor, model, source in [("HEIMAN", "DoorSensor-N", "z2m"), ("AEOTEC", "ZGA002", "zha")]:
    rows = json.loads(subprocess.check_output([sys.executable, root / "tools/find.py", vendor, model]))
    assert any(key == source for key, row in rows)
