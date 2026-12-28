# Instructions for coding agents

Read README.md and docs/adapters.md. Work in English. Use only public device facts and synthetic inputs. Never copy private code, credentials, addresses, captures or deployment details.

## Default task

Return a change to exactly one file, devices/<vendor>/<model>.cpp. Do not add a directory per model, a registration list, generated files or separate documentation. Use tests/<vendor>/<model>.json only for optional additional fixtures. The samples directory contains independent educational examples.

1. Check the sales name and radio identifiers with tools/find.py. Edit an existing adapter if the product is already registered. Preserve its ID.
2. Select only rules supported by the stated cluster, type, byte order, endpoint and units. Leave ambiguous behavior disabled. Use the shortest applicable example from docs/adapters.md.
3. For custom parsing use ZB_DECODE in the same file. Include ZB_TEST and ZB_REJECT above it unless separate tests already cover success and rejection. Validate length before indexing. Never initiate I/O or control actions.
4. Run python3 -B tools/watch.py --profile vendor.model --once using the ID from the filename. Run the complete build in README.md and python3 -B tests/catalog.py before submission.
5. Report the file changed, supported properties, test results and outstanding hardware checks. Do not infer real-world verification from a simulation.

Use ZB_MATCH with verified Basic ManufacturerName and ModelIdentifier values. Never substitute a sales name for a radio identifier. Look up standard names and types in include/ZigbeeZcl.h. Keep manufacturer extensions local with ZB_CLUSTER and ZB_FIELD.

For devices requiring setup, add ZB_BIND, ZB_REPORT and ZB_READ in the model file. Use verified intervals and native units. Declare controls separately with ZB_COMMAND or ZB_WRITE. Never send commands from decoding or setup. Test configuration failure, rejected values and command bytes. See docs/adapters.md.

For a supported manufacturer sensor, use ZB_EXPOSE to define a field once. For a custom decoder use separate display declarations before ZB_DECODE. Use short English labels and stable keys. Never infer write access from a label or candidate metadata. Check the effective properties with python3 -B tools/display.py --only vendor.model. Include positive and negative cases, including a missing unit or out-of-range control where applicable.

For multiple physical endpoints, use one ZB_ENDPOINT section per verified endpoint. Declare all device identity rules first. Keep each channel's reports, controls and tests together. Do not infer endpoint numbers from property names. Test repeated keys with different values and prove that a control only targets the chosen endpoint.

Distinguish device state, manual reads, settings and actions. Check hasState, canGet, canSet and canInvoke. Never infer refresh from a setup read. Keep credentials write-only, separate from status indicators. Use synthetic test data only and never log sensitive payloads.

## Example prompt

> Add a single-file Zigbee adapter for Demo TH-1 with radio maker Demo, model TH-1, standard signed temperature and unsigned relative humidity. Use devices/demo/th_1.cpp. Reuse existing rules and test the adapter. Do not edit any other file.

Use ZB_PROPERTY for standard reports and ZB_SLIDER for bounded controls. Declare Get, Set or GetSet only with verified wire operations. Check the discovered server cluster or declare each channel explicitly. Use ZB_RESERVED for confidential point IDs. Never expose a credential as a measurement.
