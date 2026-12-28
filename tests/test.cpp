#include "ZigbeeCatalog.h"

int main()
{
    for (const auto & key : zigbeeCatalogKeys)
    {
        if (!key.sources || zigbeeFindKey(key.manufacturer, key.model) != key.sources)
        {
            return 1;
        }
    }
    if (zigbeeCandidates("Other", "HS1SA-E-PLUS") || zigbeeCandidates(nullptr, "HS1SA-EF-3.0") ||
        !(zigbeeCandidates("HEIMAN", "HS1SA-E-PLUS") & CATALOG_PRODUCT))
    {
        return 1;
    }
    return !(zigbeeCandidates("HEIMAN", "DoorSensor-N") & CATALOG_PRODUCT) ||
        zigbeeCandidates(nullptr, "unknown-test-device-000") || zigbeeCandidates(nullptr, nullptr);
}
