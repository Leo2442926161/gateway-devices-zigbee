ZB_DEVICE("Heiman", "HS1SA-E-PLUS")
ZB_MATCH("HEIMAN", "HS1SA-EF-3.0")
ZB_MATCH("HEIMAN", "HS1SA-E-PLUS")
ZB_RULES(battery, low_battery, smoke, tamper, temperature, test, voltage)

// Manufacturer-specific fields on the alarm endpoint.
ZB_CLUSTER(Alarm, 0xFC90, 0x120B)
ZB_FIELD(Alarm, FaultState, 0x0002, Uint16)
ZB_FIELD(Alarm, TemporaryMute, 0x0008, Uint8)
ZB_FIELD(Alarm, Muted, 0x0009, Bitmap16)
ZB_FIELD(Alarm, SirenMode, 0x0012, Enum8)
ZB_FIELD(Alarm, SmokeLevel, 0x0016, Uint8)
ZB_FIELD(Alarm, ChamberContamination, 0x0017, Uint8)
ZB_FIELD(Alarm, SmokeUnit, 0x0018, Uint8)
ZB_FIELD(Alarm, RebootCount, 0x0019, Uint16)
ZB_FIELD(Alarm, RejoinCount, 0x001a, Uint16)
ZB_FIELD(Alarm, ReportedPackages, 0x001b, Uint16)
ZB_FIELD(Alarm, HeartbeatIndicator, 0x1004, Uint8)
ZB_FIELD(Alarm, LinkAvailable, 0x1007, Uint8)
ZB_FIELD(Alarm, TemperatureOffset, 0x100d, Int16)

// Bind, configure reporting and read initial state.
ZB_BIND(Endpoint(1), PowerConfiguration)
ZB_BIND(Endpoint(1), Alarm)
ZB_BIND(Endpoint(1), TemperatureMeasurement)
ZB_REPORT(Endpoint(1), PowerConfiguration, BatteryPercentageRemaining, MinSeconds(3600), MaxSeconds(65000), HalfPercent(10))
ZB_REPORT(Endpoint(1), TemperatureMeasurement, MeasuredValue, MinSeconds(10), MaxSeconds(3600), CentiCelsius(100))
ZB_READ(Endpoint(1), PowerConfiguration, BatteryPercentageRemaining)
ZB_READ(Endpoint(1), IasZone, ZoneStatus, ZoneState, IasCieAddress, ZoneId)
ZB_READ(Endpoint(1), TemperatureMeasurement, MeasuredValue)
ZB_READ(Endpoint(1), Alarm, FaultState, TemporaryMute, Muted, SirenMode)
ZB_READ(Endpoint(1), Alarm, HeartbeatIndicator, LinkAvailable, SmokeLevel, ChamberContamination)
ZB_READ(Endpoint(1), Alarm, SmokeUnit, RebootCount, RejoinCount, ReportedPackages, TemperatureOffset)

// Explicit controls only. Siren modes are stop (0), smoke sound (1) and CO sound (2).
ZB_COMMAND("identify", Endpoint(1), Identify, Identify, Seconds(3))
ZB_COMMAND("trigger_selftest", Endpoint(1), IasZone, InitiateTestMode, Seconds(1), Sensitivity(1))
ZB_WRITE("temporary_mute", Endpoint(1), Alarm, TemporaryMute, Min(0), Max(1), Step(1))
ZB_WRITE("heartbeat_indicator", Endpoint(1), Alarm, HeartbeatIndicator, Min(0), Max(1), Step(1))
ZB_WRITE("siren", Endpoint(1), Alarm, SirenMode, Min(0), Max(2), Step(1))
ZB_WRITE("siren_for_automation_only", Endpoint(1), Alarm, SirenMode, Min(0), Max(2), Step(1))
ZB_WRITE("temperature_offset", Endpoint(1), Alarm, TemperatureOffset, Min(-1500), Max(1500), Step(10))

ZB_DECODE
{
    // Optical level uses hundredths of the reported unit. Temperature offset uses hundredths of a degree C.
    constexpr ReportField fields[] = {
        { Alarm::FaultState, "fault_state", 0x000f },
        { Alarm::TemporaryMute, "temporary_mute", 1 },
        { Alarm::Muted, "muted", 0x003f },
        { Alarm::SirenMode, "siren_for_automation_only", 2 },
        { Alarm::SirenMode, "siren", 2 },
        { Alarm::SmokeLevel, "smoke_level", 254, 100 },
        { Alarm::ChamberContamination, "chamber_contamination", 3 },
        { Alarm::SmokeUnit, "smoke_unit", 1 },
        { Alarm::RebootCount, "reboot_count", 60000 },
        { Alarm::RejoinCount, "rejoin_count", 60000 },
        { Alarm::ReportedPackages, "reported_packages", 60000 },
        { Alarm::HeartbeatIndicator, "heartbeat_indicator", 1 },
        { Alarm::LinkAvailable, "link_available", 4 },
        { Alarm::LinkAvailable, "interconnectable", 4, 1, Conversion::NonZero },
        { Alarm::TemperatureOffset, "temperature_offset", 1500, 100 },
    };
    return DecodeSensorReports(profile, cluster, zcl, property, Alarm::Id, Alarm::Manufacturer, fields);
}
