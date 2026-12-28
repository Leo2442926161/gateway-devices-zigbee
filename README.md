# Zigbee device adapters

## Product adapters

Start with the [integration contract](docs/adapters.md) and the [product coverage report](docs/coverage.md). The [product profiles](devices/profiles) group 4,816 products by 500 manufacturers. Each entry has a stable ID. The registry also tracks 1,325 aliases through their parent products. The additional 1,191 signatures are discovery hints.

```sh
python3 tools/find.py HEIMAN DoorSensor-N
python3 tools/find.py _TZ3000_3zofvcaa TS011F
python3 -B tests/catalog.py
```

Find all matching candidates, check the fingerprint and endpoint, then select a profile explicitly. Some products have message routing information only. Check the list of decoders before relying on any reading. See NOTICE for attribution.

## Build and replay

Use CMake 3.16 or later, a C++17 compiler and Python 3.11 or later. Run these commands at the repository root.

```sh
cmake -S . -B build/all
cmake --build build/all
(cd build/all && ctest --output-on-failure)
python3 -B tests/test_samples.py
```

Run `python3 -B tools/watch.py example.temperature` to rebuild and replay synthetic cases after each edit. Stop with Ctrl+C. Omit the ID to exercise every sample. To compile a single sample once, configure a separate build with `-DDEVICE_SAMPLE=example.temperature`.

## Temperature example

Include `DeviceSamples.h` and call `zigbee_samples::Decode("example.temperature", frame)`. The result is an optional integer in hundredths of a degree Celsius. An empty result means no reading.

For this synthetic sample, first extract the temperature value from cluster 0x0402, attribute 0, type 0x29. Pass exactly two little-endian bytes. The bytes 83 FF give -125. Reject 00 80 and incomplete input. The product adapter API is documented separately in docs/adapters.md.

The `devices_zigbee` interface target provides the headers. The standalone build also produces `samples_zigbee` and the replay executable. See the [sample files](devices/example/temperature), [contribution guide](CONTRIBUTING.md), [AI instructions](AGENTS.md) and [release checks](docs/github.md).
