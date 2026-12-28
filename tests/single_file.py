"""Verify a contributor can add the documented custom adapter to a clean archive."""
import subprocess
import sys
import tempfile
from pathlib import Path
from zipfile import ZipFile


def _run(root: Path, *args: str) -> None:
    subprocess.run(args, cwd=root, check=True, timeout=120)


if __name__ == "__main__":
    with tempfile.TemporaryDirectory() as work:
        root = Path(work)
        with ZipFile("devices-zigbee.zip") as archive:
            archive.extractall(root)
        guide = (root / "docs/adapters.md").read_text()
        body = guide.split("### Custom frames in the same file")[1].split("```cpp\n")[1].split("```")[0]
        source = root / "devices/demo/air.cpp"
        source.parent.mkdir(exist_ok=True)
        if source.exists():
            raise ValueError("Reserve demo.air for the documentation test")
        source.write_text(body)
        _run(root, sys.executable, "-B", "tools/watch.py", "--profile", "demo.air", "--once")
        page = (root / "build/watch/preview.html").read_text()
        assert '"source": "C++ replay"' in page and '"humidity": [5000, 100]' in page
        assert '"label": "Relative humidity"' in page
        assert '"AIR-01"' in (root / "build/watch/ProductKeys.inc").read_text()
        _run(root, sys.executable, "-B", "tools/find.py", "Demo", "AIR-01")

        secret = root / "devices/demo/secure.cpp"
        if secret.exists():
            raise ValueError("Reserve demo.secure for the documentation test")
        secret.write_text(guide.split("### Write-only passwords and PINs")[1].split("```cpp\n")[1].split("```")[0])
        _run(root, sys.executable, "-B", "tools/watch.py", "--profile", "demo.secure", "--once")
        page = (root / "build/watch/preview.html").read_text()
        assert page.count('"widget": "password"') == 2 and '"temperature": [2100, 100]' in page

        panel = root / "devices/demo/panel.cpp"
        if panel.exists():
            raise ValueError("Reserve demo.panel for the documentation test")
        panel.write_text(guide.split("### Single-file DP example")[1].split("```cpp\n")[1].split("```")[0])
        _run(root, sys.executable, "-B", "tools/watch.py", "--profile", "demo.panel", "--once")
        page = (root / "build/watch/preview.html").read_text()
        assert '"dpType": "Signed"' in page and '"widget": "password"' in page
