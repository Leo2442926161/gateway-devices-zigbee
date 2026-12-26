"""Build a standalone source ZIP exclusively from public files at HEAD."""

import hashlib
import re
import subprocess
from pathlib import Path
from zipfile import ZipFile

ARCHIVE = "devices-zigbee.zip"
ROOT_FILES = {
    "CMakeLists.txt", "README.md", "CONTRIBUTING.md", "LICENSE", "NOTICE",
    "COPYING.zigpy", "LICENSE.zigpy", "LICENSE.z2m", "package.json",
    "package-lock.json", "requirements.txt", ".gitignore",
}
ALLOWED = {
    "include": {"h", "hpp", "inc"},
    "catalog": {"json"},
    "tests": {"cpp", "py", "json"},
    "tools": {"py", "mjs", "cjs"},
    "docs": {"md"},
}
CREDENTIAL = re.compile(
    rb"-----BEGIN [A-Z0-9 ]*PRIVATE KEY-----|gh[pousr]_[A-Za-z0-9]{36,}|github_pat_[A-Za-z0-9_]{50,}"
)


def _check(path: str, mode: str, data: bytes) -> bool:
    if mode not in {"100644", "100755"}:
        raise ValueError(f"Unsupported Git mode for {path}")
    if b"\0" in data or CREDENTIAL.search(data):
        raise ValueError(f"Binary or possible credential in {path}")
    data.decode("utf-8")
    if path in {".github/workflows/ci.yml", ".github/workflows/cd.yml",
                ".github/dependabot.yml", ".github/package.py", ".github/test_package.py"}:
        return False
    if path in ROOT_FILES:
        return path != ".gitignore"
    folder, _, name = path.partition("/")
    if not re.fullmatch(r"[a-zA-Z0-9_-][a-zA-Z0-9_.-]*", name) or name.split(".")[-1] not in ALLOWED.get(folder, set()):
        raise ValueError(f"Review unexpected file {path}")
    return True


def _git(*args: str) -> bytes:
    return subprocess.check_output(["git", *args])


def _build() -> None:
    files = []
    for record in _git("ls-tree", "-rz", "HEAD").decode().split("\0")[:-1]:
        info, path = record.split("\t", 1)
        mode, kind, oid = info.split()
        if kind != "blob":
            raise ValueError(f"Unsupported Git object {path}")
        if _check(path, mode, _git("cat-file", "blob", oid)):
            files.append(path)
    _git("archive", "--format=zip", "-o", ARCHIVE, "HEAD", "--", *files)
    with ZipFile(ARCHIVE) as archive:
        if archive.testzip() or {f.filename for f in archive.infolist() if not f.is_dir()} != set(files):
            raise ValueError("Archive integrity or file list mismatch")
    digest = hashlib.sha256(Path(ARCHIVE).read_bytes()).hexdigest()
    Path("SHA256SUMS").write_text(f"{digest}  {ARCHIVE}\n", encoding="ascii")


if __name__ == "__main__":
    _build()
