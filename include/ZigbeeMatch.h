#pragma once

#include "ZigbeeAdapter.h"

namespace zigbee {

// Match Basic.ManufacturerName and Basic.ModelIdentifier. Validate endpoints separately.
// Include this optional CMake-generated index only where radio discovery is needed.
inline const Profile * FindExactProfile(std::string_view manufacturer, std::string_view model)
{
    struct Match
    {
        const char * model;
        const char * manufacturer;
        const char * profile;
    };
    static constexpr Match matches[] = {
#include "RadioMatches.inc"
        { "", "", nullptr },
    };

    const auto unpad = [](std::string_view value) {
        while (!value.empty() && value.back() == '\0')
        {
            value.remove_suffix(1);
        }
        return value;
    };
    manufacturer = unpad(manufacturer);
    model = unpad(model);
    size_t first = 0;
    size_t last = sizeof(matches) / sizeof(Match) - 1;
    while (first < last)
    {
        const size_t middle = first + (last - first) / 2;
        const auto & row = matches[middle];
        int order = model.compare(row.model);
        if (order == 0)
        {
            order = manufacturer.compare(row.manufacturer);
        }
        if (order == 0)
        {
            return FindProfile(row.profile);
        }
        if (order < 0)
        {
            last = middle;
        }
        else
        {
            first = middle + 1;
        }
    }
    return nullptr;
}

} // namespace zigbee
