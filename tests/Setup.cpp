#include "ZigbeeAdapter.h"

#include <algorithm>
#include <initializer_list>

namespace {
using namespace zigbee;

bool Matches(std::optional<Request> request, Operation op, uint16_t cluster, std::initializer_list<uint8_t> bytes)
{
    return request && request->operation == op && request->endpoint == 1 && request->cluster == cluster &&
        request->size == bytes.size() && std::equal(bytes.begin(), bytes.end(), request->zcl);
}

bool ConfirmUntilFailure(void * context, const Request & request)
{
    auto & calls = *static_cast<unsigned *>(context);
    ++calls;
    return calls != 4 && request.operation != Operation::Write && request.operation != Operation::Command;
}

bool CheckSmokeAlarm(const Profile & profile)
{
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
} // namespace

int main()
{
    const auto * alarm = zigbee::FindProfile("heiman.hs1sa_e_plus");
    const auto * door = zigbee::FindProfile("heiman.hs3ds");
    const auto * sensor = zigbee::FindProfile("sonoff.snzb_02");
    if (zigbee::ProfileCount() > 1 && (!alarm || !door || !sensor))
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
