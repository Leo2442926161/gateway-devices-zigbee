#pragma once

#include <cstddef>
#include <cstdint>
#include <optional>
#include <string_view>

namespace zigbee {

struct Profile;

struct Reading
{
    std::string_view property;
    int64_t value;
    uint16_t divisor;
};

// Select an explicitly verified product and endpoint before decoding.
size_t ProfileCount();
const Profile * FindProfile(std::string_view id);
bool AcceptsMessage(const Profile & profile, std::string_view message);
bool HasDecoder(const Profile & profile);

// Input starts at the ZCL frame control byte. The caller selects the property.
using FrameDecoder = std::optional<Reading>(const Profile &, uint16_t, std::string_view, std::string_view);
FrameDecoder DecodeFrame;
FrameDecoder DecodeStandardFrame;

// A single attribute value, little endian, with a separate ZCL data type.
std::optional<Reading> DecodeAttribute(const Profile & profile, uint16_t cluster, uint16_t attribute, uint8_t type,
                                       std::string_view bytes);
// Client-bound IAS notifications and server-bound button actions use separate entry points.
std::optional<Reading> DecodeZone(const Profile & profile, std::string_view property, uint16_t status);
std::optional<std::string_view> DecodeAction(const Profile & profile, uint16_t cluster, uint8_t command);
// One extracted manufacturer data point. Type 1 is boolean, type 2 is unsigned big endian.
std::optional<Reading> DecodePoint(const Profile & profile, uint8_t number, uint8_t type, std::string_view bytes);

} // namespace zigbee
