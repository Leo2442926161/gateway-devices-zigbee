"""Build a standalone source ZIP exclusively from public files at HEAD."""

import argparse
import hashlib
import re
import subprocess
from pathlib import Path
from zipfile import ZipFile

ARCHIVE = "devices-zigbee.zip"
ROOT_FILES = {
    "AGENTS.md", "CMakeLists.txt", "README.md", "CONTRIBUTING.md", "LICENSE", "NOTICE",
    "COPYING.zigpy", "LICENSE.zigpy", "LICENSE.z2m",
    ".gitignore",
}
ALLOWED = {
    "include": {"h", "hpp", "inc"},
    "catalog": {"json"},
    "tests": {"cpp", "py", "json"},
    "tools": {"py"},
    "docs": {"md"},
}
CREDENTIAL = re.compile(
    rb"-----BEGIN [A-Z0-9 ]*PRIVATE KEY-----|gh[pousr]_[A-Za-z0-9]{36,}|github_pat_[A-Za-z0-9_]{50,}"
)


PRIVATE = re.compile(
    rb"(?:/(?:home|Users|root|mnt|opt|srv|var/lib|private)/|[a-z]:[\\/]Users[\\/]|"
    rb"\b(?:10\.\d+|192\.168|172\.(?:1[6-9]|2\d|3[01]))\.\d+\.\d+\b|"
    rb"\b(?:password|api[_-]?key|access[_-]?token|network[_-]?key)\b[\"']?\s*[:=]\s*[\"']?[^\s\"']{6,})",
    re.IGNORECASE,
)
PROFILE = re.compile(r"devices/profiles/[a-z0-9_]{1,64}\.json")
DEVICE = re.compile(r"devices/[a-z][a-z0-9_]{0,39}/[a-z][a-z0-9_]{0,39}/"
                    r"(?:device\.json|tests\.json|decoder\.cpp|README\.md)")


def _check(path: str, mode: str, data: bytes) -> bool:
    if mode not in {"100644", "100755"}:
        raise ValueError(f"Unsupported Git mode for {path}")
    if b"\0" in data or CREDENTIAL.search(data) or PRIVATE.search(data):
        raise ValueError(f"Review binary, local detail or credential in {path}")
    if not data.isascii() or not path.isascii():
        raise ValueError("Use English ASCII text and escape protocol values")
    if path in {".github/workflows/ci.yml", ".github/workflows/cd.yml",
                ".github/dependabot.yml", ".github/package.py", ".github/test_package.py"}:
        return False
    if PROFILE.fullmatch(path) or path == "src/ZigbeeAdapter.cpp":
        return True
    if DEVICE.fullmatch(path) or path in ROOT_FILES:
        return path != ".gitignore"
    folder, _, name = path.partition("/")
    if not re.fullmatch(r"[a-zA-Z0-9_-][a-zA-Z0-9_.-]*", name) or name.split(".")[-1] not in ALLOWED.get(folder, set()):
        raise ValueError(f"Review unexpected file {path}")
    return True


def _git(*args: str) -> bytes:
    return subprocess.check_output(["git", *args])


def _files(tree: str) -> list[str]:
    files = []
    for record in _git("ls-tree", "-rz", tree).decode().split("\0")[:-1]:
        info, path = record.split("\t", 1)
        mode, kind, oid = info.split()
        if kind != "blob":
            raise ValueError(f"Unsupported Git object {path}")
        if _check(path, mode, _git("cat-file", "blob", oid)):
            files.append(path)
    return files


def _review(base: str) -> None:
    if not re.fullmatch(r"[a-f0-9]{40}", base):
        raise ValueError("Expected a base commit")
    paths = _git("diff", "--name-only", "--no-renames", "-z", base, "HEAD").decode().split("\0")[:-1]
    devices = {"/".join(p.split("/")[1:3]) for p in paths if DEVICE.fullmatch(p)}
    shared = sum(p.startswith((".github/", "src/", "tools/", "include/", "catalog/")) or
                 p in ROOT_FILES for p in paths if not p.endswith(".md"))
    code = sum(p.endswith("/decoder.cpp") for p in paths)
    print("### Review scope")
    print(f"- Profile files changed: {sum(bool(PROFILE.fullmatch(p)) for p in paths)}")
    print(f"- Changed files: {len(paths)}")
    print(f"- Samples touched: {len(devices)}")
    print(f"- Decoder implementations changed: {code}")
    print(f"- Shared files requiring review: {shared}")
    if shared:
        print("- Review impact on existing devices and release inputs.")
    if code:
        print("- Check input bounds, units and negative cases.")
    for name in sorted(devices)[:30]:
        print(f"- {name}")


def _build() -> None:
    files = _files("HEAD")
    _git("archive", "--format=zip", "-o", ARCHIVE, "HEAD", "--", *files)
    with ZipFile(ARCHIVE) as archive:
        if archive.testzip() or {f.filename for f in archive.infolist() if not f.is_dir()} != set(files):
            raise ValueError("Archive integrity or file list mismatch")
    digest = hashlib.sha256(Path(ARCHIVE).read_bytes()).hexdigest()
    Path("SHA256SUMS").write_text(f"{digest}  {ARCHIVE}\n", encoding="ascii")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--staged", action="store_true", help="Check the index without creating an archive")
    parser.add_argument("--review", help="Summarize changes since a base commit")
    args = parser.parse_args()
    if args.review:
        _review(args.review)
    elif args.staged:
        _files(_git("write-tree").decode().strip())
    else:
        _build()
