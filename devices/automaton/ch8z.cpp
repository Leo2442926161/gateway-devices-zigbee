ZB_DEVICE("AutomatOn", "CH8Z")
ZB_MATCH("_TZE284_1oft6qso", "TS0601")
ZB_POINT(1, "state_l1", 0)
ZB_STATUS("state_l1", "State l1", "Off", "On")
ZB_POINT(2, "state_l2", 0)
ZB_STATUS("state_l2", "State l2", "Off", "On")
ZB_POINT(3, "state_l3", 0)
ZB_STATUS("state_l3", "State l3", "Off", "On")
ZB_POINT(4, "state_l4", 0)
ZB_STATUS("state_l4", "State l4", "Off", "On")
ZB_POINT(5, "state_l5", 0)
ZB_STATUS("state_l5", "State l5", "Off", "On")
ZB_POINT(6, "state_l6", 0)
ZB_STATUS("state_l6", "State l6", "Off", "On")
ZB_POINT(7, "state_l7", 0)
ZB_STATUS("state_l7", "State l7", "Off", "On")
ZB_POINT(8, "state_l8", 0)
ZB_STATUS("state_l8", "State l8", "Off", "On")
ZB_POINT(9, "countdown_l1", 1)
ZB_VALUE("countdown_l1", "Countdown l1", "s")
ZB_POINT(10, "countdown_l2", 1)
ZB_VALUE("countdown_l2", "Countdown l2", "s")
ZB_POINT(11, "countdown_l3", 1)
ZB_VALUE("countdown_l3", "Countdown l3", "s")
ZB_POINT(12, "countdown_l4", 1)
ZB_VALUE("countdown_l4", "Countdown l4", "s")
ZB_POINT(13, "countdown_l5", 1)
ZB_VALUE("countdown_l5", "Countdown l5", "s")
ZB_POINT(14, "countdown_l6", 1)
ZB_VALUE("countdown_l6", "Countdown l6", "s")
ZB_POINT(15, "countdown_l7", 1)
ZB_VALUE("countdown_l7", "Countdown l7", "s")
ZB_POINT(16, "countdown_l8", 1)
ZB_VALUE("countdown_l8", "Countdown l8", "s")

ZB_DECODE
{
    // One point per report. The two-byte transaction ID precedes the point header.
    if (cluster != 0xef00 || zcl.size() < 10 || (zcl[0] != 0x09 && zcl[0] != 0x19) || zcl[2] != 0x02)
    {
        return std::nullopt;
    }
    const size_t length = (static_cast<uint8_t>(zcl[7]) << 8) | static_cast<uint8_t>(zcl[8]);
    if (length != zcl.size() - 9)
    {
        return std::nullopt;
    }
    const auto value = DecodePoint(profile, static_cast<uint8_t>(zcl[5]), static_cast<uint8_t>(zcl[6]), zcl.substr(9));
    if (value && value->property == property)
    {
        return value;
    }
    return std::nullopt;
}
