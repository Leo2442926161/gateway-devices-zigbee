#pragma once

#include <cstdint>
#include <optional>
#include <string_view>

namespace zigbee_samples {

// Select an explicit sample by ID. Unknown IDs and rejected frames have no value.
std::optional<int32_t> Decode(std::string_view id, std::string_view frame);

} // namespace zigbee_samples
