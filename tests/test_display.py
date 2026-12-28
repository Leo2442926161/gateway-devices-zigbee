"""Keep displayed capabilities aligned with the available decoders and commands."""
import copy
import json
from pathlib import Path
import shutil
import subprocess
import sys
import unittest
import tempfile

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from display import catalog, describe, review_field
from find import _device, profiles
from expose import expose
from zcl import Operations
from preview import preview


class Display(unittest.TestCase):
    def test_catalog(self) -> None:
        """All implemented shared rules and points should have a display."""
        rows = list(profiles())
        data = catalog(rows)
        self.assertLess(len(data["fields"]), sum(map(len, data["profiles"].values())))
        for row in rows:
            refs = data["profiles"][row["id"]]
            fields = {(f.get("endpoint"), f["key"]): f for f in (data["fields"][i] for i in refs)}
            self.assertEqual(len(fields), len(refs), row["id"])
            if row["decoders"] or row["points"]:
                self.assertTrue(fields, row["id"])
            sections = row["endpoints"] or [row]
            if not any(r["settings"] or r["controls"] or r["secrets"] or r["identify"] or
                       any(dp["field"]["canSet"] for dp in r["dp"].values()) or
                       any("Set" in s[0] for s in r["standard"].values()) for r in sections):
                self.assertTrue(all(f["access"] == "read" for f in fields.values()), row["id"])
            self.assertTrue({p[1] for p in row["points"]} <= {key for _, key in fields}, row["id"])

    def test_review(self) -> None:
        """Catalog suggestions cannot grant access, even for nested items."""
        rows = list(profiles())
        data = catalog(rows, review=True)
        self.assertTrue(data["reviewOnly"])
        for row in rows:
            self.assertEqual(len(row["capabilities"]), len(data["profiles"][row["id"]]))
        pending = list(data["fields"])
        while pending:
            field = pending.pop()
            self.assertFalse(any(field[key] for key in ("enabled", "canGet", "canSet", "canInvoke", "hasState")))
            pending.extend(field.get("children", []))
            if "item" in field:
                pending.append(field["item"])
        secret = review_field(dict(name="pin_code", type="text", access=7))
        self.assertTrue(secret["sensitive"])
        self.assertNotIn("catalogHints", secret)
        self.assertEqual(secret["widget"], "password")

    def test_standard_fields(self) -> None:
        """A standard control needs bounds, access and a discovered endpoint."""
        lamp = {f["key"]: f for f in describe(next(profiles("ikea.90504044")))}
        self.assertEqual(lamp["state"]["widget"], "switch")
        self.assertEqual(lamp["color_temp"]["widget"], "slider")
        self.assertEqual(lamp["color_temp"]["rawMin"], 250)
        self.assertEqual(lamp["color_temp"]["serverCluster"], 768)
        self.assertEqual(lamp["power_on_behavior"]["labels"], ["Off", "On", "Toggle", "Previous"])
        effect = lamp.pop("effect")
        self.assertTrue(effect["canSet"])
        self.assertFalse(effect["canGet"] or effect["hasState"])
        self.assertEqual(effect["serverCluster"], 3)
        startup = next(f for f in describe(next(profiles("adeo.9cza_a806st_q1z"))) if f["key"] == "color_temp_startup")
        self.assertEqual((startup["rawMin"], startup["rawMax"], startup["previousValue"]), (153, 370, 65535))
        self.assertTrue(lamp.pop("identify")["canInvoke"])
        self.assertTrue(all(f["discoverEndpoint"] and f["canGet"] and f["canSet"] for f in lamp.values()))
        with tempfile.TemporaryDirectory() as folder:
            path = Path(folder) / "demo/lamp.cpp"
            path.parent.mkdir()
            for bad in ['ZB_SETTING(effect)\nZB_SETTING(effect)', 'ZB_SETTING(color_temp_startup, 0, 65535)',
                        'ZB_SETTING(power_on_behavior, 5)', 'ZB_SETTING(other)',
                        'ZB_RESERVED(108)\nZB_POINT(108, "reading", 1)', 'ZB_POINT(1, "admin_code", 1)',
                        "ZB_SLIDER(level, GetSet, 0, 254)", "ZB_PROPERTY(temperature, Set)",
                        "ZB_PROPERTY(action_toggle, Get)", "ZB_SLIDER(mired, State, 50, 60)",
                        "ZB_PROPERTY(switch, Set)\nZB_PROPERTY(switch, Get)"]:
                path.write_text('ZB_DEVICE("Demo", "Lamp")\nZB_MODEL("Lamp")\n' + bad)
                with self.subTest(bad=bad), self.assertRaises(ValueError):
                    _device(path, {})

    def test_endpoint_fields(self) -> None:
        """Repeated property keys are valid only across different endpoints."""
        for count in (2, 3):
            row = next(profiles(f"sonoff.zbm5_{count}c_120"))
            fields = describe(row)
            switches = [f for f in fields if f["key"] == "state"]
            self.assertEqual([f["sourceEndpoint"] for f in switches], list(range(1, count + 1)))
            self.assertTrue(all(f["widget"] == "switch" and f["endpoint"] == f["sourceEndpoint"] for f in switches))
            self.assertEqual([f["sourceEndpoint"] for f in fields if f["widget"] == "text"], [1])

    def test_endpoint_errors(self) -> None:
        """Reject ambiguous inputs and operations that escape the declared endpoint."""
        with tempfile.TemporaryDirectory() as folder:
            path = Path(folder) / "demo" / "dual.cpp"
            path.parent.mkdir()
            header = 'ZB_DEVICE("Demo", "Dual")\nZB_MATCH("Demo", "Dual")\nZB_ENDPOINT(1, "A")\nZB_RELAY("Power")\n'
            for bad in ['ZB_ENDPOINT(1, "B")\nZB_RELAY("Power")', 'ZB_ENDPOINT(0, "B")\nZB_RELAY("Power")',
                        'ZB_BIND(Endpoint(2), OnOff)', 'ZB_COMMAND("identify", Endpoint(2), Identify, Identify, Seconds(1))',
                        'ZB_TEXT(OnOff::OnOff, "state", "Power")', 'ZB_RELAY("Other power")']:
                path.write_text(header + bad)
                with self.subTest(bad=bad), self.assertRaises(ValueError):
                    describe(_device(path, {}))

    def test_dp_permissions(self) -> None:
        """Logical channels do not grant unrelated queries, credential reads or ambiguous writes."""
        row = next(profiles("tuya.07p4"))
        display = catalog([row])
        self.assertEqual(display["dpServices"][row["id"]], ["BasicInit", "QueryAll", "Clock1970"])
        self.assertTrue(all(not f["canGet"] for f in display["fields"]))
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "demo/panel.cpp"
            path.parent.mkdir()
            first = 'ZB_DP(1, "state", "Power", Bool(), Switch(), StateSet)'
            for bad in [first + "\n" + first, first + "\n" + first.replace("(1,", "(2,"),
                        'ZB_DP(2, "admin_code", "Code", String(), Text(), State)',
                        'ZB_DP(1, "code", "Code", String(), Pin(4, 24), SetOnly)',
                        'ZB_DP(1, "a", "A", Number(3), Value(""), State)',
                        'ZB_DP(1, "a", "A", Number(1), Slider("", -1, 5, 1), StateSet)',
                        'ZB_DP(1, "a", "A", Enum(), Select("A", "A"), StateSet)',
                        first + "\nZB_SERVICES(Clock1970, Clock2000)", first + "\nZB_RESERVED(1)"]:
                path.write_text('ZB_DEVICE("Demo", "Panel")\nZB_MODEL("Panel")\n' + bad)
                with self.subTest(bad=bad), self.assertRaises(ValueError):
                    describe(_device(path, {}))

    def test_point(self) -> None:
        """Point units follow the decoded property. Catalog permissions alone never add controls."""
        row = next(profiles("automaton.ch8z"))
        fields = {f["key"]: f for f in describe(row)}
        self.assertEqual(fields["state_l1"]["access"], "readWrite")
        self.assertEqual(fields["state_l1"]["channel"], "l1")
        self.assertEqual(fields["state_l1"]["serverCluster"], 0xef00)
        self.assertFalse(fields["state_l1"]["canGet"])
        self.assertEqual(fields["state_l2"]["dpIds"], [2])
        self.assertEqual(fields["countdown_l1"]["unit"], "s")

    def test_smoke(self) -> None:
        """Each visible state has a positive replay. Each control has an encoder."""
        row = next(profiles("heiman.hs1sa_e_plus"))
        fields = {f["key"]: f for f in describe(row)}
        cases = json.loads((ROOT / "tests/heiman/hs1sa_e_plus.json").read_text())
        read = {c["property"] for c in cases if c["expected"] is not None}
        self.assertEqual({k for k, f in fields.items() if f["access"] != "invoke"},
                         read - {"siren_for_automation_only"})
        self.assertEqual(fields["siren"]["aliases"], ["siren_for_automation_only"])
        self.assertEqual({k for k, f in fields.items() if f["access"] != "read"},
                         {args[0] for _, args in row["controls"]} - {"siren_for_automation_only"})
        offset = fields["temperature_offset"]
        self.assertEqual([offset[k] for k in ("rawMin", "rawMax", "rawStep", "scale")], [-1500, 1500, 10, 100])
        self.assertEqual(fields["smoke_level"]["unitFrom"], "smoke_unit")
        self.assertEqual(fields["battery"]["unit"], "%")
        self.assertEqual(fields["smoke"]["access"], "read")
        self.assertTrue(all(f["confirm"] for f in fields.values() if f["access"] != "read"))

    def test_converter(self) -> None:
        """One declaration supplies the report scale and write range."""
        ops = Operations()
        ops.parse("CLUSTER", "Sensor, 0xfc01, 123")
        ops.parse("FIELD", "Sensor, Offset, 5, Int16")
        row = dict(views=[], converters=[], controls=[], points=[], decoders=[])
        prefix = 'Sensor::Offset, "offset", "Calibration", '
        for invalid in ['Input("Celsius"), Max(100)', 'Status("A", "B"), Write(1)',
                        'Value(""), Max(33000)', 'Value(""), Max(10), Scale(0)',
                        'Select("A", "B"), Write(1), Write(2)', 'Value(bad())']:
            with self.subTest(invalid=invalid), self.assertRaises(ValueError):
                expose(row, ops, prefix + invalid)
        expose(row, ops, prefix + 'Input("Celsius"), Max(1500), Scale(100), Step(10), Write(2)')
        field, = describe(row)
        self.assertEqual(field["source"], "Sensor::Offset")
        self.assertEqual(field["reportDivisor"], field["scale"])
        self.assertEqual(row["controls"], [["WRITE", ["offset", 2, 0xfc01, 123, 5, 0x29, -1500, 1500, 10]]])

    def test_access(self) -> None:
        """State, explicit refresh, setting and invocation are independent."""
        alarm = {f["key"]: f for f in describe(next(profiles("heiman.hs1sa_e_plus")))}
        for key, expected in [("smoke_level", (True, True, False, False)), ("siren", (True, True, True, False)),
                              ("voltage", (True, False, False, False)), ("identify", (False, False, False, True))]:
            self.assertEqual(tuple(alarm[key][k] for k in ("hasState", "canGet", "canSet", "canInvoke")), expected)
        status = next(f for f in describe(next(profiles("engo.eone_230"))) if f["key"] == "password_set")
        self.assertFalse(status["canSet"] or status["canGet"])
        self.assertEqual(status["widget"], "status")

    def test_password(self) -> None:
        """Reject accidental readback, conflicting endpoints, malformed lengths and numeric writes."""
        with tempfile.TemporaryDirectory() as folder:
            path = Path(folder) / "demo" / "secure.cpp"
            path.parent.mkdir()
            header = ('ZB_DEVICE("Demo", "Example")\nZB_MATCH("Demo", "Example")\n'
                      'ZB_CLUSTER(Settings, 0xFC01, 0x1234)\nZB_FIELD(Settings, Code, 1, CharString)\n'
                      'ZB_ENDPOINT(2, "Settings")\n')
            body = 'ZB_EXPOSE(Settings::Code, "access_code", "Code", Pin(4, 8), Write(2))\n'
            path.write_text(header + body)
            field, = describe(_device(path, {}))
            self.assertTrue(field["canSet"] and field["sensitive"] and field["digitsOnly"])
            self.assertFalse(field["hasState"] or field["canGet"] or field["canInvoke"])
            for bad in [body.replace("4, 8", "4, 24"), body.replace("Write(2)", "Write(1)"),
                        body.replace("Write(2)", "Get(2), Write(2)"),
                        body + 'ZB_GET("other", Endpoint(2), Settings, Code)',
                        body + 'ZB_READ(Endpoint(2), Settings, Code)',
                        body + 'ZB_REPORT(Endpoint(2), Settings, Code, MinSeconds(1), MaxSeconds(30))',
                        body + 'ZB_WRITE("other", 2, 0xfc01, 0x1234, 1, 0x20, 0, 100, 1)']:
                path.write_text(header + bad)
                with self.subTest(bad=bad), self.assertRaises(ValueError):
                    _device(path, {})

    def test_invalid_views(self) -> None:
        """Reject invalid controls, references and aliases at build time."""
        alarm = next(profiles("heiman.hs1sa_e_plus"))
        for view in [
            ["switch", "smoke", "Alarm"], ["button", "heartbeat_indicator", "Indicator"],
            ["select", "siren", "Siren", "Stop", "Smoke"], ["alias", "temporary_mute", "siren"],
            ["unitfrom", "value", "Reading", "missing"], ["flags", "x", "Flags", "A", "A"],
            ["input", "temperature_offset", "Offset", "Celsius", 0],
        ]:
            row = copy.deepcopy(alarm)
            row["views"] = [view]
            with self.subTest(view=view), self.assertRaises(ValueError):
                describe(row)

    def test_preview(self) -> None:
        """Model text remains data even in a standalone HTML file."""
        row = next(profiles("heiman.hs1sa_e_plus"))
        row["product"] = "</script><script>bad()</script>"
        html = preview(row)
        self.assertNotIn(row["product"], html)
        self.assertIn("1c0b12010a1600207b1800200117002003", html)
        self.assertNotIn("/* MODEL */", html)

    @unittest.skipUnless(shutil.which("node"), "Node.js is optional outside CI")
    def test_formatter(self) -> None:
        """Exercise the preview formatter against the exported model."""
        data = catalog([*profiles("heiman.hs1sa_e_plus"), *profiles("adeo.9cza_a806st_q1z")])
        subprocess.run(["node", ROOT / "tests/display.js"], text=True, input=json.dumps(data), check=True)


if __name__ == "__main__":
    unittest.main()
