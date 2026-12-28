"""Check the published smoke alarm properties and reject invalid setup rules."""
import json
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from find import profiles
from operations import control_rules, setup_steps


class Operations(unittest.TestCase):
    """Verify the declared directions independently of frame encoding."""

    def test_smoke_capabilities(self) -> None:
        """Every advertised state needs a positive replay and every control an encoder."""
        alarm = next(profiles("heiman.hs1sa_e_plus"))
        capabilities = {entry["property"]: entry["access"] for entry in alarm["capabilities"]}
        self.assertEqual(len(capabilities), 21)
        tests = json.loads((ROOT / "tests/heiman/hs1sa_e_plus.json").read_text())
        readings = {case["property"] for case in tests if case["expected"] is not None}
        controls = {args[0] for _, args in alarm["controls"]}
        self.assertEqual({k for k, access in capabilities.items() if access & 1} - readings, set())
        self.assertEqual({k for k, access in capabilities.items() if access & 2} - controls, set())
        self.assertNotIn("smoke", controls)
        self.assertNotIn("smoke_level", controls)

    def test_invalid_setup(self) -> None:
        """Reject ambiguous, oversized and mistyped declarations before building."""
        for invalid in [
            [("BIND", [0, 1])], [("BIND", [1, 1])] * 2, [("READ", [1, 1, 0])],
            [("READ", [1, 1, 0, *range(16)])], [("READ", [1, 1, 0, 1, 1])],
            [("REPORT", [1, 1, 0, 33, 32, 10, 5, 1])],
            [("REPORT", [1, 1, 0, 33, 32, 0, 60, 256])],
            [("REPORT", [1, 6, 0, 0, 16, 0, 60, 1])],
        ]:
            with self.subTest(invalid=invalid), self.assertRaises(ValueError):
                setup_steps({"setup": invalid})
        with self.assertRaises(ValueError):
            control_rules({"controls": [("WRITE", ["state", 1, 1, 0, 0, 32, 0, 1, 0])]})

    def test_discrete_report(self) -> None:
        """Discrete values must omit the reportable change field."""
        steps = setup_steps({"setup": [("REPORT", [1, 6, 0, 0, 16, 0, 60])]})
        self.assertEqual(steps, ["{ Operation::Report, 1, 6, 11, { 0, 0, 6, 0, 0, 0, 16, 0, 0, 60, 0 } }"])


if __name__ == "__main__":
    unittest.main()
