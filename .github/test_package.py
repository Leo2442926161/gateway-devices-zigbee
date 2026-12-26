"""Exercise the release file policy with synthetic data."""

import unittest

from package import _check


class PackageTest(unittest.TestCase):
    """Check inclusion, exclusion and rejection separately."""

    def test_files(self) -> None:
        """Keep build inputs and omit automation."""
        self.assertTrue(_check("include/Example.h", "100644", b""))
        self.assertFalse(_check(".github/workflows/ci.yml", "100644", b""))

    def test_rejected(self) -> None:
        """Reject links, binaries, unexpected paths and credential markers."""
        for path, mode, data in [
            ("include/a.h", "120000", b"target"),
            ("include/a.h", "100644", b"\0"),
            ("docs/.env", "100644", b""),
            ("include/../a.h", "100644", b""),
            ("docs/key.md", "100644", b"ghp_" + b"x" * 36),
        ]:
            with self.subTest(path=path), self.assertRaises(ValueError):
                _check(path, mode, data)


if __name__ == "__main__":
    unittest.main()
