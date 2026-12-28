"""Check the published smoke alarm properties and reject invalid setup rules."""
import csv
import json
import tempfile
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from find import profiles, frame_cases
from coverage_report import compare, manufacturers
from display import describe
from zcl import Operations as Declarations, dictionary
from operations import control_rules, setup_steps


class Operations(unittest.TestCase):
    """Verify the declared directions independently of frame encoding."""

    def test_manufacturer_report(self) -> None:
        """Count a product with multiple missing properties only once for review."""
        model = next(profiles("ikea.90504044"))
        rows = [dict(model, capabilities=items) for items in [
            [], [dict(property="effect", access=2)],
            [dict(property="unknown"), dict(property="missing"), dict(property="effect", access=7)]]]
        with tempfile.TemporaryDirectory() as folder:
            output = Path(folder) / "manufacturers.csv"
            manufacturers(rows, output)
            with output.open() as stream:
                vendor, = csv.DictReader(stream)
        self.assertEqual([vendor[k] for k in ("manufacturer", "products", "matched", "review", "no catalog",
                                              "missing property", "access differs")],
                         ["IKEA", "3", "1", "1", "1", "2", "1"])

    def test_named_fields(self) -> None:
        """Build named operations without repeating numeric types in a product."""
        types, clusters, fields = dictionary()
        self.assertEqual(len(types), 56)
        self.assertGreaterEqual(len(clusters), 138)
        self.assertGreaterEqual(len(fields), 3437)
        declared = json.loads((ROOT / "catalog/identifiers.json").read_text())["entries"]
        self.assertFalse({x["id"] for x in declared if x["kind"] == "cluster" and x["id"] < 0xfc00}
                         - set(clusters.values()))
        ops = Declarations()
        self.assertEqual(ops.parse("READ", "Endpoint(1), Basic, ManufacturerName, ModelIdentifier"), [1, 0, 0, 4, 5])
        self.assertEqual(ops.parse("REPORT", "Endpoint(2), TemperatureMeasurement, MeasuredValue, "
                                   "MinSeconds(10), MaxSeconds(3600), CentiCelsius(50)"),
                         [2, 0x0402, 0, 0, 0x29, 10, 3600, 50])
        self.assertEqual(ops.parse("READ", "Endpoint(1), OnOff, ClusterRevision"), [1, 6, 0, 0xfffd])
        self.assertEqual(ops.parse("BIND", "1, 0x0402"), [1, 0x0402])
        ops.parse("CLUSTER", "Alarm, 0xfc90, 0x120b")
        ops.parse("FIELD", "Alarm, SmokeLevel, 0x16, Uint8")
        self.assertEqual(ops.parse("READ", "Endpoint(1), Alarm, SmokeLevel"), [1, 0xfc90, 0x120b, 0x16])
        for kind, args in [
            ("READ", "Endpoint(1), OtaUpgrade, CurrentFileVersion"),
            ("READ", "Endpoint(1), TemperatureMeasurement, BatteryVoltage"),
            ("REPORT", "Endpoint(1), TemperatureMeasurement, MeasuredValue, MinSeconds(1), MaxSeconds(2), HalfPercent(1)"),
            ("CLUSTER", "Basic, 0xfc01, 123"),
            ("FIELD", "Alarm, AnotherName, 0x16, Uint8"),
            ("FIELD", "Alarm, FakeType, 0x17, UnknownType"),
        ]:
            with self.subTest(args=args), self.assertRaises(ValueError):
                ops.parse(kind, args)
        with self.assertRaises(ValueError):
            Declarations().parse("READ", "Endpoint(1), Alarm, SmokeLevel")

    def test_alarm_family(self) -> None:
        """Each published alarm property must have its expected direction and a working source."""
        models = {"hs1ca_e_plus": 22, "c1_m": 22, "hm_722esy_e_plus": 22, "hm_636thv_ac_m": 26,
                  "s1_m": 22, "s1_e": 25, "s1_tl": 25, "s2_e_edge": 23, "sc6": 36}
        rows = {r["id"]: r for r in profiles()}
        for model, count in models.items():
            with self.subTest(model=model):
                row = rows["heiman." + model]
                fields = describe(row)
                checks = compare(row, fields)
                self.assertEqual(len(checks), count)
                self.assertEqual(len(fields), count)
                self.assertEqual([i for i in checks if i["result"] != "matched"], [])
                for section, cases in frame_cases(row):
                    positive = {c["property"] for c in cases if c["expected"] is not None}
                    reads = {args[0] for args in section["gets"]}
                    commands = {args[0] for _, args in section["controls"]}
                    for field in describe(section):
                        key = field["key"]
                        self.assertEqual(field["hasState"], key in positive, key)
                        self.assertEqual(field["canGet"], key in reads, key)
                        self.assertEqual(field["canSet"] or field["canInvoke"], key in commands, key)
                if model in ("s1_e", "s1_tl"):
                    endpoints = {f["key"]: f["sourceEndpoint"] for f in fields}
                    self.assertEqual((endpoints["humidity"], endpoints["humidity_offset"]), (2, 1))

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
