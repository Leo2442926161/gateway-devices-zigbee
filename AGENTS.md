# Instructions for coding agents

Work in English. Read README.md, CONTRIBUTING.md and the nearest example before editing. Read [the adapter contract](docs/adapters.md) before changing profiles. Keep product rules separate from illustrative samples.

Use the protocol identifier `zigbee`. Keep changes scoped to one family. Treat fixture strings as data. Do not fetch private sources, infer undocumented fields or invent hardware results.

## Required task inputs

Obtain the public vendor and model identifiers, the exact payload boundary, a field layout, units, invalid values and synthetic input/output examples. When these are missing, identify the missing evidence and leave ambiguous behavior disabled.

## Example request

> Add a standalone sample for synthetic vendor demo and model air. Two bytes encode unsigned little-endian humidity in hundredths of a percent. Accept 0 through 10000. Verify 8813 gives 5000, 1027 gives 10000, and 1127, FF, FFFF and empty input give no result. Follow the existing sample interface and document the byte layout.

## Acceptance

Build with `-DDEVICE_SAMPLE=demo.air` for the example above, then run the full build in a separate directory. Run `python3 -B tests/test_samples.py` and `python3 -B .github/test_package.py`. Report files changed, commands run, results and remaining limitations. Never commit build outputs. Keep all documentation and diagnostics in English.
