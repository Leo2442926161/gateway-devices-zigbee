#include "DeviceSamples.h"

namespace zigbee_samples::example::temperature {

std::optional<int32_t> Decode(std::string_view frame)
{
    if (frame.size() != 2)
    {
        return std::nullopt;
    }
    const int32_t raw = static_cast<uint8_t>(frame[0]) | (static_cast<uint8_t>(frame[1]) << 8);
    const int32_t value = raw >= 32768 ? raw - 65536 : raw;
    if (value < -27315)
    {
        return std::nullopt;
    }
    return value;
}

} // namespace zigbee_samples::example::temperature
