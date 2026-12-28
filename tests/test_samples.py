"""Reject ambiguous or out-of-range sample data."""
import json
import sys
import tempfile
import unittest
from pathlib import Path
from shutil import copytree

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
import samples


class Validation(unittest.TestCase):
    """Check malformed contributions against an isolated copy."""

    def test_rejected(self) -> None:
        """Bad expectations, duplicate keys and unknown fields must fail."""
        with tempfile.TemporaryDirectory() as work:
            folder = Path(work) / "example/temperature"
            copytree(samples.ROOT / "devices/example/temperature", folder)
            samples._validate(folder)
            path = folder / "tests.json"
            cases = json.loads(path.read_text())
            for bad in [cases[:1], cases + cases, cases + [{"hex": "aa", "expected": 40000}],
                        cases + [{"hex": "af", "expected": True}], cases + [{"hex": "0", "expected": None}]]:
                path.write_text(json.dumps(bad))
                with self.assertRaises(ValueError):
                    samples._validate(folder)
            path.write_text(json.dumps(cases))
            path = folder / "device.json"
            original = path.read_text()
            for extra in ['"schema":1,', '"extra":1,']:
                path.write_text("{" + extra + original[1:])
                with self.assertRaises(ValueError):
                    samples._validate(folder)


if __name__ == "__main__":
    unittest.main()
