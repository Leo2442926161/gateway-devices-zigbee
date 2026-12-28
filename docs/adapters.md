# Zigbee adapter contract

## Choose the correct profile

Run these commands from the repository root. The first pair uses radio identifiers. The second uses a commercial name or white-label alias.

```sh
python3 -B tools/find.py HEIMAN DoorSensor-N
python3 -B tools/find.py --product Heiman HS3DS
```

Both queries include the product ID heiman.hs3ds. Comparisons are case-sensitive. Radio lookup removes trailing NUL padding and includes wildcard manufacturers. A zero exit status means at least one candidate exists. Signature-only results have no product ID. Multiple results require further investigation. Never take the first result automatically.

Check the manufacturer's Basic attributes, endpoint, profile, input clusters, firmware and all additional fingerprint constraints against the observed device. Each matches element is an alternative. All fields within the chosen element must hold. If any condition cannot be evaluated, leave the product unbound. A commercial alias alone does not verify a device. Do not execute patterns from untrusted records.

The optional C discovery function zigbeeCandidates(manufacturer, model) in ZigbeeCatalog.h expects NUL-terminated strings. Its bit mask contains 1 for a product candidate and 2 for a signature candidate. It cannot select a particular adapter.

## Build and link

```sh
cmake -S . -B build/sensor -DZIGBEE_PROFILE=sonoff.snzb_02
cmake --build build/sensor
(cd build/sensor && ctest --output-on-failure)
python3 -B tools/watch.py --profile sonoff.snzb_02
```

Stop the watcher with Ctrl+C. Leave ZIGBEE_PROFILE empty for all products. DEVICE_SAMPLE selects a separate educational fixture. To consume the library from CMake, add this repository with add_subdirectory and link the zigbee_adapters target. The build uses Python 3.11+ to create Profiles.inc in the build directory. Runtime code uses C++17. Set BUILD_ZIGBEE_ADAPTERS=OFF for header-only discovery.

## Decode one attribute

```cpp
#include <ZigbeeAdapter.h>

int main()
{
    const auto * profile = zigbee::FindProfile("sonoff.snzb_02");
    if (!profile || !zigbee::HasDecoder(*profile))
    {
        return 1;
    }
    const auto result = zigbee::DecodeAttribute(*profile, 0x0402, 0, 0x29,
                                                std::string_view("\x83\xff", 2));
    return result && result->property == "temperature" &&
           result->value == -125 && result->divisor == 100 ? 0 : 1;
}
```

Use the profile only after independent identity and endpoint validation. The pointer and property strings refer to immutable storage. A null profile means unknown or excluded from this build. HasDecoder indicates at least one rule. AcceptsMessage checks a case-sensitive entry in messages, for example ms_temperature_measurement.attribute_report. A match only reports a known message family.

The caller parses the ZCL envelope, verifies direction, manufacturer context, endpoint, command and status, and separates each attribute. Pass only its value bytes, including embedded zeros. Reject truncated, failed or unrelated input before calling. Keep endpoint identity outside the decoder. Each reading represents value divided by divisor. Use floating-point division if a fractional display is required. Empty results leave previous readings unchanged.

## Attribute rules

IDs and types below are hexadecimal. Values with more than one byte are little endian. Type 29 is signed. The remaining types use unsigned storage. Invalid widths, types, unknown attributes and out-of-range values yield no reading.

| Rule | Cluster | Attribute | Type | Property and conversion |
| --- | --- | --- | --- | --- |
| switch | 0006 | 0000 | 10 | state, 0 off or 1 on |
| level | 0008 | 0000 | 20 | brightness, 0 to 254 |
| mired | 0300 | 0007 | 21 | color_temp, 1 to 65534 mired |
| temperature | 0402 | 0000 | 29 | temperature, raw / 100 degrees Celsius |
| humidity | 0405 | 0000 | 21 | humidity, raw / 100 percent, maximum 100 percent |
| occupancy | 0406 | 0000 | 18 | occupancy, 0 or 1 |
| battery | 0001 | 0021 | 20 | battery, raw / 2 percent, maximum 100 percent |
| battery_full | 0001 | 0021 | 20 | battery, raw percent, maximum 100 percent |
| voltage | 0001 | 0020 | 20 | voltage, raw times 100 millivolts, reject FF |
| local_temperature | 0201 | 0000 | 29 | local_temperature, raw / 100 degrees Celsius |
| heating | 0201 | 0012 | 29 | occupied_heating_setpoint, raw / 100 degrees Celsius |
| pressure | 0403 | 0000 | 29 | pressure, nonnegative raw hPa |
| lift or lift_inverse | 0102 | 0008 | 20 | position, raw or 100 minus raw, 0 to 100 |
| contact_attribute | 0500 | 0002 | 19 | contact, inverted bit 0 |
| motion_attribute | 0500 | 0002 | 19 | occupancy, bit 0 |

Temperature rules reject values below -273.15 degrees Celsius. Supply the full 16-bit zone status for IAS attributes. FFFF is rejected.

## Notifications, commands and manufacturer points

* DecodeZone(profile, property, status) takes a verified IAS status-change notification. Contact uses inverted bit 0, occupancy uses bit 0, tamper uses bit 2 and battery_low uses bit 3. Request each property separately. The rule names are contact, motion, tamper and low_battery. Missing rules return no value. Do not infer alarm behavior from a zone bit.
* DecodeAction(profile, cluster, command) handles observed button actions. Cluster 0006 commands 00, 01, 02 map to off, on and toggle. Cluster 0008 commands 03 and 07 map to stop. Each requires the corresponding action_off, action_on, action_toggle or action_stop rule. An action does not confirm state.
* DecodePoint(profile, number, type, bytes) accepts one extracted manufacturer data point. Check the manufacturer protocol, framing and point length first. For a points entry [1,"state_l1",0], point 1 requires type 1 and exactly one byte 00 or 01. For [16,"current_heating_setpoint",1], point 16 requires type 2 and exactly four unsigned big-endian bytes. Nonzero divisors are 1, 10, 100 or 1000. Confirm the field unit and valid product-specific range before use. Signed, packed, encrypted and context-dependent formats need a separate implementation.

## Add a product with an AI coding assistant

Use this task template with public evidence and synthetic fixtures.

> Read AGENTS.md and docs/adapters.md. Check both radio and sales-name lookup. Add a product only if the vendor and model are unique. Use the supplied endpoint signature and attribute examples. Show which existing decoders reproduce those examples. Leave unsupported fields undecoded. Add positive, malformed, wrong-model and boundary tests. Regenerate the index and coverage report. Run a single-profile build and the full test suite. Report every unsupported behavior and the exact tests run.

1. Pick a permanent lowercase ID such as demo.th_1. Use devices/profiles/demo.json. The filename stem must match the ID prefix. Keep products sorted by ID, one compact object per line. The following is a synthetic format example only.

```json
{"schema":1,"protocol":"zigbee","entries":[
{"kind":"product","manufacturer":"Demo","product":"TH-1","matches":[{"manufacturerName":"Demo","modelID":"TH-1"}],"aliases":[],"conditional":false,"capabilities":[{"type":"numeric","property":"temperature","unit":"degC"}],"decoders":["temperature"],"points":[],"messages":["ms_temperature_measurement.attribute_report"],"id":"demo.th_1"}
]}
```

2. Keep exact protocol strings, including case and padding. Use JSON Unicode escapes for non-ASCII identifiers. Each alias carries manufacturer, product and matches. Mark conditional true for capabilities dependent on runtime observations. Capabilities describe possible features. Only decoders and points enable value conversions. Do not generate rules from feature names alone.
3. Keep decoders sorted, unique and supported by tools/profiles.py. Use only verified point numbers. When adding a new decoder, update the C++ implementation, the rule list, tests/replay.py and this contract. Never paste external executable code into a profile.
4. Regenerate the derived files. Review lookup changes for existing devices, especially wildcard collisions. Update pinned inventory totals in tests/catalog.py only for an intentional inventory change. Add a test for the new identity and assumptions.

```sh
python3 -B tools/index.py
python3 -B tools/coverage_report.py
python3 -B tests/catalog.py
python3 -B tools/coverage_report.py --check
cmake -S . -B build/all
cmake --build build/all
(cd build/all && ctest --output-on-failure)
```

Synthetic tests cover individual conversions. Product-specific setup, binding, reporting configuration, writes, timers, calibration, dynamic endpoints and full device behavior require separate verification. No automated result authorizes device control or safety actions.
