#include "ZigbeeAdapter.h"
#include "ZigbeeMatch.h"
#include "ZigbeeZcl.h"

#include <algorithm>
#include <initializer_list>

namespace {
using namespace zigbee;

static_assert(zcl::Basic::ManufacturerName.Matches(0, 4, 0x42));
static_assert(zcl::Basic::ModelIdentifier.Matches(0, 5, 0x42));
static_assert(zcl::PowerConfiguration::BatteryPercentageRemaining.Matches(1, 33, 0x20));
static_assert(zcl::TemperatureMeasurement::MeasuredValue.Matches(0x0402, 0, 0x29));
static_assert(zcl::RelativeHumidityMeasurement::MeasuredValue.Matches(0x0405, 0, 0x21));
static_assert(zcl::IasZone::ZoneStatus.Matches(0x0500, 2, 0x19));
static_assert(zcl::ElectricalMeasurement::ActivePower.Matches(0x0B04, 0x050B, 0x29));
static_assert(zcl::Metering::CurrentSummDelivered.Matches(0x0702, 0, 0x25));
static_assert(zcl::OtaUpgrade::Client::CurrentFileVersion.Matches(0x0019, 2, 0x23));

bool Matches(std::optional<Request> request, Operation op, uint16_t cluster, std::initializer_list<uint8_t> bytes)
{
    return request && request->operation == op && request->endpoint == 1 && request->cluster == cluster &&
        request->size == bytes.size() && std::equal(bytes.begin(), bytes.end(), request->zcl);
}

bool CheckDpPanel(const Profile & profile)
{
    using namespace std::literals;
    constexpr auto frame = "\x19\x2a\x02\x34\x12"
                           "\x01\x01\x00\x01\x01"
                           "\x02\x02\x00\x04\xff\xff\xff\xf6"
                           "\x03\x04\x00\x01\x01"
                           "\x04\x05\x00\x02\x00\x03"
                           "\x05\x03\x00\x02OK"
                           "\x06\x00\x00\x02\x00\xff"sv;
    const auto offset = DecodeFrame(profile, DataPointCluster, frame, "offset");
    const auto flags = DecodeFrame(profile, DataPointCluster, frame, "flags");
    if (!offset || offset->value != -10 || offset->divisor != 10 || !flags || flags->value != 3 ||
        DecodeTextFrame(profile, DataPointCluster, frame, "name") != "OK"sv ||
        DecodeRawDp(profile, DataPointCluster, frame, "payload") != "\x00\xff"sv ||
        DecodeFrame(profile, DataPointCluster, frame.substr(0, frame.size() - 1), "state_l1") ||
        DecodeFrame(profile, DataPointCluster, "\x19\x01\x02\x00\x00\x03\x04\x00\x01\x02"sv, "mode") ||
        DecodeTextFrame(profile, DataPointCluster, "\x19\x01\x02\x00\x00\x07\x03\x00\x01X"sv, "access_code"))
    {
        return false;
    }
    const auto verify = [](void *, const Request & req) {
        return Matches(req, Operation::Command, DataPointCluster, { 17, 42, 0, 52, 18, 7, 3, 0, 4, 48, 48, 49, 50 });
    };
    return WithDpPassword(profile, 1, "access_code", "0012", 42, 0x1234, verify, nullptr) &&
        !WithDpPassword(profile, 1, "access_code", "12xy", 42, 0x1234, verify, nullptr) &&
        !EncodeDp(profile, 1, "access_code", 1, 42, 1) &&
        Matches(ReplyDpTime(profile, 1, "\x19\x2a\x24\x00\x00"sv, 946684801, 3600),
                Operation::Command, DataPointCluster, { 1, 42, 36, 8, 0, 0, 0, 0, 1, 0, 0, 14, 17 });
}

bool CheckDpSwitch(const Profile & profile)
{
    using namespace std::literals;
    constexpr auto response = "\x19\x2a\x01\x34\x12\x18\x01\x00\x01\x01\x19\x01\x00\x01\x00"sv;
    constexpr auto duplicate = "\x19\x2a\x02\x34\x12\x18\x01\x00\x01\x01\x18\x01\x00\x01\x00"sv;
    constexpr auto time = "\x19\x2a\x24\x00\x00"sv;
    const auto a = DecodeFrame(profile, DataPointCluster, response, "state_l1");
    const auto b = DecodeFrame(profile, DataPointCluster, response, "state_l2");
    return a && b && a->value == 1 && b->value == 0 &&
        MatchesDpResponse(profile, response, 0x1234, "state_l1") &&
        !MatchesDpResponse(profile, response, 0x1235, "state_l1") &&
        !MatchesDpResponse(profile, response, 0x1234, "state_l3") &&
        !DecodeFrame(profile, DataPointCluster, duplicate, "state_l1") &&
        !DecodeFrame(profile, 6, response, "state_l1") && !EncodeDp(profile, 0, "state_l1", 1, 42, 1) &&
        Matches(EncodeDp(profile, 1, "state_l1", 1, 42, 0x1234), Operation::Command, DataPointCluster,
                { 17, 42, 0, 52, 18, 24, 1, 0, 1, 1 }) &&
        Matches(DpSetupStep(profile, 1, 0, 42), Operation::Read, 0, { 0, 42, 0, 4, 0, 0, 0, 1, 0, 5, 0, 7, 0, 0xfe, 0xff }) &&
        Matches(DpSetupStep(profile, 1, 1, 42), Operation::Command, DataPointCluster, { 1, 42, 3 }) &&
        !DpSetupStep(profile, 1, 2, 42) && !QueryAllDp(profile, 241, 42) &&
        Matches(ReplyDpTime(profile, 1, time, 1, 3600), Operation::Command, DataPointCluster,
                { 1, 42, 36, 8, 0, 0, 0, 0, 1, 0, 0, 14, 17 }) &&
        !ReplyDpTime(profile, 1, response, 1, 3600) && !ReplyDpTime(profile, 1, time, 1, -3600);
}

bool ConfirmUntilFailure(void * context, const Request & request)
{
    auto & calls = *static_cast<unsigned *>(context);
    ++calls;
    return calls != 4 && request.operation != Operation::Write && request.operation != Operation::Command;
}

bool CheckCarbonMonoxide(const Profile & profile)
{
    constexpr auto cluster = zcl::CarbonMonoxideConcentration::Id;
    if (!Matches(SetupStep(profile, 6, 7), Operation::Report, cluster,
                 { 0, 7, 6, 0, 0, 0, 0x39, 1, 0, 0x40, 0x38, 0xac, 0xc5, 0x27, 0x37 }) ||
        !Matches(EncodeRead(profile, "co", 8), Operation::Read, cluster, { 0, 8, 0, 0, 0 }) ||
        !Matches(EncodeRead(profile, "alarm_state", 8), Operation::Read, 0xfc90, { 4, 11, 18, 8, 0, 19, 0 }) ||
        !Matches(EncodeCommand(profile, "identify", 1, 7), Operation::Command, 3, { 1, 7, 0, 3, 0 }) ||
        !Matches(EncodeCommand(profile, "trigger_selftest", 1, 7), Operation::Command, 1280, { 1, 7, 2, 1, 1 }) ||
        !Matches(EncodeCommand(profile, "temporary_mute", 1, 7), Operation::Write, 0xfc90,
                 { 4, 11, 18, 7, 2, 8, 0, 0x20, 1 }) ||
        !Matches(EncodeCommand(profile, "heartbeat_indicator", 0, 7), Operation::Write, 0xfc90,
                 { 4, 11, 18, 7, 2, 4, 16, 0x20, 0 }) ||
        !Matches(EncodeCommand(profile, "temperature_offset", -150, 7), Operation::Write, 0xfc90,
                 { 4, 11, 18, 7, 2, 13, 16, 0x29, 0x6a, 0xff }) ||
        !Matches(EncodeCommand(profile, "siren_for_automation_only", 2, 7), Operation::Write, 0xfc90,
                 { 4, 11, 18, 7, 2, 18, 0, 0x30, 2 }))
    {
        return false;
    }
    return !EncodeCommand(profile, "co", 0, 1) && !EncodeRead(profile, "carbon_monoxide", 1) &&
        !EncodeCommand(profile, "siren_for_automation_only", 3, 1) &&
        !EncodeCommand(profile, "temperature_offset", 1510, 1) && !EncodeCommand(profile, "temperature_offset", 5, 1);
}

bool CheckSmokeAlarm(const Profile & profile)
{
    if (!Matches(EncodeRead(profile, "siren", 9), Operation::Read, 0xfc90, { 4, 11, 18, 9, 0, 18, 0 }) ||
        !Matches(EncodeRead(profile, "smoke_level", 8), Operation::Read, 0xfc90, { 4, 11, 18, 8, 0, 22, 0 }) ||
        !Matches(EncodeRead(profile, "battery", 7), Operation::Read, 1, { 0, 7, 0, 33, 0 }) ||
        EncodeRead(profile, "identify", 1) || EncodeRead(profile, "voltage", 1))
    {
        return false;
    }
    size_t next = 0;
    uint8_t sequence = 0;
    unsigned calls = 0;
    if (Configure(profile, next, sequence, ConfirmUntilFailure, &calls) || next != 3 || sequence != 4 ||
        !Configure(profile, next, sequence, ConfirmUntilFailure, &calls) || next != 11 || calls != 12 ||
        SetupStep(profile, next, 0))
    {
        return false;
    }
    for (int32_t mode = 0; mode <= 2; ++mode)
    {
        for (auto key : { "siren", "siren_for_automation_only" })
        {
            if (!Matches(EncodeCommand(profile, key, mode, 7), Operation::Write, 0xfc90,
                         { 4, 11, 18, 7, 2, 18, 0, 0x30, static_cast<uint8_t>(mode) }))
            {
                return false;
            }
        }
    }
    return Matches(SetupStep(profile, 0, 0), Operation::Bind, 1, {}) &&
        Matches(SetupStep(profile, 1, 0), Operation::Bind, 0xfc90, {}) &&
        Matches(SetupStep(profile, 2, 0), Operation::Bind, 0x0402, {}) &&
        Matches(SetupStep(profile, 3, 4), Operation::Report, 1, { 0, 4, 6, 0, 33, 0, 32, 16, 14, 232, 253, 10 }) &&
        Matches(SetupStep(profile, 4, 5), Operation::Report, 0x0402, { 0, 5, 6, 0, 0, 0, 41, 10, 0, 16, 14, 100, 0 }) &&
        Matches(SetupStep(profile, 5, 6), Operation::Read, 1, { 0, 6, 0, 33, 0 }) &&
        Matches(SetupStep(profile, 6, 7), Operation::Read, 0x0500, { 0, 7, 0, 2, 0, 0, 0, 16, 0, 17, 0 }) &&
        Matches(SetupStep(profile, 7, 8), Operation::Read, 0x0402, { 0, 8, 0, 0, 0 }) &&
        Matches(SetupStep(profile, 8, 9), Operation::Read, 0xfc90, { 4, 11, 18, 9, 0, 2, 0, 8, 0, 9, 0, 18, 0 }) &&
        Matches(SetupStep(profile, 9, 10), Operation::Read, 0xfc90, { 4, 11, 18, 10, 0, 4, 16, 7, 16, 22, 0, 23, 0 }) &&
        Matches(SetupStep(profile, 10, 11), Operation::Read, 0xfc90, { 4, 11, 18, 11, 0, 24, 0, 25, 0, 26, 0, 27, 0, 13, 16 }) &&
        Matches(EncodeCommand(profile, "identify", 1, 9), Operation::Command, 3, { 1, 9, 0, 3, 0 }) &&
        Matches(EncodeCommand(profile, "trigger_selftest", 1, 8), Operation::Command, 0x0500, { 1, 8, 2, 1, 1 }) &&
        Matches(EncodeCommand(profile, "temperature_offset", -150, 1), Operation::Write, 0xfc90,
                { 4, 11, 18, 1, 2, 13, 16, 41, 106, 255 }) &&
        Matches(EncodeCommand(profile, "temporary_mute", 1, 2), Operation::Write, 0xfc90, { 4, 11, 18, 2, 2, 8, 0, 32, 1 }) &&
        Matches(EncodeCommand(profile, "heartbeat_indicator", 0, 3), Operation::Write, 0xfc90, { 4, 11, 18, 3, 2, 4, 16, 32, 0 }) &&
        !EncodeCommand(profile, "siren", 3, 7) && !EncodeCommand(profile, "siren", -1, 7) &&
        !EncodeCommand(profile, "temperature_offset", 1501, 1) && !EncodeCommand(profile, "temperature_offset", 11, 1) &&
        !EncodeCommand(profile, "temporary_mute", 2, 1) && !EncodeCommand(profile, "smoke", 1, 1);
}
bool CheckChannels(const Profile & product, uint8_t count)
{
    constexpr std::string_view on("\x18\x01\x0a\x00\x00\x10\x01", 7);
    if (FindEndpoint(product, 0) || FindEndpoint(product, count + 1) ||
        DecodeFrame(product, 6, on, "state") || EncodeCommand(product, "state", 1, 7))
    {
        return false;
    }
    for (uint8_t number = 1; number <= count; ++number)
    {
        const auto * channel = FindEndpoint(product, number);
        if (!channel || !HasDecoder(*channel) || EncodeCommand(*channel, "state", 2, 7))
        {
            return false;
        }
        const auto read = EncodeRead(*channel, "state", 3);
        if (!read || read->endpoint != number || read->cluster != 6 || read->operation != Operation::Read)
        {
            return false;
        }
        const auto reading = DecodeFrame(*channel, 6, on, "state");
        if (!reading || reading->value != 1)
        {
            return false;
        }
        for (uint8_t value : { 0, 1 })
        {
            const auto command = EncodeCommand(*channel, "state", value, 7);
            if (!command || command->endpoint != number || command->cluster != 6 ||
                command->operation != Operation::Command || command->size != 3 ||
                command->zcl[0] != 1 || command->zcl[1] != 7 || command->zcl[2] != value)
            {
                return false;
            }
        }
        for (size_t i = 0; i < 3; ++i)
        {
            const auto setup = SetupStep(*channel, i, 7);
            if (!setup || setup->endpoint != number || setup->cluster != 6)
            {
                return false;
            }
        }
    }
    return true;
}
bool CheckSecretExample(const Profile & product)
{
    const auto * profile = FindEndpoint(product, 2);
    unsigned calls = 0;
    const auto verify = [](void * context, const Request & request) {
        ++*static_cast<unsigned *>(context);
        constexpr uint8_t expected[] = { 4, 0x34, 0x12, 7, 2, 1, 0, 0x42, 4, '0', '0', '1', '2' };
        return request.operation == Operation::Write && request.cluster == 0xfc01 && request.endpoint == 2 &&
            request.size == sizeof(expected) && std::equal(std::begin(expected), std::end(expected), request.zcl);
    };
    return profile && !EncodeRead(*profile, "access_code", 1) && !EncodeCommand(*profile, "access_code", 12, 1) &&
        !WithPasswordRequest(*profile, "access_code", "12", 7, verify, &calls) &&
        !WithPasswordRequest(*profile, "access_code", "000000000", 7, verify, &calls) &&
        !WithPasswordRequest(*profile, "access_code", "ab12", 7, verify, &calls) &&
        !WithPasswordRequest(*profile, "access_code", "0012", 7, nullptr, &calls) &&
        !WithPasswordRequest(product, "access_code", "0012", 7, verify, &calls) &&
        WithPasswordRequest(*profile, "access_code", "0012", 7, verify, &calls) && calls == 1;
}
} // namespace

int main()
{
    for (auto id : { "heiman.hs1ca_e_plus", "heiman.c1_m", "heiman.hm_722esy_e_plus" })
    {
        const auto * co = FindProfile(id);
        if (co && !CheckCarbonMonoxide(*co))
        {
            return 1;
        }
    }
    const auto * sc6 = FindProfile("heiman.sc6");
    if (sc6 && (!Matches(EncodeCommand(*sc6, "radar_learning_reset", 65535, 1), Operation::Write, 0xfc90,
                         { 4, 11, 18, 1, 2, 39, 0, 0x21, 0xff, 0xff }) ||
                !Matches(EncodeCommand(*sc6, "unoccupied_delay", 20, 1), Operation::Write, 1030,
                         { 0, 1, 2, 16, 0, 0x21, 20, 0 }) ||
                EncodeCommand(*sc6, "work_mode", 0, 1) || EncodeCommand(*sc6, "radar_learning", 65535, 1)))
    {
        return 1;
    }
    const auto * panel = FindProfile("demo.panel");
    const auto * dpSwitch = FindProfile("tuya.07p4");
    if ((panel && !CheckDpPanel(*panel)) || (dpSwitch && !CheckDpSwitch(*dpSwitch)))
    {
        return 1;
    }
    const auto * example = FindProfile("demo.secure");
    if (example && !CheckSecretExample(*example))
    {
        return 1;
    }
    const auto * dual = FindProfile("sonoff.zbm5_2c_120");
    const auto * triple = FindProfile("sonoff.zbm5_3c_120");
    if ((dual && !CheckChannels(*dual, 2)) || (triple && !CheckChannels(*triple, 3)) ||
        FindExactProfile("SONOFF", "ZBM5-2C-80/86") || FindExactProfile("Other", "ZBM5-3C-120"))
    {
        return 1;
    }
    const auto * alarm = zigbee::FindProfile("heiman.hs1sa_e_plus");
    const auto * door = zigbee::FindProfile("heiman.hs3ds");
    const auto * sensor = zigbee::FindProfile("sonoff.snzb_02");
    if (zigbee::ProfileCount() > 1 && (!alarm || !door || !sensor))
    {
        return 1;
    }
    if (FindExactProfile("HEIMAN", "HS1SA-E-PLUS") != alarm ||
        FindExactProfile("HEIMAN", std::string_view("HS1SA-EF-3.0\0", 13)) != alarm ||
        FindExactProfile("Heiman", "HS1SA-E-PLUS") || FindExactProfile("", "HS1SA-E-PLUS") ||
        FindExactProfile("Other", "HS1SA-EF-3.0") || FindExactProfile("HEIMAN", "unknown") ||
        FindExactProfile("HEIMAN", "DoorSensor-N") || FindExactProfile("_TZ3000_3zofvcaa", "TS011F"))
    {
        return 1;
    }
    if (alarm && !CheckSmokeAlarm(*alarm))
    {
        return 1;
    }
    if (door && (!Matches(SetupStep(*door, 0, 0), Operation::Bind, 1, {}) || SetupStep(*door, 3, 0) ||
                 EncodeCommand(*door, "siren", 1, 1) || DecodeZone(*door, "smoke", 1)))
    {
        return 1;
    }
    if (sensor && (!Matches(SetupStep(*sensor, 1, 0), Operation::Bind, 0x0405, {}) || SetupStep(*sensor, 9, 0)))
    {
        return 1;
    }
    return 0;
}
