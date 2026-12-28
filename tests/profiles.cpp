#include "ZigbeeAdapter.h"

#include <iostream>
#include <string>

namespace {
bool Check(const zigbee::Profile & profile, const std::string & operation)
{
    using namespace zigbee;
    if (operation == "message")
    {
        std::string name;
        std::cin >> name;
        return AcceptsMessage(profile, name);
    }
    if (operation == "profile")
    {
        int active;
        std::cin >> active;
        return HasDecoder(profile) == bool(active) && !AcceptsMessage(profile, "") &&
            !AcceptsMessage(profile, "unknown") && !AcceptsMessage(profile, "|");
    }
    unsigned cluster, attr, type;
    std::string hex, field;
    int64_t expected;
    unsigned divisor;
    std::cin >> cluster >> attr >> type >> hex >> field >> expected >> divisor;
    std::string bytes;
    for (size_t i = 0; i < hex.size(); i += 2)
    {
        bytes.push_back(static_cast<char>(std::stoul(hex.substr(i, 2), nullptr, 16)));
    }
    std::optional<Reading> result;
    if (operation == "inspect")
    {
        result = DecodeFrame(profile, cluster, bytes, field);
        if (result)
        {
            if (result->property != field || !result->divisor)
            {
                return false;
            }
            std::cout << "[" << result->value << "," << result->divisor << "]\n";
        }
        else
        {
            std::cout << "null\n";
        }
        return true;
    }
    if (operation == "frame")
    {
        result = DecodeFrame(profile, cluster, bytes, field);
        if (divisor == 0)
        {
            return !result;
        }
    }
    else if (operation == "attr")
    {
        result = DecodeAttribute(profile, cluster, attr, type, bytes);
        if (DecodeAttribute(profile, cluster, attr, type, {}) ||
            DecodeAttribute(profile, cluster, attr, type, bytes + "x") ||
            DecodeAttribute(profile, cluster, attr, 0xff, bytes))
        {
            return false;
        }
    }
    else if (operation == "point")
    {
        result = DecodePoint(profile, attr, type, bytes);
        if (DecodePoint(profile, attr, type, {}) || DecodePoint(profile, attr, 3, bytes))
        {
            return false;
        }
    }
    else if (operation == "action")
    {
        return DecodeAction(profile, cluster, attr) == field && !DecodeAction(profile, 0xffff, attr);
    }
    else if (operation == "zone")
    {
        result = DecodeZone(profile, field, attr);
        if (DecodeZone(profile, field, 0xffff))
        {
            return false;
        }
    }
    else
    {
        return false;
    }
    if (field == "reject")
    {
        return !result;
    }
    return result && result->value == expected && result->divisor == divisor && result->property == field;
}
} // namespace

int main()
{
    size_t count;
    if (!(std::cin >> count) || count != zigbee::ProfileCount() || zigbee::FindProfile("unknown"))
    {
        return 1;
    }
    std::string id, operation;
    while (std::cin >> id >> operation)
    {
        const auto * profile = zigbee::FindProfile(id);
        if (!profile || !Check(*profile, operation) || !std::cin)
        {
            std::cerr << "Failed " << id << " " << operation << "\n";
            return 1;
        }
    }
    return 0;
}
