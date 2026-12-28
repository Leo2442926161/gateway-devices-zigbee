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

Stop the watcher with Ctrl+C. Leave ZIGBEE_PROFILE empty for all products. DEVICE_SAMPLE selects a separate educational fixture under samples/. To consume the library from CMake, add this repository with add_subdirectory and link the zigbee_adapters target. The build uses Python 3.11+ to create Profiles.inc in the build directory. Runtime code uses C++17. The default build generates ProductKeys.inc from all device files. A direct include without CMake or BUILD_ZIGBEE_ADAPTERS=OFF uses the original frozen discovery snapshot.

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

## Write a model decoder

Create `devices/demo/th_1.cpp`. Copy only the applicable example. The path determines the ID demo.th_1. Each declaration occupies one line without a semicolon. Use double-quoted strings with JSON escapes and decimal integers. Plain // comments and blank lines are allowed. The build reads declarations before compiling any custom body. Compile through CMake.

### Standard fields

```cpp
ZB_DEVICE("Demo", "TH-1")
ZB_MATCH("Demo", "TH-1")
ZB_RULES(temperature, humidity)
```

The first argument to ZB_DEVICE is the sales manufacturer. The second is the sales model. ZB_MATCH compares the exact radio manufacturer and model. Repeat it for verified variants. ZB_MODEL("TH-1") accepts any manufacturer and needs evidence that the model alone is sufficiently specific. Avoid broad matches. Existing ZB_FINGERPRINT records preserve additional constraints. Verify those constraints externally before decoding.

ZB_RULES takes the identifiers from the attribute and notification tables. ZB_POINT(1, "state_l1", 0) registers a manufacturer point. ZB_MESSAGE("ms_temperature_measurement.attribute_report") adds a message name for AcceptsMessage. A message name does not enable decoding. Shared rules have built-in success and rejection tests. Put no ZB_DECODE block in a device that needs only shared rules.

### Custom frames in the same file

```cpp
ZB_DEVICE("Demo", "Air")
ZB_MATCH("Demo", "AIR-01")
ZB_TEST(64513, "1901018813", "humidity", 5000, 100)
ZB_REJECT(64513, "1901011127", "humidity")
ZB_REJECT(64513, "19010188", "humidity")
ZB_REJECT(64513, "1901018813", "temperature")

ZB_DECODE
{
    if (cluster != 0xfc01 || property != "humidity" || zcl.size() != 5 ||
        zcl[0] != 0x19 || zcl[2] != 1)
    {
        return std::nullopt;
    }
    const int32_t raw = static_cast<uint8_t>(zcl[3]) | (static_cast<uint8_t>(zcl[4]) << 8);
    if (raw > 10000)
    {
        return std::nullopt;
    }
    return Reading{ "humidity", raw, 100 };
}
```

Put ZB_DECODE last. The generated function receives `const Profile & profile`, `uint16_t cluster`, `std::string_view zcl` and `std::string_view property`. Return an optional Reading. Keep property names in static storage. Do not include headers or declare a namespace in a device file. The build supplies a separate namespace per product.

Call `zigbee::DecodeFrame(*profile, cluster, zcl, property)` after independent device and endpoint validation. The numeric cluster is separate. The first ZCL byte is frame control, followed by any manufacturer code, the sequence number, command and payload. Reject wrong direction, lengths, types and units. Delegate standard clusters to DecodeStandardFrame(profile, cluster, zcl, property) when appropriate. Never call DecodeFrame recursively.

The shared path handles one server-to-client Report Attributes record with frame control 08 or 18 and command 0A. Compound reports, read responses and extensions require explicit parsing or a verified extracted-field call.

### Tests

ZB_TEST arguments are decimal cluster ID, full hexadecimal ZCL bytes, property, expected numerator and positive divisor. ZB_REJECT takes the first three arguments. A custom decoder needs at least one success and one rejection. Put them inline for a one-file contribution. Extra fixtures may live in tests/demo/air.json with the same ID as the source.

```json
[
  {"cluster":64513,"zcl":"1901018813","property":"humidity","expected":[5000,100]},
  {"cluster":64513,"zcl":"19010188","property":"humidity","expected":null}
]
```

Run `python3 -B tools/watch.py --profile demo.air --once` for this example. Inspect [HS3DS](../devices/heiman/hs3ds.cpp) and its [frame tests](../tests/heiman/hs3ds.json) for a device that combines standard fields and cluster commands.

Synthetic replay does not cover installation, configuration, firmware differences, calibration or hardware verification. Input interpretation never grants permission to control equipment.
