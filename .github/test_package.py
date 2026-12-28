"""Exercise the release file policy with synthetic data."""

import unittest

from contextlib import redirect_stdout
from io import StringIO
from unittest.mock import patch

from package import _check, _review


class PackageTest(unittest.TestCase):
    """Check inclusion, exclusion and rejection separately."""

    def test_files(self) -> None:
        """Keep build inputs and omit automation."""
        self.assertTrue(_check("include/Example.h", "100644", b""))
        self.assertTrue(_check("samples/example/temperature/device.json", "100644", b"{}"))
        self.assertTrue(_check("devices/heiman/hs3ds.cpp", "100644", b"{}"))
        self.assertFalse(_check(".github/workflows/ci.yml", "100644", b""))

    def test_report(self) -> None:
        """Report changed samples without echoing untrusted paths."""
        output = StringIO()
        changes = b"devices/a/b.cpp\0include/T.h\0unknown-file\0"
        with patch("package._git", return_value=changes), redirect_stdout(output):
            _review("a" * 40)
        self.assertIn("Product adapters changed: 1", output.getvalue())
        self.assertIn("Shared files requiring review: 1", output.getvalue())
        self.assertNotIn("unknown-file", output.getvalue())

    def test_rejected(self) -> None:
        """Reject links, binaries, unexpected paths and credential markers."""
        for path, mode, data in [
            ("include/a.h", "120000", b"target"),
            ("include/a.h", "100644", b"\0"),
            ("devices/example/temperature/private.json", "100644", b"{}"),
            ("devices/../temperature/decoder.cpp", "100644", b""),
            ("docs/test.md", "100644", b"/ho" + b"me/user/file"),
            ("docs/test.md", "100644", b"192." + b"168.1.2"),
            ("tests/test.json", "100644", b'{"password":"' + b'x' * 8 + b'"}'),
            ("docs/example.md", "100644", b"\xc3\xa9"),
            ("devices/profiles/fixture.json", "100644", b""),
            ("devices/../fixture.cpp", "100644", b""),
            ("docs/.env", "100644", b""),
            ("include/../a.h", "100644", b""),
            ("docs/key.md", "100644", b"ghp_" + b"x" * 36),
        ]:
            with self.subTest(path=path), self.assertRaises(ValueError):
                _check(path, mode, data)


if __name__ == "__main__":
    unittest.main()
