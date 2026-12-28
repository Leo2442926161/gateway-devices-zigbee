# Review and release

## Repository settings

Protect main and version tags. Require a pull request, a maintainer review, renewed approval after changes and the CI gate check from GitHub Actions. Disable forced updates and deletion. Restrict tag creation to release maintainers. Review workflow, dependency and packaging changes manually.

Use read-only default permissions, hosted runners and approval for external contributions. Enable available secret scanning and push protection. Configure the release environment with protected version tags and independent approval. Repository settings require separate configuration.

## Checks

Before upload, run `python3 -I .github/package.py --staged` and review the staged diff. The scanner rejects non-ASCII text, unexpected paths, links, binary data and some credential and local address patterns. It cannot prove that prose is English or detect every sensitive detail.

CI tests GCC and Clang with address and undefined behavior sanitizers, reports changed samples, then rebuilds from the source archive. Run these commands in a clean clone to reproduce the archive from HEAD.

```sh
python3 -B .github/test_package.py
python3 -I .github/package.py
sha256sum -c SHA256SUMS
unzip -l devices-*.zip
```

## Draft release

Use a stable version tag such as v1.2.3 on a reviewed commit from main. CD repeats CI and verifies the tag and archive before creating a draft. Manual runs test packaging without publishing. Check the draft, licenses, commit, attachments and verification scope before publication. Do not move an existing tag.
