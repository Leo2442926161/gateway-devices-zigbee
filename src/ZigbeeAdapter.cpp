#include "ZigbeeAdapter.h"

#include <algorithm>
#include <iterator>

namespace zigbee {

struct Profile
{
    const char * id;
    uint32_t rules;
    uint16_t firstPoint;
    uint8_t pointCount;
    uint16_t group;
    uint16_t plan;
    FrameDecoder * decoder;
};

namespace {
struct Plan
{
    uint16_t firstStep;
    uint16_t steps;
    uint16_t firstControl;
    uint16_t controls;
};

struct Control
{
    const char * name;
    int32_t minimum;
    int32_t maximum;
    uint16_t step;
    uint8_t width;
    Request request;
};

Request WithSequence(Request request, uint8_t sequence)
{
    if (request.size)
    {
        request.zcl[(request.zcl[0] & 4) ? 3 : 1] = sequence;
    }
    return request;
}

struct Point
{
    const char * property;
    uint8_t number;
    uint16_t divisor;
};

} // namespace

#define ZB_BIND(...)
#define ZB_REPORT(...)
#define ZB_READ(...)
#define ZB_COMMAND(...)
#define ZB_WRITE(...)
#define ZB_DEVICE(...)
#define ZB_MODEL(...)
#define ZB_MATCH(...)
#define ZB_RULES(...)
#define ZB_FINGERPRINT(...)
#define ZB_POINT(...)
#define ZB_TEST(...)
#define ZB_REJECT(...)
#define ZB_MESSAGE(...)
#define ZB_DECODE std::optional<Reading> Decode([[maybe_unused]] const Profile & profile, uint16_t cluster, \
                                                std::string_view zcl, [[maybe_unused]] std::string_view property)
#include "Profiles.inc"
#undef ZB_BIND
#undef ZB_REPORT
#undef ZB_READ
#undef ZB_COMMAND
#undef ZB_WRITE
#undef ZB_DEVICE
#undef ZB_MODEL
#undef ZB_MATCH
#undef ZB_RULES
#undef ZB_FINGERPRINT
#undef ZB_POINT
#undef ZB_TEST
#undef ZB_REJECT
#undef ZB_MESSAGE
#undef ZB_DECODE

namespace {

struct Attribute
{
    uint32_t rule;
    uint16_t cluster;
    uint16_t attribute;
    uint8_t type;
    const char * property;
    int32_t min;
    int32_t max;
    uint16_t divisor;
};

constexpr Attribute kAttributes[] = {
    { kSwitch, 6, 0, 0x10, "state", 0, 1, 1 },
    { kLevel, 8, 0, 0x20, "brightness", 0, 254, 1 },
    { kMired, 0x0300, 7, 0x21, "color_temp", 1, 65534, 1 },
    { kTemperature, 0x0402, 0, 0x29, "temperature", -27315, 32767, 100 },
    { kHumidity, 0x0405, 0, 0x21, "humidity", 0, 10000, 100 },
    { kOccupancy, 0x0406, 0, 0x18, "occupancy", 0, 1, 1 },
    { kBattery, 1, 0x21, 0x20, "battery", 0, 200, 2 },
    { kBatteryFull, 1, 0x21, 0x20, "battery", 0, 100, 1 },
    { kVoltage, 1, 0x20, 0x20, "voltage", 0, 254, 1 },
    { kLocalTemperature, 0x0201, 0, 0x29, "local_temperature", -27315, 32767, 100 },
    { kHeating, 0x0201, 0x12, 0x29, "occupied_heating_setpoint", -27315, 32767, 100 },
    { kPressure, 0x0403, 0, 0x29, "pressure", 0, 32767, 1 },
    { kLift, 0x0102, 8, 0x20, "position", 0, 100, 1 },
    { kLiftInverse, 0x0102, 8, 0x20, "position", 0, 100, 1 },
    { kContactAttribute, 0x0500, 2, 0x19, "contact", 0, 65534, 1 },
    { kMotionAttribute, 0x0500, 2, 0x19, "occupancy", 0, 65534, 1 },
};
} // namespace

std::optional<Request> SetupStep(const Profile & profile, size_t index, uint8_t sequence)
{
    const auto & plan = kPlans[profile.plan];
    if (index >= plan.steps)
    {
        return std::nullopt;
    }
    return WithSequence(kRequests[plan.firstStep + index], sequence);
}

bool Configure(const Profile & profile, size_t & next, uint8_t & sequence, Confirm confirm, void * context)
{
    const auto count = kPlans[profile.plan].steps;
    if (!confirm || !count || next > count)
    {
        return false;
    }
    while (next < count)
    {
        const auto request = SetupStep(profile, next, sequence++);
        if (!request || !confirm(context, *request))
        {
            return false;
        }
        ++next;
    }
    return true;
}

std::optional<Request> EncodeCommand(const Profile & profile, std::string_view property, int32_t value, uint8_t sequence)
{
    const auto & plan = kPlans[profile.plan];
    for (size_t i = 0; i < plan.controls; ++i)
    {
        const auto & control = kControls[plan.firstControl + i];
        if (control.name != property)
        {
            continue;
        }
        if (value < control.minimum || value > control.maximum || (value - control.minimum) % control.step)
        {
            return std::nullopt;
        }
        auto request = WithSequence(control.request, sequence);
        for (size_t j = 0; j < control.width; ++j)
        {
            request.zcl[request.size - control.width + j] = static_cast<uint8_t>(static_cast<uint32_t>(value) >> (8 * j));
        }
        return request;
    }
    return std::nullopt;
}

size_t ProfileCount()
{
    return std::size(kProfiles);
}

const Profile * FindProfile(std::string_view id)
{
    const auto * end = std::end(kProfiles);
    const auto * it  = std::lower_bound(std::begin(kProfiles), end, id,
                                      [](const Profile & row, std::string_view key) { return row.id < key; });
    return it != end && id == it->id ? it : nullptr;
}

bool HasDecoder(const Profile & profile)
{
    return profile.rules || profile.pointCount || profile.decoder;
}

bool AcceptsMessage(const Profile & profile, std::string_view message)
{
    if (message.empty() || message.find('|') != message.npos)
    {
        return false;
    }
    std::string_view list(kMessages[profile.group]);
    while (list.size() > 1)
    {
        list.remove_prefix(1);
        const size_t end = list.find('|');
        if (list.substr(0, end) == message)
        {
            return true;
        }
        list.remove_prefix(end);
    }
    return false;
}

std::optional<Reading> DecodeFrame(const Profile & profile, uint16_t cluster, std::string_view zcl,
                                   std::string_view property)
{
    const auto decoder = profile.decoder ? profile.decoder : DecodeStandardFrame;
    const auto result = decoder(profile, cluster, zcl, property);
    if (!result || !result->divisor || result->property != property)
    {
        return std::nullopt;
    }
    return result;
}

std::optional<Reading> DecodeStandardFrame(const Profile & profile, uint16_t cluster, std::string_view zcl,
                                           std::string_view property)
{
    // One standard server-to-client report or successful read record.
    if (zcl.size() < 7 || (zcl[0] != 0x08 && zcl[0] != 0x18))
    {
        return std::nullopt;
    }
    const uint16_t attribute = static_cast<uint8_t>(zcl[3]) | (static_cast<uint8_t>(zcl[4]) << 8);
    const bool read = zcl[2] == 0x01;
    if ((read && (zcl.size() < 8 || zcl[5] != 0)) || (!read && zcl[2] != 0x0a))
    {
        return std::nullopt;
    }
    const size_t offset = read ? 6 : 5;
    const auto result = DecodeAttribute(profile, cluster, attribute, static_cast<uint8_t>(zcl[offset]), zcl.substr(offset + 1));
    if (result && result->property == property)
    {
        return result;
    }
    return std::nullopt;
}

std::optional<Reading> DecodeAttribute(const Profile & profile, uint16_t cluster, uint16_t attribute, uint8_t type,
                                       std::string_view bytes)
{
    for (const auto & row : kAttributes)
    {
        if (!(profile.rules & row.rule) || cluster != row.cluster || attribute != row.attribute || type != row.type)
        {
            continue;
        }
        const size_t width = (type == 0x29 || type == 0x21 || type == 0x19) ? 2 : 1;
        if (bytes.size() != width)
        {
            return std::nullopt;
        }
        int32_t value = static_cast<uint8_t>(bytes[0]);
        if (width == 2)
        {
            value |= static_cast<uint8_t>(bytes[1]) << 8;
            if (type == 0x29 && value >= 32768)
            {
                value -= 65536;
            }
        }
        if (value < row.min || value > row.max)
        {
            return std::nullopt;
        }
        switch (row.rule)
        {
        case kVoltage:
            value *= 100;
            break;
        case kLiftInverse:
            value = 100 - value;
            break;
        case kContactAttribute:
            value = !(value & 1);
            break;
        case kMotionAttribute:
            value &= 1;
            break;
        default:
            break;
        }
        return Reading{ row.property, value, row.divisor };
    }
    return std::nullopt;
}

std::optional<Reading> DecodeZone(const Profile & profile, std::string_view property, uint16_t status)
{
    if (status == 0xffff)
    {
        return std::nullopt;
    }
    if (property == "smoke" && (profile.rules & kSmoke))
    {
        return Reading{ "smoke", status & 1, 1 };
    }
    if (property == "test" && (profile.rules & kTest))
    {
        return Reading{ "test", (status >> 8) & 1, 1 };
    }
    if (property == "contact" && (profile.rules & kContact))
    {
        return Reading{ "contact", !(status & 1), 1 };
    }
    if (property == "occupancy" && (profile.rules & kMotion))
    {
        return Reading{ "occupancy", status & 1, 1 };
    }
    if (property == "tamper" && (profile.rules & kTamper))
    {
        return Reading{ "tamper", (status >> 2) & 1, 1 };
    }
    if (property == "battery_low" && (profile.rules & kLowBattery))
    {
        return Reading{ "battery_low", (status >> 3) & 1, 1 };
    }
    return std::nullopt;
}

std::optional<std::string_view> DecodeAction(const Profile & profile, uint16_t cluster, uint8_t command)
{
    if (cluster == 6 && command == 0 && (profile.rules & kActionOff))
    {
        return "off";
    }
    if (cluster == 6 && command == 1 && (profile.rules & kActionOn))
    {
        return "on";
    }
    if (cluster == 6 && command == 2 && (profile.rules & kActionToggle))
    {
        return "toggle";
    }
    if (cluster == 8 && (command == 3 || command == 7) && (profile.rules & kActionStop))
    {
        return "stop";
    }
    return std::nullopt;
}

std::optional<Reading> DecodePoint(const Profile & profile, uint8_t number, uint8_t type, std::string_view bytes)
{
    for (size_t i = 0; i < profile.pointCount; ++i)
    {
        const auto & point = kPoints[profile.firstPoint + i];
        if (point.number != number)
        {
            continue;
        }
        if (point.divisor == 0 && type == 1 && bytes.size() == 1 && static_cast<uint8_t>(bytes[0]) <= 1)
        {
            return Reading{ point.property, bytes[0], 1 };
        }
        if (point.divisor && type == 2 && bytes.size() == 4)
        {
            uint32_t value = 0;
            for (unsigned char byte : bytes)
            {
                value = (value << 8) | byte;
            }
            return Reading{ point.property, value, point.divisor };
        }
    }
    return std::nullopt;
}

} // namespace zigbee
