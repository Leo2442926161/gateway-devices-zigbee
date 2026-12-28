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

In a CMake build, include `ZigbeeMatch.h` and link `zigbee_adapters` to find a unique exact product. Use the two string values read from the Basic cluster. Remove the ZCL length prefix before calling.

```cpp
const auto * alarm = zigbee::FindExactProfile("HEIMAN", "HS1SA-EF-3.0");
```

The same product also matches HEIMAN and HS1SA-E-PLUS. The sales spelling Heiman fails the exact radio comparison. The optional index ignores trailing NUL padding. Missing, ambiguous, conditional, wildcard-only and excluded products return nullptr. The index checks ambiguity against the full product list even for single-product builds. An exact product still requires separate endpoint, firmware and capability checks. Use the candidate search for more complex fingerprints.

## Standard ZCL definitions

[ZigbeeZcl.h](../include/ZigbeeZcl.h) is the shared C++17 dictionary. It uses [ZCL revision 8](https://csa-iot.org/wp-content/uploads/2022/01/07-5123-08-Zigbee-Cluster-Library-1.pdf) as the baseline and includes supplementary public identifiers. It records 138 clusters, 3,632 cluster-specific attribute declarations, two global attributes, 56 type codes including NoData and Unknown, and the foundation command IDs. These counts describe the dictionary. They do not imply that every revision, optional feature, command or device is implemented.

* Look up the namespace, then use its Id and named attributes. Each attribute has cluster, id and type. For example, `zigbee::zcl::Basic::ManufacturerName` and `zigbee::zcl::Basic::ModelIdentifier` are character strings.
* Server fields are directly in each cluster namespace. Client-only fields such as `OtaUpgrade::Client::CurrentFileVersion` cannot be used in a server read. ClusterRevision and ReportingStatus are global.
* The build reads the same header for named setup declarations. Keep each definition on one line in the existing form. Run `python3 -B tests/test_operations.py` and the CMake tests after editing definitions. Check access, reporting capability and units against the device independently.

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
#include <ZigbeeZcl.h>

int main()
{
    const auto * profile = zigbee::FindProfile("sonoff.snzb_02");
    if (!profile || !zigbee::HasDecoder(*profile))
    {
        return 1;
    }
    constexpr auto temperature = zigbee::zcl::TemperatureMeasurement::MeasuredValue;
    // The synthetic value below has the expected type. Validate the actual type on received frames.
    const auto result = zigbee::DecodeAttribute(*profile, temperature.cluster, temperature.id,
                                                static_cast<uint8_t>(temperature.type),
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
* DecodePoint accepts a single extracted numeric point after the caller has validated the frame. See the [data point contract](#data-points-on-cluster-0xef00).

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

## Expose reports and controls

The property key connects a decoded reading, its English label, optional unit and control. Keep the key stable across translations. Standard rules have default read-only displays. Override a label or the zero and one states in the same model file. For example, a contact reading of 1 means closed.

```cpp
ZB_RULES(contact, battery)
ZB_STATUS("contact", "Front door", "Open", "Closed")
ZB_VALUE("battery", "Remaining charge", "%")
```

For a sensor with a manufacturer cluster, declare its wire fields with ZB_CLUSTER and ZB_FIELD. Then use one ZB_EXPOSE per property. The following lines are excerpts from the [smoke alarm](../devices/heiman/hs1sa_e_plus.cpp).

```cpp
ZB_EXPOSE(Alarm::SmokeUnit, "smoke_unit", "Smoke unit", Status("dB/m", "%ft OBS"))
ZB_EXPOSE(Alarm::SmokeLevel, "smoke_level", "Smoke concentration", UnitFrom("smoke_unit"), Max(254), Scale(100))
ZB_EXPOSE(Alarm::SirenMode, "siren", "Siren sound", Select("Stop", "Smoke sound", "CO sound"), Write(1))
```

Each declaration supplies a typed attribute, stable key, label, converter and optional settings. The build generates the C++ report decoder and optional write encoder. The display catalog uses the same declaration. Choose exactly one report path per model. Use ZB_EXPOSE for one manufacturer cluster with standard power, temperature and IAS reports, or ZB_DECODE for custom frame formats. A generated sensor accepts Uint8, Uint16, Enum8, Bitmap8, Bitmap16 and Int16 manufacturer values. For a standard concentration field use CarbonMonoxideConcentration::MeasuredValue with Ppm(), a verified maximum in ppm and Get(endpoint). The decoder reads a little-endian Float32 fraction and returns thousandths of a ppm. Use Ppm(10) in a reporting rule for a change of ten ppm. Keep the separate IAS alarm bit independent of this reading. See the [CO alarm](../devices/heiman/hs1ca_e_plus.cpp) for a complete example.

IlluminanceMeasurement::MeasuredValue with Lux() converts the logarithmic reading to hundredths of a lux. For a numeric input, Min and Max are raw limits. For a Select, Min specifies the first wire code. A Switch with OnCode uses that exact code for On and zero for Off. Check the [combined alarm](../devices/heiman/sc6.cpp) for examples. Test the correct manufacturer code, malformed records and invalid values.

| Converter | Display and conversion |
| --- | --- |
| Value("unit") | Numeric reading. Use an empty string for a unitless count. |
| UnitFrom("key") | Numeric reading with a unit selected by another status. Keep the reading unavailable until the unit is known. |
| Status("A", "B", ...) | Read-only labels starting at code 0. Unknown codes are unavailable. |
| Flags("A", "B", ...) | Labels start at bit 0. Show all set bits together. |
| NonZero("No", "Yes") | Map a valid raw value to zero or one. |
| Switch() | Binary setting with raw values 0 and 1. |
| Select("A", "B", ...) | Select a code starting at 0. |
| Input("unit") | Numeric editor using the encoder limits and step. |

Specify Max in raw units for Value, UnitFrom, NonZero and Input. Signed offsets use symmetric limits. Scale defaults to 1 and accepts 1, 10, 100 or 1000. Step defaults to 1 raw unit. Switch, Select and Input require Write(endpoint). A write still needs explicit authorization. ZB_ALIAS("old_key", "key") reuses an exposed write and its decoder without adding another widget. Pair a fixed ZB_COMMAND with ZB_BUTTON("key", "Label") for an action without a reported state.

For hand-written decoders use ZB_VALUE(key, label, unit), ZB_UNITFROM(key, label, unitKey), ZB_STATUS(key, label, labels...), or ZB_FLAGS(key, label, labels...). ZB_INPUT(key, label, unit, scale), ZB_SWITCH(key, label) and ZB_SELECT(key, label, labels...) need a matching ZB_WRITE. Quote all keys, units and labels. Include a positive replay for each custom reading and a rejection case for the decoder.

## Data points on cluster 0xEF00

Start from the [four-channel switch](../devices/tuya/07p4.cpp) or the [eight-channel switch](../devices/automaton/ch8z.cpp). Match the manufacturer string as well as the model. A shared model name such as TS0601 cannot select a mapping on its own. Verify the firmware and the server endpoint. Logical Channel labels distinguish properties on a single server. Never turn a channel number into an endpoint number.

### Single-file DP example

This complete synthetic example exercises the public types. Use the exact product limits and command evidence for a real device. Each declaration occupies one line.

```cpp
ZB_DEVICE("Demo", "Panel")
ZB_MATCH("Demo", "DEMO-PANEL")
ZB_SERVICES(BasicInit, QueryAll, Clock2000)
ZB_DP(1, "state_l1", "Power", Bool(), Switch(), StateSet, Channel("l1"))
ZB_DP(2, "offset", "Offset", Signed(10), Input("Celsius", -50, 50, 5), StateSet)
ZB_DP(3, "mode", "Mode", Enum(), Select("Auto", "Manual"), StateSet)
ZB_DP(4, "flags", "Warnings", Bitmap(), Flags("Low battery", "Fault"), State)
ZB_DP(5, "name", "Name", String(), Text(), State)
ZB_DP(6, "payload", "Payload", Raw(), Hex(), State)
ZB_DP(7, "access_code", "Access PIN", String(), Pin(4, 8), SetOnly)
ZB_DP(8, "humidity", "Humidity", Number(10), Value("%"), State)
```

| Declaration | Wire and display rules |
| --- | --- |
| Bool() | One byte, 0 or 1. Use Status("Off", "On") for passive state or Switch() for control. |
| Number(divisor), Signed(divisor) | Four big-endian bytes, unsigned or two's complement. Divisors are 1, 10, 100 and 1000. Use Value("unit") for state. Input and Slider take unit, minimum, maximum and step in raw integers. Divide by the divisor for display. |
| Enum() | One byte. Status or Select labels must follow consecutive wire codes starting at zero. Do not reorder sparse codes. |
| Bitmap() | One, two or four big-endian bytes. Flags labels start at bit zero. |
| String() | Text() accepts printable ASCII. Pin and Password accept a minimum and maximum length up to 23 bytes. Only SetOnly is allowed for credentials. |
| Raw() | Hex() displays opaque bytes. DecodeRawDp returns a borrowed byte span. Add a verified parser before interpreting packed data. |

Use State for incoming readings and StateSet only after checking both directions. Reserved numbers never enter the point table. Add ZB_RESERVED for private reports. Do not store credentials in examples, captures or logs. The old ZB_POINT format is passive and supports only Boolean and unsigned integer readings.

### Routing and transactions

1. Match the device and verify the physical server endpoint. Read dpIds, channel, serverCluster and dpType from the effective display descriptor. Keep each property key distinct. Use the actual source endpoint to isolate different servers.
2. Pass a server-to-client ZCL frame on cluster 0xEF00 to DecodeFrame, DecodeTextFrame or DecodeRawDp for each requested property. The frame starts with frame control, ZCL sequence, command and two transaction bytes. Each point has an ID, type, two-byte big-endian length and value. The decoder accepts response 0x01 and reports 0x02, 0x05, 0x06 and 0x0A. It scans the complete frame, skips unknown point IDs by length and rejects repeated IDs, malformed known values and truncation. An absent result leaves previous state unchanged.
3. For numeric writes call EncodeDp(profile, endpoint, key, raw, sequence, transaction). Pass raw integers after scaling, or a switch or enum index. This produces a single-point command 0x00. The transaction is serialized low byte first. Use separate transaction IDs for pending writes. Send only after confirmation. For a credential call WithDpPassword with a synchronous callback. The temporary buffer is cleared on return. The caller owns any copies.
4. Match the source device, endpoint and cluster first. MatchesDpResponse checks command 0x01, transaction and property. Compare the decoded value with the requested value before marking it confirmed. A spontaneous report can update state independently. Timeouts, retries, transport and authorization belong to the caller.
5. Check dpServices in Display.json. Iterate DpSetupStep from zero on the verified endpoint until empty. BasicInit reads the Basic identity group. QueryAll enables an empty command 0x03 through QueryAllDp. This is a device-wide query and never grants individual canGet. ReplyDpTime accepts an incoming 0x24 request, Unix UTC seconds and the applicable local offset in seconds. Clock1970 and Clock2000 select the device epoch. Leave unsupported services undeclared.

Use `python3 -B tools/watch.py --profile tuya.07p4 --once` for offline replay and preview. Generated examples are synthetic. A successful encoding test cannot verify acceptance by hardware.

## Standard properties and discovered endpoints

Use one declaration per property. Each rule selects a shared decoder, English label, unit and default widget. This example is the complete [pendant adapter](../devices/ikea/90504044.cpp).

```cpp
ZB_DEVICE("IKEA", "90504044")
ZB_MODEL("NYMANE PENDANT")
ZB_SLIDER(level, GetSet, 1, 254)
ZB_SLIDER(mired, GetSet, 250, 454)
ZB_PROPERTY(switch, GetSet)
ZB_IDENTIFY()
ZB_SETTING(color_temp_startup, 250, 454)
ZB_SETTING(effect)
ZB_SETTING(power_on_behavior)
```

| Declaration | Result |
| --- | --- |
| ZB_PROPERTY(temperature, State) | Display confirmed values only |
| ZB_PROPERTY(temperature, Get) | Also allow a fresh attribute read |
| ZB_PROPERTY(switch, Set) | Display reports and allow Off or On |
| ZB_PROPERTY(switch, GetSet) | Also allow a fresh OnOff read |
| ZB_SETTING(power_on_behavior) | Read and write StartUpOnOff. Select Off, On, Toggle or Previous with indices 0 to 3. Previous maps to wire value 255. |
| ZB_SETTING(color_temp_startup, 153, 370) | Read and write StartUpColorTemperature. Use the verified mired range for the model. The separate Previous choice uses 65535. |
| ZB_SETTING(effect) | Write-only Identify TriggerEffect. Indices 0 to 5 select Blink, Breathe, Okay, Channel change, Finish effect and Stop effect. No state or refresh. |
| ZB_SLIDER(level, GetSet, 1, 254) | Integer brightness with an immediate move to level with on/off |
| ZB_SLIDER(mired, Set, 250, 454) | Color temperature in the verified physical range |
| ZB_SLIDER(lift_inverse, GetSet, 0, 100) | Position with both directions converted by 100 minus the value |
| ZB_IDENTIFY() | A separate three-second action button |
| ZB_RESERVED(108, 109) | Omit confidential point numbers from decoding, display and replay output |

State includes incoming events for action rules. An event has no persistent state. Only add Get after verifying a read response and Set after checking the actual command, units and range. Never infer writes from catalog flags alone. A slider requires Set or GetSet. The minimum brightness can vary by model. Use the power control for Off. ZB_RULES remains available for groups of passive decoders. Use ZB_STATUS or ZB_VALUE to describe manufacturer points. Leave complex or conditional commands disabled until verified.

For a field with discoverEndpoint, find the verified server for serverCluster on the matched physical device. Pass the confirmed endpoint to ReadAt, SetAt or InvokeAt. Each returns an optional request and performs no I/O. The caller checks the device identity, firmware, endpoint, permissions, response and timeout. Reject absent or ambiguous servers. Never assume endpoint 1. In JavaScript, call bindEndpoints(fields, servers) before creating DeviceReadings. Supply a Map from numeric cluster IDs to arrays of verified endpoint numbers. The function omits unresolved discovered fields. Use ZB_ENDPOINT sections for multiple channels, then FindEndpoint and the fixed EncodeRead or EncodeCommand functions. See the [dual relay](../devices/aoyan/ay301z_2ch.cpp).

Run `python3 -B tools/coverage_report.py --inventory build/access.csv` to audit each model. The last column compares catalog names with implemented keys and aliases. Review differences manually. Channel suffixes, composite values and conditional records can differ from the effective controls. Empty rows remain pending. An adapter can implement only some of the listed operations.

## State, refresh, settings and actions

The effective display descriptor separates four capabilities. These flags describe compiled operations. They do not grant user permissions or guarantee device acceptance.

| Flag | Meaning | Declaration |
| --- | --- | --- |
| hasState | A confirmed value can be displayed | A decoded state, independent of how often it arrives |
| canGet | The caller can request a fresh value | Get(endpoint) or ZB_GET |
| canSet | The caller can propose a setting | Write(endpoint), ZB_RELAY or a matching ZB_WRITE and control |
| canInvoke | The caller can trigger a one-shot action | ZB_COMMAND and ZB_BUTTON |

Keep `access` as the display category. A field with `access="read"` can be display-only. Show a refresh control only for `canGet`. ZB_READ builds an initial read group. ZB_REPORT configures reporting. Neither one automatically creates a manual read. An event has no persistent state. Confirmations and errors are separate from device values.

For manufacturer fields, declare Get and Write independently on the same converter. For a shared rule, name the attribute explicitly. Each example assumes the matching fields or shared rules are present.

```cpp
ZB_EXPOSE(Alarm::SmokeLevel, "smoke_level", "Smoke concentration", UnitFrom("smoke_unit"), Max(254), Scale(100), Get(1))
ZB_EXPOSE(Alarm::SirenMode, "siren", "Siren sound", Select("Stop", "Smoke sound", "CO sound"), Get(1), Write(1))
ZB_GET("battery", Endpoint(1), PowerConfiguration, BatteryPercentageRemaining)
```

Call EncodeRead(profile, key, sequence) on the verified endpoint profile. It returns a single-attribute read or nullopt. A successful request does not change state. Decode the matching response separately. Fetch a dynamic unit separately if needed. Use EncodeCommand for settings and actions, subject to authorization. Prefer the canonical key for aliases.

### Write-only passwords and PINs

This synthetic example uses one manufacturer-specific short character string per secret. It demonstrates the interface without enabling any production model. Only use this format when device documentation confirms the exact representation. A lock with a slot, user ID, challenge or composite command requires its own verified command implementation.

```cpp
ZB_DEVICE("Demo", "Secure settings")
ZB_MATCH("Demo", "DEMO-SETTINGS")
ZB_CLUSTER(Settings, 0xFC01, 0x1234)
ZB_FIELD(Settings, AccessCode, 1, CharString)
ZB_FIELD(Settings, Passphrase, 2, CharString)

ZB_ENDPOINT(2, "Settings")
ZB_EXPOSE(Settings::AccessCode, "access_code", "Access PIN", Pin(4, 8), Write(2))
ZB_EXPOSE(Settings::Passphrase, "passphrase", "Password", Password(8, 20), Write(2))
ZB_RULES(temperature)
ZB_GET("temperature", Endpoint(2), TemperatureMeasurement, MeasuredValue)
ZB_TEST(1026, "18010a0000293408", "temperature", 2100, 100)
```

Pin accepts ASCII digits and preserves leading zeros. Password accepts printable ASCII. Length bounds are inclusive and limited to 23 bytes by the fixed frame capacity. Always treat both as strings. The password widget is masked and has sensitive=true, canSet=true, hasState=false, canGet=false and canInvoke=false. A password_set indicator is a separate boolean. It says nothing about whether the password itself can be retrieved or changed.

Use WithPasswordRequest only after verifying identity, endpoint, firmware, authorization and transport protection. Its synchronous callback borrows the encoded request. The temporary payload is cleared on return. The caller owns the input and all downstream copies. Never put secrets in source, fixtures, logs, state, URLs, analytics or request history. Keep confirmations separate and never send them through the numeric command API. The preview accepts synthetic input for local format validation only, clears the input after validation and omits frames from secret-bearing clusters. Do not enter real credentials.

## Route multiple endpoints

A widget comes from the field declaration or its shared rule. A UI reads `widget` and `access` from Display.json. Never infer a control from a localized label, a numeric value or a candidate capability.

| Declaration | Widget | Behavior |
| --- | --- | --- |
| ZB_VALUE or a measurement rule | value | Read-only number with optional unit |
| ZB_STATUS or a switch rule | status | Read-only state label |
| ZB_TEXT | text | Read-only device string |
| Action rule | event | Observed action, no control |
| ZB_RELAY or an encoded ZB_SWITCH | switch | Off or on, confirmed independently |
| ZB_SELECT or ZB_INPUT | select or input | Only allow values accepted by the encoder |
| ZB_BUTTON with ZB_COMMAND | button | Request a one-shot action without asserting state |

Declare identity once. Each ZB_ENDPOINT starts a separate section extending to the next endpoint or end of file. This synthetic adapter gives two relays independent power states. The first endpoint also reports a model string.

```cpp
ZB_DEVICE("Demo", "Dual")
ZB_MATCH("Demo", "Dual")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_TEXT(Basic::ModelIdentifier, "model", "Model identifier")
ZB_TEST(0, "18010a050042044475616c", "model", "Dual")
ZB_TEST(6, "18010a00001001", "state", 1, 1)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_TEST(6, "18010a00001000", "state", 0, 1)
```

Use ZB_RELAY only for an OnOff server with verified Off and On commands. For a read-only report declare ZB_RULES(switch) instead. A relay adds the state decoder and command encoder. Declare binds, reports and reads separately. Endpoint sections support shared rules, points, text and generated manufacturer converters. Declare shared ZB_CLUSTER and ZB_FIELD definitions before the sections. Custom ZB_DECODE bodies remain single-profile. Do not mix scoped and unscoped properties or target a different endpoint inside a section. Inline tests inherit their section. Separate JSON cases for scoped products require a numeric endpoint.

After product and firmware verification, resolve the physical source endpoint before selecting the decoder. A scoped product has no default channel. FindEndpoint returns nullptr for undeclared endpoints. For example, after confirming a source endpoint with a numeric state report, use the following sequence.

```cpp
const auto * channel = zigbee::FindEndpoint(*product, sourceEndpoint);
if (channel)
{
    const auto state = zigbee::DecodeFrame(*channel, cluster, frame, "state");
    // Keep the confirmed reading under the device identity, sourceEndpoint and property.
}
```

Use the same lookup with the selected destination for SetupStep, Configure and EncodeCommand. Maintain separate progress and command confirmation per device and endpoint. The request already contains the target endpoint. Never substitute the first endpoint. Physical device identity belongs to the caller. A manufacturer point named state_l2 is not evidence that the frame uses endpoint 2.

For ZB_TEXT call DecodeTextFrame with the selected profile, cluster, frame and key. The returned string view borrows the original frame. Copy it before retaining it. This decoder supports one standard printable ASCII CharString report or successful read response. Unknown length, malformed payloads, other wire types and non-ASCII strings are rejected. Render text with textContent. Use status labels for enumerations.

Scoped descriptors include sourceEndpoint, endpointLabel and endpoint. The reference DeviceReadings class accepts one device's resolved fields. Use update(sourceEndpoint, key, reading) and format(field). Aliases and dynamic units stay within the same source endpoint. Unknown routes are rejected. Unscoped profiles require a separate instance per externally verified physical endpoint and use null as the local route. The endpoint on legacy controls indicates the write destination only.

The two and three channel switch examples require additional firmware verification. Their product lookup remains conditional. Setup covers standard OnOff only. Verify the actual endpoints on the device before enabling commands.

### Inspect the result

```sh
python3 -B tools/display.py --only heiman.hs1sa_e_plus
python3 -B tools/watch.py --profile heiman.hs1sa_e_plus --once
```

Open build/watch/preview.html. Select a frame to inspect its cluster, hex bytes and actual C++ results for all exposed fields. Example readings combine independent synthetic frames. No reports clears the display. Without positive frame fixtures the page starts empty. Omit --once to rebuild after edits and reload the page after the tests pass. Running tools/preview.py directly without --decoder shows fixture expectations only.

CMake generates Display.json alongside the build. Resolve a product with `catalog.profiles[id].map(i => catalog.fields[i])`. The optional catalog deduplicates descriptors and adds no strings to the decoder library. Inspect access (read, readWrite, write or invoke), widget, label, labels, aliases, unit or unitFrom. Use the key for localization. Match the product and endpoint independently. Check firmware and permissions before enabling any control.

The reference formatter in tools/display.js takes a Map keyed by property for a single device and endpoint. Use [Reading.value, Reading.divisor] pairs from confirmed reports or a string for an action. formatReading divides once. A reportDivisor describes the converter and must not be applied again. Missing or invalid readings stay unavailable. commandInput converts decimal text into an integer, validates rawMin, rawMax and rawStep and returns null on invalid input. Require confirmation for controls, revalidate with EncodeCommand and wait for an independent report before updating confirmed state. The offline preview only shows a proposed input.

### Custom frames in the same file

```cpp
ZB_DEVICE("Demo", "Air")
ZB_MATCH("Demo", "AIR-01")
ZB_VALUE("humidity", "Relative humidity", "%")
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

The shared path handles one server-to-client report or successful read record with frame control 08 or 18 and command 0A or 01. Compound reports and extensions require explicit parsing or a verified extracted-field call.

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

## Bind, configure reporting and read initial values

Keep the declarations in the product file above ZB_DECODE. The build validates and encodes them in order. Use only verified endpoints. Do not infer a binding, a reporting interval or write access from a decoder name.

```cpp
ZB_BIND(Endpoint(1), TemperatureMeasurement)
ZB_REPORT(Endpoint(1), TemperatureMeasurement, MeasuredValue, MinSeconds(10), MaxSeconds(3600), CentiCelsius(100))
ZB_READ(Endpoint(1), TemperatureMeasurement, MeasuredValue)
```

This requests a one-degree change threshold with a ten-second minimum and a one-hour maximum. Use CentiCelsius for temperature, CentiPercent for humidity, HalfPercent for battery percentage and Decivolts for battery voltage. HalfPercent(10) means five percentage points. Other supported analog fields take RawChange in native units. Omit the change for discrete values. All attributes in one read must belong to the named cluster.

For manufacturer extensions, declare the cluster ID and manufacturer code once, then declare each local attribute with its ID and type. These definitions apply only to the current model. Use a verified identifier for each value.

```cpp
ZB_CLUSTER(Alarm, 0xFC90, 0x120B)
ZB_FIELD(Alarm, SmokeLevel, 0x0016, Uint8)
ZB_FIELD(Alarm, SirenMode, 0x0012, Enum8)
ZB_READ(Endpoint(1), Alarm, SmokeLevel, SirenMode)
ZB_WRITE("siren", Endpoint(1), Alarm, SirenMode, Min(0), Max(2), Step(1))
ZB_COMMAND("identify", Endpoint(1), Identify, Identify, Seconds(3))
```

The [smoke alarm](../devices/heiman/hs1sa_e_plus.cpp) shows the complete example. Each ZB_EXPOSE generates the corresponding C++ report field. Signed offsets use symmetric limits. DecodeSensorReports handles IAS notifications, power, temperature and one manufacturer cluster. It accepts only the fixed-width types used by that sensor. Extend the decoder and its rejection tests before handling other frame formats.

### Numeric compatibility syntax

Existing numeric declarations remain valid. Prefer the named forms above for new work.

* ZB_BIND(endpoint, cluster) describes a ZDO bind operation. The calling transport supplies the verified source identity, destination identity and destination endpoint. A bind request has size zero. Never send it as an empty ZCL frame.
* ZB_REPORT(endpoint, cluster, manufacturer, attribute, type, minSeconds, maxSeconds, change) configures server reports. Zero manufacturer selects standard ZCL. The change is in native attribute units. For the temperature example above, 100 means one degree Celsius. Omit change for discrete attributes such as type 0x10. Supported analog types are 0x20, 0x21, 0x28 and 0x29. Discrete types are 0x10, 0x18, 0x19 and 0x30.
* ZB_READ(endpoint, cluster, manufacturer, attribute, ...) requests attributes in one command. Keep each complete ZCL frame within 32 bytes. Split longer lists and manufacturer-specific reads into separate declarations.

For an asynchronous transport, call zigbee::SetupStep(profile, index, sequence) starting at index zero. A missing step means no more declarations. Preserve a separate index per device. For reports and reads, send exactly request.size bytes from request.zcl to request.endpoint on request.cluster. Wait for a response matching the device, endpoint, operation and transaction. Inspect individual attribute statuses. Advance only on success. Timeouts and failures require an explicit retry or a reported failure. A successful bind does not prove a device reports values.

For synchronous tests or an independent worker, zigbee::Configure(profile, next, sequence, confirm, context) invokes a callback with the same requests. Start next at zero. Return true from the callback only after confirmation. False stops at the failed step and retains the index for retry. Each attempt consumes a sequence value. A missing plan returns false. The library opens no transport.

## Explicit commands

ZB_COMMAND("name", endpoint, cluster, command, payload...) defines a fixed client command triggered by value 1. ZB_WRITE("name", endpoint, cluster, manufacturer, attribute, type, minimum, maximum, step) declares a writable numeric field. The supported types are unsigned byte 0x20, enum 0x30 and signed 16-bit 0x29. Limits and steps use raw integer units.

Call zigbee::EncodeCommand(profile, name, value, sequence) only after independently authorizing the request. Unsupported operations and invalid values return no request. The encoder never sends a command. A request does not confirm a new reading. Process a matching response or read back the value. Setup cannot start a siren or silence an alarm.

## Heiman HS1SA-E-PLUS

[Source](../devices/heiman/hs1sa_e_plus.cpp) and [synthetic fixtures](../tests/heiman/hs1sa_e_plus.json). The plan assumes endpoint 1. It binds power, manufacturer and temperature clusters, configures battery and temperature reporting, then reads six groups. The battery change is 10 half-percent units. Temperature change is 100 hundredths of a degree. Verify actual intervals on the device.

The model accepts IAS Zone notifications, successful reads and reports. The extended cluster is 0xFC90 with manufacturer code 0x120B. Pass the full frame to DecodeFrame. Send the same frame to the decoder for each requested property. The decoder checks all record boundaries before returning. For example, cluster 0xFC90 with bytes 1C 0B 12 01 0A 16 00 20 7B 18 00 20 01 17 00 20 03 yields smoke_level 123/100, smoke_unit 1 and chamber_contamination 3.

| Field | Interpretation |
| --- | --- |
| smoke, test, tamper, battery_low | Independent IAS bits 0, 8, 2 and 3. Check the test bit separately. |
| battery, voltage, temperature | Percent, millivolts and degrees Celsius after division. |
| smoke_level, smoke_unit | Optical measurement divided by 100. Unit 0 is dB/m and 1 is %ft OBS. Never infer an alarm threshold from this reading. |
| chamber_contamination | 0 normal, 1 light, 2 medium, 3 critical. |
| fault_state | Raw mask. Bits 0 through 3 indicate general, open circuit, short circuit and contamination faults. |
| muted | Raw mask. Bits 0 through 5 indicate general, alarm, fault, battery, end-of-life and warning mute states. |
| temporary_mute, heartbeat_indicator | Reported booleans. Explicit writes accept 0 or 1. |
| interconnectable, link_available | Boolean and raw enum views of attribute 0x1007. Codes 0 through 4 indicate inactive, smoke, CO, gas and heat interconnection states. They do not establish a local alarm. |
| siren_for_automation_only, alias siren | 0 stop, 1 smoke sound, 2 CO sound. Sound selection does not imply detection of either hazard. |
| temperature_offset | Read in degrees Celsius. Write hundredths from -1500 to 1500 in steps of 10. |
| reported_packages, rejoin_count, reboot_count | Unsigned counters, accepted range 0 through 60000. |
| identify, trigger_selftest | Explicit one-shot commands. Value 1 requests identification or a self-test. |

The simulation does not establish hardware compatibility or safety certification. Verify firmware, setup responses, actual reports and physical behavior separately. Keep alarm and sounder control behind an independent authorization decision.

## Review unimplemented features

Run `python3 -B tools/display.py --review --only ikea.90504044` for an offline design review. Run `python3 -B tools/display.py --review build/Review.json` to translate the entire catalog, including conditional features, nested groups, color coordinates, schedules and list items. This separate export includes implemented features as well. Every suggestion is disabled. Catalog hints describe potential operations only. Sensitive entries omit hints and options. Channel names are logical labels, never numeric routing instructions.

Only load the normal Display.json in a live client. Never merge suggestions into effective permissions. To implement a missing property, verify its endpoint, units, wire type, command and limits. Add the declaration and synthetic tests to the adapter, then rebuild.
