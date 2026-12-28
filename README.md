# Zigbee adapters

[Browse manufacturers](devices/) | [Heiman](devices/heiman/) | [SONOFF](devices/sonoff/) | [Aqara](devices/aqara/) | [Tuya](devices/tuya/) | [Philips](devices/philips/)

[Zigbee cluster and attribute reference](include/ZigbeeZcl.h) | [Radio matching](docs/adapters.md#choose-the-correct-profile) | [Named setup examples](docs/adapters.md#bind-configure-reporting-and-read-initial-values)

## One device, one file

Add a single file such as `devices/demo/th_1.cpp` for a standard temperature and humidity sensor. This example uses synthetic identifiers.

```cpp
ZB_DEVICE("Demo", "TH-1")
ZB_MATCH("Demo", "TH-1")
ZB_RULES(temperature, humidity)
```

Use CMake 3.16+, Python 3.11+ and a C++17 compiler. From the repository root, test your file after saving it.

```sh
python3 -B tools/watch.py --profile demo.th_1 --once
```

Omit `--once` to rerun on save. The file path supplies the ID. The build discovers the file, generates the registry and lookup index, and runs shared tests. You can submit just the .cpp file.

See [a standard sensor](devices/sonoff/snzb_02.cpp), [a custom door contact](devices/heiman/hs3ds.cpp) and [a manufacturer data point decoder](devices/automaton/ch8z.cpp). Put optional extra frames in [tests](tests/) or use inline test declarations.

See the [HS1SA-E-PLUS adapter](devices/heiman/hs1sa_e_plus.cpp) for binding, reporting configuration, initial reads, smoke measurements and explicit command encoding. Read the [transport contract](docs/adapters.md#bind-configure-reporting-and-read-initial-values) before using these operations.

## Check feature coverage

Run `python3 -B tools/coverage_report.py --compare build/properties.csv --manufacturers build/manufacturers.csv` to compare the public catalog with compiled state, refresh and write or action declarations. The manufacturer report groups products by result and counts individual property discrepancies in separate columns. Inspect channel differences manually. A matching name and access mask do not verify the payload, reporting schedule, nested options or device firmware. See the [CO alarm](devices/heiman/hs1ca_e_plus.cpp) and its [synthetic frames](tests/heiman/hs1ca_e_plus.json).

## Manufacturer data points

The [DP guide](docs/adapters.md#data-points-on-cluster-0xef00) covers typed values, multi-point frames, writes, transactions, device-wide queries and time responses. Run `python3 -B tools/watch.py --profile tuya.07p4 --once` for the [four-channel sample](devices/tuya/07p4.cpp). Logical channels share a physical endpoint. Keep unverified settings passive.

## Standard controls

See the [light with two sliders](devices/ikea/90504044.cpp), [cover position](devices/aqara/c200.cpp) and [access guide](docs/adapters.md#standard-properties-and-discovered-endpoints). For discovered fields, resolve a single verified server endpoint before enabling a command. Use the inventory to review missing properties.

```sh
python3 -B tools/watch.py --profile ikea.90504044 --once
python3 -B tools/coverage_report.py --inventory build/access.csv
```

## Multiple endpoints

See the [two-channel switch](devices/sonoff/zbm5_2c_120.cpp) and [three-channel switch](devices/sonoff/zbm5_3c_120.cpp). Their channels share the same property key. Each endpoint has its own decoder, setup and controls. Read the [endpoint and widget contract](docs/adapters.md#route-multiple-endpoints) before binding a product.

```sh
python3 -B tools/watch.py --profile sonoff.zbm5_2c_120 --once
```

## Check property access

See [state, refresh, settings and actions](docs/adapters.md#state-refresh-settings-and-actions) and the [synthetic password example](docs/adapters.md#write-only-passwords-and-pins). Use the generated hasState, canGet, canSet and canInvoke flags independently. An incoming report alone does not establish manual read or write access.

## Inspect exposed properties

Run the following commands to see the effective fields, build one adapter and preview its decoded reports and controls. Open `build/watch/preview.html` locally. The preview never sends commands.

```sh
python3 -B tools/display.py --only heiman.hs1sa_e_plus
python3 -B tools/watch.py --profile heiman.hs1sa_e_plus --once
```

Use [one declaration per manufacturer property](docs/adapters.md#expose-reports-and-controls) to share conversion, display and optional write settings. Standard rules already supply read-only labels. The optional display catalog is separate from the compiled library.

## Find an existing product

```sh
python3 -B tools/find.py HEIMAN DoorSensor-N
python3 -B tools/find.py --product Heiman HS3DS
python3 -B tools/watch.py --profile heiman.hs3ds --once
```

The first command uses the radio identifiers. The second uses a sales name or alias. Check the endpoint, firmware and fingerprint before selecting a result. The [coverage report](docs/coverage.md) lists known gaps. Registration does not imply full device compatibility.

## Build all adapters

```sh
cmake -S . -B build/all
cmake --build build/all
(cd build/all && ctest --output-on-failure)
```

Link `zigbee_adapters` for C++ decoding or `devices_zigbee` for discovery. See the [API and frame examples](docs/adapters.md), [contribution guide](CONTRIBUTING.md), [AI instructions](AGENTS.md), [release checks](docs/github.md) and [attribution](NOTICE).
