"""Export public registry metadata without importing a user's custom quirk directory."""

import json
from importlib.metadata import version
from pathlib import Path

import zhaquirks
from zigpy.profiles import zha, zll
from zigpy.zcl import Cluster


def _export() -> dict:
    zhaquirks.setup()
    legacy = {}
    for vendor, models in zhaquirks.DEVICE_REGISTRY.registry_v1.items():
        for model, handlers in models.items():
            for handler in handlers:
                name = handler.__module__ + "." + handler.__qualname__
                signature = handler.signature
                entry = legacy.setdefault(name, {"handler": name, "pairs": [], "endpoints": signature.get("endpoints", {})})
                entry["pairs"].append([vendor, model])
    modern = []
    for entry in zhaquirks.ZHA_DEVICE_REGISTRY:
        match = entry.device_match
        record = {"handler": entry.source.module, "filters": len(match.filters)}
        if hasattr(match, "applies_to"):
            record.update(pairs=[[m.manufacturer, m.model] for m in match.applies_to],
                          min_firmware=match.firmware_version_min, max_firmware=match.firmware_version_max,
                          allow_missing_firmware=match.firmware_version_allow_missing,
                          transforms=[type(t).__name__ for t in entry.zigpy_transforms])
        else:
            record["green_power"] = {"device_id": match.device_id, "manufacturer_id": match.manufacturer_id,
                                     "model_id": match.model_id, "ranges": match.src_id_ranges,
                                     "ieee_prefixes": [str(p) for p in match.ieee_prefixes]}
        modern.append(record)
    profiles = {str(p.PROFILE_ID): {int(t): t.name for t in p.DeviceType} for p in (zha, zll)}
    return {"versions": {p: version(p) for p in ("zha-quirks", "zha", "zigpy")}, "profiles": profiles,
            "clusters": {int(k): cls.__name__ for k, cls in Cluster._registry.items()},
            "legacy": list(legacy.values()), "modern": modern}


if __name__ == "__main__":
    catalog = _export()
    Path("catalog/zha.json").write_text(json.dumps(catalog, ensure_ascii=False, indent=1) + "\n", encoding="utf-8")
    print("ZHA", catalog["versions"], len(catalog["legacy"]), len(catalog["modern"]))
