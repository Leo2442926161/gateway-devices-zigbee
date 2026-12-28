#include "ZigbeeAdapter.h"

#include <iomanip>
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
    if (operation == "writeDp")
    {
        const auto request = EncodeDp(profile, attr, field, expected, 42, 0x1234);
        if (!divisor)
        {
            return !request;
        }
        return request && request->cluster == DataPointCluster && request->endpoint == attr &&
            request->operation == Operation::Command &&
            std::string_view(reinterpret_cast<const char *>(request->zcl), request->size) == bytes;
    }
    if (operation == "invokeAt" || operation == "readAt" || operation == "setAt" || operation == "writeAt" || operation == "relay")
    {
        const auto request = operation == "invokeAt" ? InvokeAt(profile, attr, field, 42) :
            operation == "readAt" ? ReadAt(profile, attr, field, 42) :
            (operation == "setAt" || operation == "writeAt") ? SetAt(profile, attr, field, expected, 42) : EncodeCommand(profile, field, expected, 42);
        if (divisor == 0)
        {
            return !request;
        }
        return request && request->endpoint == attr && request->cluster == cluster &&
            request->operation == (operation == "readAt" ? Operation::Read :
                                   operation == "writeAt" ? Operation::Write : Operation::Command) &&
            std::string_view(reinterpret_cast<const char *>(request->zcl), request->size) == bytes;
    }
    std::optional<Reading> result;
    if (operation == "inspectRaw")
    {
        const auto raw = DecodeRawDp(profile, cluster, bytes, field);
        if (!raw)
        {
            std::cout << "null\n";
            return true;
        }
        std::cout << '"';
        for (unsigned char byte : *raw)
        {
            std::cout << std::hex << std::setw(2) << std::setfill('0') << static_cast<unsigned>(byte);
        }
        std::cout << std::dec << "\"\n";
        return true;
    }
    if (operation == "text" || operation == "inspectText")
    {
        const auto text = DecodeTextFrame(profile, cluster, bytes, field);
        if (operation == "inspectText")
        {
            if (text)
            {
                std::cout << std::quoted(std::string(*text)) << "\n";
            }
            else
            {
                std::cout << "null\n";
            }
            return true;
        }
        std::string wanted;
        std::cin >> wanted;
        if (wanted == "reject")
        {
            return !text;
        }
        std::string value;
        for (size_t i = 1; i < wanted.size(); i += 2)
        {
            value.push_back(static_cast<char>(std::stoul(wanted.substr(i, 2), nullptr, 16)));
        }
        return text && *text == value;
    }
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
        const auto split = id.find('@');
        const auto * profile = zigbee::FindProfile(id.substr(0, split));
        if (profile && split != id.npos)
        {
            profile = zigbee::FindEndpoint(*profile, static_cast<uint8_t>(std::stoul(id.substr(split + 1))));
        }
        if (!profile || !Check(*profile, operation) || !std::cin)
        {
            std::cerr << "Failed " << id << " " << operation << "\n";
            return 1;
        }
    }
    return 0;
}
