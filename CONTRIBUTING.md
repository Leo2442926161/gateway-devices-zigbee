# Contribute one adapter

Use English and ASCII in source, documentation and diagnostics. Escape exact non-ASCII protocol identifiers. Submit original work or authorized public information with attribution. Keep test inputs synthetic. Exclude local paths, private sources, credentials, addresses and captures.

1. Search by manufacturer and model with tools/find.py. Reuse an existing file where possible.
2. Add or edit `devices/<vendor>/<model>.cpp`. Use lowercase letters, digits and underscores, at most 64 characters per component. One file defines a product and its radio variants.
3. Follow the [single-file contract](docs/adapters.md#write-a-model-decoder). Use the shared rules for standard fields. Place custom C++ logic and inline tests in the same file. Separate [test fixtures](tests/) are optional.
4. Run `python3 -B tools/watch.py --profile vendor.model --once` with your actual ID and run the full build in README.md.
5. Stage only intended files. Run `python3 -I .github/package.py --staged` and review the staged diff, author and commit message. Describe the public evidence, affected firmware, tests and limitations in the pull request.

Registration and index generation happen during the build. No CMake, catalog, counter or documentation edits are required for an ordinary device contribution.
