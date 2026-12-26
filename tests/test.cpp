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
    return !(zigbeeCandidates("HEIMAN", "DoorSensor-N") & CATALOG_Z2M) ||
        zigbeeCandidates(nullptr, "unknown-test-device-000") || zigbeeCandidates(nullptr, nullptr);
}
