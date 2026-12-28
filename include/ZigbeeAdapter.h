#pragma once

#include <cstddef>
#include <cstdint>
#include <optional>
#include <string_view>

namespace zigbee {

struct Profile;

enum class Operation : uint8_t
{
    Bind,
    Report,
    Read,
    Command,
    Write,
};

struct Request
{
    Operation operation;
    uint8_t endpoint;
    uint16_t cluster;
    uint8_t size;
    uint8_t zcl[32]; // Bind uses the caller's destination and no ZCL payload.
};

// Missing steps return nullopt. The caller owns progress, timeouts and matching responses.
std::optional<Request> SetupStep(const Profile & profile, size_t index, uint8_t sequence);
using Confirm = bool (*)(void * context, const Request & request);
bool Configure(const Profile & profile, size_t & next, uint8_t & sequence, Confirm confirm, void * context);
std::optional<Request> EncodeCommand(const Profile & profile, std::string_view property, int32_t value, uint8_t sequence);

// For discoverEndpoint fields, pass the confirmed server endpoint for this attribute.
std::optional<Request> ReadAt(const Profile & profile, uint8_t endpoint, std::string_view property, uint8_t sequence);
std::optional<Request> InvokeAt(const Profile & profile, uint8_t endpoint, std::string_view property, uint8_t sequence);
std::optional<Request> SetAt(const Profile & profile, uint8_t endpoint, std::string_view property, int32_t value,
                             uint8_t sequence);

// An explicit, property-specific read. Setup reads alone do not grant this operation.
std::optional<Request> EncodeRead(const Profile & profile, std::string_view property, uint8_t sequence);
// The synchronous callback borrows a sensitive request until it returns. Never log or retain its bytes.
bool WithPasswordRequest(const Profile & profile, std::string_view property, std::string_view value,
                         uint8_t sequence, Confirm consume, void * context);

struct Reading
{
    std::string_view property;
    int64_t value;
    uint16_t divisor;
};

// Select an explicitly verified product and endpoint before decoding.
size_t ProfileCount();
const Profile * FindProfile(std::string_view id);
// A product with explicit endpoint sections has no implicit default route.
const Profile * FindEndpoint(const Profile & product, uint8_t endpoint);
// A successful text result borrows the frame bytes. Copy before retaining it.
std::optional<std::string_view> DecodeTextFrame(const Profile & profile, uint16_t cluster,
                                                std::string_view frame, std::string_view property);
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
