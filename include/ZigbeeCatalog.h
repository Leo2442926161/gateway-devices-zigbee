#pragma once

#include <stddef.h>
#include <stdint.h>
#include <string.h>

enum { CATALOG_PRODUCT = 1, CATALOG_SIGNATURE = 2 };

typedef struct
{
    const char * model;
    const char * manufacturer;
    uint8_t sources;
} ZigbeeCatalogKey;

static const ZigbeeCatalogKey zigbeeCatalogKeys[] = {
#ifdef ZIGBEE_GENERATED_KEYS
#include "ProductKeys.inc"
#else
#include "ZigbeeKeys.inc"
#endif
};

static inline uint8_t zigbeeFindKey(const char * manufacturer, const char * model)
{
    size_t first = 0;
    size_t last = sizeof(zigbeeCatalogKeys) / sizeof(zigbeeCatalogKeys[0]);
    while (first < last)
    {
        const size_t middle = first + (last - first) / 2;
        const ZigbeeCatalogKey * row = &zigbeeCatalogKeys[middle];
        int order = strcmp(model, row->model);
        if (order == 0)
        {
            order = strcmp(manufacturer, row->manufacturer);
        }
        if (order == 0)
        {
            return row->sources;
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
    return 0;
}

// A candidate still requires endpoint, firmware and attribute validation.
static inline uint8_t zigbeeCandidates(const char * manufacturer, const char * model)
{
    if (!model || !*model)
    {
        return 0;
    }
    const uint8_t general = zigbeeFindKey("", model);
    return manufacturer ? (uint8_t) (general | zigbeeFindKey(manufacturer, model)) : general;
}
