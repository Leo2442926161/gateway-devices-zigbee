ZB_DEVICE("AutomatOn", "CH8Z")
ZB_MATCH("_TZE284_1oft6qso", "TS0601")
ZB_POINT(1, "state_l1", 0)
ZB_POINT(2, "state_l2", 0)
ZB_POINT(3, "state_l3", 0)
ZB_POINT(4, "state_l4", 0)
ZB_POINT(5, "state_l5", 0)
ZB_POINT(6, "state_l6", 0)
ZB_POINT(7, "state_l7", 0)
ZB_POINT(8, "state_l8", 0)
ZB_POINT(9, "countdown_l1", 1)
ZB_POINT(10, "countdown_l2", 1)
ZB_POINT(11, "countdown_l3", 1)
ZB_POINT(12, "countdown_l4", 1)
ZB_POINT(13, "countdown_l5", 1)
ZB_POINT(14, "countdown_l6", 1)
ZB_POINT(15, "countdown_l7", 1)
ZB_POINT(16, "countdown_l8", 1)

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
