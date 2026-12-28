# Contributing

Read [the adapter contract](docs/adapters.md) before changing profiles. Keep product rules separate from illustrative samples.

Use English for all prose, comments, diagnostics and pull requests. Keep the source tree ASCII. Use escaped bytes for exact protocol identifiers. Submit only original work or authorized public material with attribution. Use synthetic inputs. Exclude personal data, credentials, real addresses, captures, local paths, private dependencies and deployment details.

## Add a standalone sample

1. Copy devices/example/temperature to devices/<vendor>/<model>. Use lowercase C++ identifiers of at most 40 characters starting with a letter. Use only letters, digits and underscores. Avoid keywords and reserved names.
2. In device.json set schema to 1, id to vendor.model, protocol to zigbee, and mode to sample. Set capability and unit to temperature and centi_celsius (-27315 through 32767), or humidity and centi_percent (0 through 10000). No extra fields are accepted.
3. In decoder.cpp define `std::optional<int32_t> Decode(std::string_view frame)` in namespace `zigbee_samples::<vendor>::<model>`. Treat input as bytes, including embedded zeros. Validate length, type, range and any integrity fields. Return std::nullopt for rejected input. Keep the function deterministic and free of I/O.
4. In tests.json use a list of objects with hex and expected. Hex is an even-length string of at most 2048 hex digits without separators. Include a valid reading, an empty frame and a nonempty rejection. Use null for rejected data. Add distinct boundary, truncation and wrong-type cases.
5. In README.md specify framing, field offsets, signedness, byte order, units, invalid values, public sources and test scope. Distinguish simulation from hardware verification.

Run the full build in README.md. Stage only intended files and run `python3 -I .github/package.py --staged` before uploading. Review the staged diff, author identity and commit messages manually. Explain the compatibility impact and test evidence in the pull request.
