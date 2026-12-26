// Only consume the pinned npm package. Local converters and configuration are not loaded.
const {writeFileSync} = require("node:fs");
const {prepareDefinition} = require("zigbee-herdsman-converters");
const definitions = require("zigbee-herdsman-converters/devices/index").default;
const {version} = require("zigbee-herdsman-converters/package.json");
const fields = ["type","name","property","access","endpoint","unit","values","value_min","value_max","value_step","value_on","value_off"];
function feature(f) {
    const data = Object.fromEntries(fields.filter(k => f[k] !== undefined).map(k => [k, f[k]]));
    if (f.features) data.features = f.features.map(feature);
    if (f.item_type) data.item = feature(f.item_type);
    return data;
}
const rows = definitions.map(def => {
    const d = prepareDefinition(def);
    const dynamic = typeof d.exposes === "function";
    const capabilities = (dynamic ? d.exposes({ isDummyDevice: true }, {}) : d.exposes).map(feature);
    const aliases = (def.whiteLabel || []).map(({vendor,model,fingerprint}) => ({vendor,model,fingerprint}));
    return {vendor:def.vendor, model:def.model, models:def.zigbeeModel || [], fingerprints:def.fingerprint || [],
            aliases, dynamic, capabilities};
});
function serialize(key, value) {
    if (value instanceof RegExp) return {pattern:value.source,flags:value.flags};
    if (typeof value === "function") throw new Error("unexpected executable field " + key);
    return value;
}
writeFileSync("catalog/z2m.json", '{"version":'+JSON.stringify(version)+',"definitions":[\n'+
    rows.map(row => JSON.stringify(row, serialize)).join(",\n")+"\n]}\n");
console.log("Z2M definitions", rows.length, "dynamic",rows.filter(r=>r.dynamic).length);
