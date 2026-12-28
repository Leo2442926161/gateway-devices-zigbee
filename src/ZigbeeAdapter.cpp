#include "ZigbeeAdapter.h"
#include "ZigbeeZcl.h"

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
    uint16_t standard;
    FrameDecoder * decoder;
};

namespace {
struct StandardAccess
{
    uint32_t reads;
    uint32_t writes;
    uint16_t levelMin, levelMax;
    uint16_t miredMin, miredMax;
    uint16_t liftMin, liftMax;
    bool identify;
};

struct Endpoint
{
    const Profile * product;
    uint8_t number;
    Profile profile;
};

struct TextField
{
    const char * key;
    uint16_t cluster;
    uint16_t attribute;
};

struct ManualAttribute
{
    const char * name;
    uint8_t endpoint;
    uint16_t cluster;
    uint16_t manufacturer;
    uint16_t attribute;
    uint8_t minLength;
    uint8_t maxLength; // Zero denotes a read. Passwords are always write-only.
    bool digitsOnly;
};

struct Plan
{
    uint16_t firstStep;
    uint16_t steps;
    uint16_t firstControl;
    uint16_t controls;
    uint16_t firstText;
    uint16_t texts;
    uint16_t firstManual;
    uint16_t manual;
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

enum class Conversion : uint8_t
{
    Numeric,
    NonZero,
};

struct ReportField
{
    zcl::Attribute attribute;
    const char * name;
    int32_t maximum;
    uint16_t divisor = 1;
    Conversion conversion = Conversion::Numeric;
};

[[maybe_unused]] std::optional<Reading> DecodeZoneNotification(const Profile & profile, std::string_view frame,
                                                             std::string_view property)
{
    if (frame.size() != 9 || (frame[0] != 0x09 && frame[0] != 0x19) || frame[2] != 0 || frame[5] != 0)
    {
        return std::nullopt;
    }
    const uint16_t status = static_cast<uint8_t>(frame[3]) | (static_cast<uint8_t>(frame[4]) << 8);
    return DecodeZone(profile, property, status);
}

template <size_t N>
std::optional<Reading> DecodeSensorReports(const Profile & profile, uint16_t cluster, std::string_view zcl,
                                           std::string_view property, uint16_t vendorCluster, uint16_t manufacturer,
                                           const ReportField (&fields)[N])
{
    const auto byte = [](char c) { return static_cast<uint8_t>(c); };
    const auto word = [byte](std::string_view data) -> uint16_t { return byte(data[0]) | (byte(data[1]) << 8); };
    if (zcl.size() < 3)
    {
        return std::nullopt;
    }
    const uint8_t control = byte(zcl[0]) & 0xef; // Ignore only the disable-default-response bit.
    if (cluster == zcl::IasZone::Id && control == 0x09)
    {
        return DecodeZoneNotification(profile, zcl, property);
    }

    // Manufacturer-specific reports must carry the expected manufacturer code.
    if (cluster == vendorCluster)
    {
        if (control != 0x0c || zcl.size() < 5 || word(zcl.substr(1)) != manufacturer)
        {
            return std::nullopt;
        }
        zcl.remove_prefix(2);
    }
    else if (control != 0x08 || (cluster != zcl::PowerConfiguration::Id && cluster != zcl::TemperatureMeasurement::Id && cluster != zcl::IasZone::Id))
    {
        return std::nullopt;
    }
    const auto command = static_cast<zcl::Command>(zcl[2]);
    const bool read = command == zcl::Command::ReadAttributesRsp;
    if (!read && command != zcl::Command::ReportAttributes)
    {
        return std::nullopt;
    }
    zcl.remove_prefix(3);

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
        switch (static_cast<zcl::Type>(type))
        {
        case zcl::Type::Uint8:
        case zcl::Type::Enum8:
            width = 1;
            break;
        case zcl::Type::Bitmap16:
        case zcl::Type::Uint16:
        case zcl::Type::Int16:
        case zcl::Type::Enum16:
            width = 2;
            break;
        case zcl::Type::IeeeAddress:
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
        if (cluster == zcl::IasZone::Id)
        {
            if (zcl::IasZone::ZoneStatus.Matches(cluster, id, type))
            {
                current = DecodeZone(profile, property, word(data));
            }
        }
        else if (cluster == vendorCluster)
        {
            for (const auto & field : fields)
            {
                if (!field.attribute.Matches(cluster, id, type))
                {
                    continue;
                }
                int32_t raw = width == 1 ? byte(data[0]) : word(data);
                if (field.attribute.type == zcl::Type::Int16 && raw >= 32768)
                {
                    raw -= 65536;
                }
                if (raw < -field.maximum || raw > field.maximum)
                {
                    return std::nullopt;
                }
                if (property == field.name)
                {
                    const auto value = field.conversion == Conversion::NonZero ? raw != 0 : raw;
                    current = Reading{ field.name, value, field.divisor };
                    break;
                }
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

} // namespace

#define ZB_CLUSTER(name, number, code) namespace name { inline constexpr uint16_t Id = number, Manufacturer = code; }
#define ZB_FIELD(group, name, number, type) namespace group { inline constexpr zcl::Attribute name{ Id, number, zcl::Type::type }; }
#define ZB_BIND(...)
#define ZB_REPORT(...)
#define ZB_READ(...)
#define ZB_GET(...)
#define ZB_COMMAND(...)
#define ZB_WRITE(...)
#define ZB_ENDPOINT(...)
#define ZB_RELAY(...)
#define ZB_TEXT(...)
#define ZB_EXPOSE(...)
#define ZB_VALUE(...)
#define ZB_UNITFROM(...)
#define ZB_STATUS(...)
#define ZB_FLAGS(...)
#define ZB_SELECT(...)
#define ZB_SWITCH(...)
#define ZB_INPUT(...)
#define ZB_BUTTON(...)
#define ZB_ALIAS(...)
#define ZB_DEVICE(...)
#define ZB_MODEL(...)
#define ZB_MATCH(...)
#define ZB_RESERVED(...)
#define ZB_IDENTIFY()
#define ZB_PROPERTY(...)
#define ZB_SLIDER(...)
#define ZB_RULES(...)
#define ZB_FINGERPRINT(...)
#define ZB_POINT(...)
#define ZB_TEST(...)
#define ZB_REJECT(...)
#define ZB_MESSAGE(...)
#define ZB_DECODE std::optional<Reading> Decode([[maybe_unused]] const Profile & profile, uint16_t cluster, \
                                                std::string_view zcl, [[maybe_unused]] std::string_view property)
#include "Profiles.inc"
#undef ZB_CLUSTER
#undef ZB_FIELD
#undef ZB_BIND
#undef ZB_REPORT
#undef ZB_READ
#undef ZB_GET
#undef ZB_COMMAND
#undef ZB_WRITE
#undef ZB_ENDPOINT
#undef ZB_RELAY
#undef ZB_TEXT
#undef ZB_EXPOSE
#undef ZB_VALUE
#undef ZB_UNITFROM
#undef ZB_STATUS
#undef ZB_FLAGS
#undef ZB_SELECT
#undef ZB_SWITCH
#undef ZB_INPUT
#undef ZB_BUTTON
#undef ZB_ALIAS
#undef ZB_DEVICE
#undef ZB_MODEL
#undef ZB_MATCH
#undef ZB_RESERVED
#undef ZB_IDENTIFY
#undef ZB_PROPERTY
#undef ZB_SLIDER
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
    zcl::Attribute field;
    const char * property;
    int32_t min;
    int32_t max;
    uint16_t divisor;
};

constexpr Attribute kAttributes[] = {
    { kSwitch, zcl::OnOff::OnOff, "state", 0, 1, 1 },
    { kLevel, zcl::LevelControl::CurrentLevel, "brightness", 0, 254, 1 },
    { kMired, zcl::ColorControl::ColorTemperature, "color_temp", 1, 65534, 1 },
    { kTemperature, zcl::TemperatureMeasurement::MeasuredValue, "temperature", -27315, 32767, 100 },
    { kHumidity, zcl::RelativeHumidityMeasurement::MeasuredValue, "humidity", 0, 10000, 100 },
    { kOccupancy, zcl::OccupancySensing::Occupancy, "occupancy", 0, 1, 1 },
    { kBattery, zcl::PowerConfiguration::BatteryPercentageRemaining, "battery", 0, 200, 2 },
    { kBatteryFull, zcl::PowerConfiguration::BatteryPercentageRemaining, "battery", 0, 100, 1 },
    { kVoltage, zcl::PowerConfiguration::BatteryVoltage, "voltage", 0, 254, 1 },
    { kLocalTemperature, zcl::Thermostat::LocalTemperature, "local_temperature", -27315, 32767, 100 },
    { kHeating, zcl::Thermostat::OccupiedHeatingSetpoint, "occupied_heating_setpoint", -27315, 32767, 100 },
    { kPressure, zcl::PressureMeasurement::MeasuredValue, "pressure", 0, 32767, 1 },
    { kLift, zcl::WindowCovering::CurrentPositionLiftPercentage, "position", 0, 100, 1 },
    { kLiftInverse, zcl::WindowCovering::CurrentPositionLiftPercentage, "position", 0, 100, 1 },
    { kContactAttribute, zcl::IasZone::ZoneStatus, "contact", 0, 65534, 1 },
    { kMotionAttribute, zcl::IasZone::ZoneStatus, "occupancy", 0, 65534, 1 },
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

namespace {
const ManualAttribute * FindManual(const Profile & profile, std::string_view name)
{
    const auto & plan = kPlans[profile.plan];
    for (size_t i = 0; i < plan.manual; ++i)
    {
        const auto & item = kManualAttributes[plan.firstManual + i];
        if (item.name == name)
        {
            return &item;
        }
    }
    return nullptr;
}

Request AttributeRequest(const ManualAttribute & field, uint8_t sequence)
{
    const bool write = field.maxLength != 0;
    Request request{ write ? Operation::Write : Operation::Read, field.endpoint, field.cluster, 0, {} };
    const auto putWord = [&](uint16_t word) {
        request.zcl[request.size++] = static_cast<uint8_t>(word);
        request.zcl[request.size++] = static_cast<uint8_t>(word >> 8);
    };
    request.zcl[request.size++] = field.manufacturer ? 4 : 0;
    if (field.manufacturer)
    {
        putWord(field.manufacturer);
    }
    request.zcl[request.size++] = sequence;
    request.zcl[request.size++] = static_cast<uint8_t>(write ? zcl::Command::WriteAttributes : zcl::Command::ReadAttributes);
    putWord(field.attribute);
    return request;
}
} // namespace

std::optional<Request> EncodeRead(const Profile & profile, std::string_view property, uint8_t sequence)
{
    const auto * field = FindManual(profile, property);
    if (!field || field->maxLength)
    {
        return std::nullopt;
    }
    return AttributeRequest(*field, sequence);
}

std::optional<Request> ReadAt(const Profile & profile, uint8_t endpoint, std::string_view property, uint8_t sequence)
{
    if (!endpoint || endpoint > 240)
    {
        return std::nullopt;
    }
    for (const auto & row : kAttributes)
    {
        if ((kStandard[profile.standard].reads & row.rule) && row.property == property)
        {
            return AttributeRequest({ row.property, endpoint, row.field.cluster, 0, row.field.id, 0, 0, false }, sequence);
        }
    }
    return std::nullopt;
}

std::optional<Request> InvokeAt(const Profile & profile, uint8_t endpoint, std::string_view property, uint8_t sequence)
{
    if (!endpoint || endpoint > 240 || property != "identify" || !kStandard[profile.standard].identify)
    {
        return std::nullopt;
    }
    return Request{ Operation::Command, endpoint, zcl::Identify::Id, 5, { 1, sequence, 0, 3, 0 } };
}

std::optional<Request> SetAt(const Profile & profile, uint8_t endpoint, std::string_view property, int32_t value,
                             uint8_t sequence)
{
    if (!endpoint || endpoint > 240)
    {
        return std::nullopt;
    }
    const auto & access = kStandard[profile.standard];
    for (const auto & row : kAttributes)
    {
        if (!(row.rule & access.writes) || row.property != property)
        {
            continue;
        }
        Request request{ Operation::Command, endpoint, row.field.cluster, 3, { 1, sequence } };
        if (row.rule == kSwitch && (value == 0 || value == 1))
        {
            request.zcl[2] = static_cast<uint8_t>(value);
        }
        else if (row.rule == kLevel && value >= access.levelMin && value <= access.levelMax)
        {
            request.zcl[2] = 0x04; // Move to level with on/off, zero transition time.
            request.zcl[3] = static_cast<uint8_t>(value);
            request.size = 6;
        }
        else if (row.rule == kMired && value >= access.miredMin && value <= access.miredMax)
        {
            request.zcl[2] = 0x0a; // Move to color temperature, zero transition time.
            request.zcl[3] = static_cast<uint8_t>(value);
            request.zcl[4] = static_cast<uint8_t>(value >> 8);
            request.size = 7;
        }
        else if ((row.rule == kLift || row.rule == kLiftInverse) && value >= access.liftMin && value <= access.liftMax)
        {
            request.zcl[2] = 0x05; // Go to lift percentage.
            request.zcl[3] = static_cast<uint8_t>(row.rule == kLiftInverse ? 100 - value : value);
            request.size = 4;
        }
        else
        {
            return std::nullopt;
        }
        return request;
    }
    return std::nullopt;
}

bool WithPasswordRequest(const Profile & profile, std::string_view property, std::string_view value,
                         uint8_t sequence, Confirm consume, void * context)
{
    const auto * field = FindManual(profile, property);
    if (!consume || !field || !field->maxLength || value.size() < field->minLength || value.size() > field->maxLength)
    {
        return false;
    }
    for (unsigned char c : value)
    {
        if (field->digitsOnly ? (c < '0' || c > '9') : (c < 32 || c > 126))
        {
            return false;
        }
    }
    auto request = AttributeRequest(*field, sequence);
    if (request.size + 2 + value.size() > sizeof(request.zcl))
    {
        return false;
    }
    struct Wipe
    {
        Request & request;
        ~Wipe()
        {
            volatile uint8_t * bytes = request.zcl;
            for (size_t i = 0; i < sizeof(request.zcl); ++i)
            {
                bytes[i] = 0;
            }
        }
    } wipe{ request };
    request.zcl[request.size++] = static_cast<uint8_t>(zcl::Type::CharString);
    request.zcl[request.size++] = static_cast<uint8_t>(value.size());
    std::copy(value.begin(), value.end(), request.zcl + request.size);
    request.size += static_cast<uint8_t>(value.size());
    return consume(context, request);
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

const Profile * FindEndpoint(const Profile & product, uint8_t endpoint)
{
    for (const auto & entry : kEndpoints)
    {
        if (entry.product == &product && entry.number == endpoint)
        {
            return &entry.profile;
        }
    }
    return nullptr;
}

bool HasDecoder(const Profile & profile)
{
    if (profile.rules || profile.pointCount || profile.decoder || kPlans[profile.plan].texts)
    {
        return true;
    }
    for (const auto & entry : kEndpoints)
    {
        if (entry.product == &profile && HasDecoder(entry.profile))
        {
            return true;
        }
    }
    return false;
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

namespace {
struct Record
{
    uint16_t attribute;
    uint8_t type;
    std::string_view data;
};

std::optional<Record> SingleRecord(std::string_view zcl)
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
    return Record{ attribute, static_cast<uint8_t>(zcl[offset]), zcl.substr(offset + 1) };
}
} // namespace

std::optional<std::string_view> DecodeTextFrame(const Profile & profile, uint16_t cluster,
                                                std::string_view frame, std::string_view property)
{
    const auto record = SingleRecord(frame);
    if (!record || record->type != static_cast<uint8_t>(zcl::Type::CharString) || record->data.empty())
    {
        return std::nullopt;
    }
    const auto length = static_cast<uint8_t>(record->data.front());
    const auto text = record->data.substr(1);
    if (length == 0xff || length != text.size() ||
        !std::all_of(text.begin(), text.end(), [](unsigned char c) { return c >= 32 && c <= 126; }))
    {
        return std::nullopt;
    }
    const auto & plan = kPlans[profile.plan];
    for (size_t i = 0; i < plan.texts; ++i)
    {
        const auto & field = kTextFields[plan.firstText + i];
        if (cluster == field.cluster && record->attribute == field.attribute && property == field.key)
        {
            return text;
        }
    }
    return std::nullopt;
}

std::optional<Reading> DecodeStandardFrame(const Profile & profile, uint16_t cluster, std::string_view zcl,
                                           std::string_view property)
{
    const auto record = SingleRecord(zcl);
    if (!record)
    {
        return std::nullopt;
    }
    const auto result = DecodeAttribute(profile, cluster, record->attribute, record->type, record->data);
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
        if (!(profile.rules & row.rule) || !row.field.Matches(cluster, attribute, type))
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
    struct Alarm
    {
        uint32_t rule;
        const char * key;
    };
    constexpr Alarm alarms[] = {
        { kSmoke, "smoke" }, { kWaterLeak, "water_leak" }, { kGas, "gas" },
        { kCarbonMonoxide, "carbon_monoxide" }, { kVibration, "vibration" }, { kAlarm, "alarm" },
    };
    for (const auto & alarm : alarms)
    {
        if ((profile.rules & alarm.rule) && property == alarm.key)
        {
            return Reading{ alarm.key, status & 1, 1 };
        }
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
