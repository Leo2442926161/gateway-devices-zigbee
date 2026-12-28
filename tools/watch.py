"""Rebuild a local example and replay synthetic cases on edits."""
import argparse
import subprocess
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def _state():
    return sorted((p, p.stat().st_mtime_ns, p.stat().st_size)
                  for folder in ("devices", "include", "tools", "tests", "CMakeLists.txt")
                  for p in (ROOT / folder, *(ROOT / folder).rglob("*")) if p.is_file() and p.suffix != ".pyc")


def _run(sample: str, profile: str) -> None:
    output = ROOT / "build/watch"
    previous = None
    while True:
        current = _state()
        if current != previous:
            previous = current
            try:
                subprocess.run(["cmake", "-S", ROOT, "-B", output, f"-DDEVICE_SAMPLE={sample}",
                                f"-DZIGBEE_PROFILE={profile}"], check=True)
                subprocess.run(["cmake", "--build", output], check=True)
                subprocess.run(["ctest", "--output-on-failure"], cwd=output, check=True)
            except subprocess.CalledProcessError:
                print("Check failed. Waiting for changes.", flush=True)
        time.sleep(0.5)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sample", nargs="?", default="")
    parser.add_argument("--profile", default="")
    args = parser.parse_args()
    try:
        _run(args.sample, args.profile)
    except KeyboardInterrupt:
        pass
