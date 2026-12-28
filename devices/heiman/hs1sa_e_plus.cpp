ZB_DEVICE("Heiman", "HS1SA-E-PLUS")
ZB_MODEL("HS1SA-EF-3.0")
ZB_MODEL("HS1SA-E-PLUS")
ZB_RULES(battery, low_battery, smoke, tamper, temperature, test, voltage)

// Endpoint 1. Keep the final battery reporting threshold in half-percent units.
ZB_BIND(1, 0x0001)
ZB_BIND(1, 0xfc90)
ZB_BIND(1, 0x0402)
ZB_REPORT(1, 0x0001, 0, 0x0021, 0x20, 3600, 65000, 10)
ZB_REPORT(1, 0x0402, 0, 0x0000, 0x29, 10, 3600, 100)
ZB_READ(1, 0x0001, 0, 0x0021)
ZB_READ(1, 0x0500, 0, 0x0002, 0x0000, 0x0010, 0x0011)
ZB_READ(1, 0x0402, 0, 0x0000)
ZB_READ(1, 0xfc90, 0x120b, 0x0002, 0x0008, 0x0009, 0x0012)
ZB_READ(1, 0xfc90, 0x120b, 0x1004, 0x1007, 0x0016, 0x0017)
ZB_READ(1, 0xfc90, 0x120b, 0x0018, 0x0019, 0x001a, 0x001b, 0x100d)

// These are explicit requests only. No control is part of setup.
ZB_COMMAND("identify", 1, 0x0003, 0x00, 3, 0)
ZB_COMMAND("trigger_selftest", 1, 0x0500, 0x02, 1, 1)
ZB_WRITE("temporary_mute", 1, 0xfc90, 0x120b, 0x0008, 0x20, 0, 1, 1)
ZB_WRITE("heartbeat_indicator", 1, 0xfc90, 0x120b, 0x1004, 0x20, 0, 1, 1)
ZB_WRITE("siren", 1, 0xfc90, 0x120b, 0x0012, 0x30, 0, 2, 1)
ZB_WRITE("siren_for_automation_only", 1, 0xfc90, 0x120b, 0x0012, 0x30, 0, 2, 1)
ZB_WRITE("temperature_offset", 1, 0xfc90, 0x120b, 0x100d, 0x29, -1500, 1500, 10)

ZB_DECODE
{
    const auto byte = [](char c) { return static_cast<uint8_t>(c); };
    const auto word = [byte](std::string_view data) -> uint16_t { return byte(data[0]) | (byte(data[1]) << 8); };
    if (zcl.size() < 3)
    {
        return std::nullopt;
    }
    const uint8_t control = byte(zcl[0]) & 0xef; // Ignore only the disable-default-response bit.
    if (cluster == 0x0500 && control == 0x09)
    {
        if (zcl.size() != 9 || zcl[2] != 0 || zcl[5] != 0)
        {
            return std::nullopt;
        }
        return DecodeZone(profile, property, word(zcl.substr(3)));
    }

    // Manufacturer-specific reports must carry the Heiman manufacturer code.
    if (cluster == 0xfc90)
    {
        if (control != 0x0c || zcl.size() < 5 || word(zcl.substr(1)) != 0x120b)
        {
            return std::nullopt;
        }
        zcl.remove_prefix(2);
    }
    else if (control != 0x08 || (cluster != 1 && cluster != 0x0402 && cluster != 0x0500))
    {
        return std::nullopt;
    }
    const bool read = zcl[2] == 0x01;
    if (!read && zcl[2] != 0x0a)
    {
        return std::nullopt;
    }
    zcl.remove_prefix(3);

    struct Field
    {
        uint16_t id;
        uint8_t type;
        const char * name;
        uint16_t maximum;
        uint16_t divisor;
    };
    // Fault bits 0..3: general, open circuit, short circuit, contamination.
    // Mute bits 0..5: general, alarm, fault, battery, end of life, warning.
    // Siren: 0 stopped, 1 smoke sound, 2 CO sound. Neither sound confirms an alarm.
    // Smoke unit: 0 dB/m, 1 %ft OBS. Smoke level uses the reported unit.
    constexpr Field fields[] = {
        { 0x0002, 0x21, "fault_state", 0x000f, 1 },
        { 0x0008, 0x20, "temporary_mute", 1, 1 },
        { 0x0009, 0x19, "muted", 0x003f, 1 },
        { 0x0012, 0x30, "siren_for_automation_only", 2, 1 },
        { 0x0016, 0x20, "smoke_level", 254, 100 },
        { 0x0017, 0x20, "chamber_contamination", 3, 1 },
        { 0x0018, 0x20, "smoke_unit", 1, 1 },
        { 0x0019, 0x21, "reboot_count", 60000, 1 },
        { 0x001a, 0x21, "rejoin_count", 60000, 1 },
        { 0x001b, 0x21, "reported_packages", 60000, 1 },
        { 0x1004, 0x20, "heartbeat_indicator", 1, 1 },
        { 0x1007, 0x20, "link_available", 4, 1 },
        { 0x100d, 0x29, "temperature_offset", 1500, 100 },
    };
    std::optional<Reading> result;
    while (!zcl.empty())
    {
        if (zcl.size() < 3)
        {
            return std::nullopt;
        }
        const uint16_t id = word(zcl);
        zcl.remove_prefix(2);
        if (read)
        {
            const uint8_t status = byte(zcl.front());
            zcl.remove_prefix(1);
            if (status != 0)
            {
                continue;
            }
            if (zcl.empty())
            {
                return std::nullopt;
            }
        }
        const uint8_t type = byte(zcl.front());
        zcl.remove_prefix(1);
        size_t width = 0;
        switch (type)
        {
        case 0x20:
        case 0x30:
            width = 1;
            break;
        case 0x19:
        case 0x21:
        case 0x29:
        case 0x31:
            width = 2;
            break;
        case 0xf0:
            width = 8;
            break;
        default:
            return std::nullopt;
        }
        if (zcl.size() < width)
        {
            return std::nullopt;
        }
        const auto data = zcl.substr(0, width);
        zcl.remove_prefix(width);
        std::optional<Reading> current;
        if (cluster == 0x0500)
        {
            if (id == 2 && type == 0x19)
            {
                current = DecodeZone(profile, property, word(data));
            }
        }
        else if (cluster == 0xfc90)
        {
            for (const auto & field : fields)
            {
                if (id != field.id || type != field.type)
                {
                    continue;
                }
                int32_t raw = width == 1 ? byte(data[0]) : word(data);
                if (type == 0x29 && raw >= 32768)
                {
                    raw -= 65536;
                }
                if (raw < -1500 || raw > field.maximum)
                {
                    return std::nullopt;
                }
                if (id == 0x0012 && property == "siren")
                {
                    current = Reading{ "siren", raw, 1 };
                }
                else if (id == 0x1007 && property == "interconnectable")
                {
                    current = Reading{ "interconnectable", raw != 0, 1 };
                }
                else
                {
                    current = Reading{ field.name, raw, field.divisor };
                }
                break;
            }
        }
        else
        {
            current = DecodeAttribute(profile, cluster, id, type, data);
        }
        if (current && current->property == property)
        {
            if (result)
            {
                return std::nullopt;
            }
            result = current;
        }
    }
    return result;
}
