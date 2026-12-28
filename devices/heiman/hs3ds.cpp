ZB_DEVICE("Heiman", "HS3DS")
ZB_MODEL("DoorSensor-N")
ZB_MODEL("DoorSensor-N-3.0")
ZB_RULES(battery, contact, low_battery, tamper, voltage)

ZB_BIND(1, 0x0001)
ZB_REPORT(1, 0x0001, 0, 0x0021, 0x20, 3600, 65000, 0)
ZB_READ(1, 0x0001, 0, 0x0021)

ZB_DECODE
{
    if (cluster != 0x0500)
    {
        return DecodeStandardFrame(profile, cluster, zcl, property);
    }
    // Zone Status Change Notification with status, extended status, zone ID and delay.
    if (zcl.size() != 9 || (zcl[0] != 0x09 && zcl[0] != 0x19) || zcl[2] != 0 || zcl[5] != 0)
    {
        return std::nullopt;
    }
    const uint16_t status = static_cast<uint8_t>(zcl[3]) | (static_cast<uint8_t>(zcl[4]) << 8);
    return DecodeZone(profile, property, status);
}
