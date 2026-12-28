const assert = require("node:assert/strict");
const {formatReading, commandInput} = require("../tools/display.js");
const catalog = JSON.parse(require("node:fs").readFileSync(0, "utf8"));
const fields = catalog.profiles["heiman.hs1sa_e_plus"].map(i => catalog.fields[i]);
const get = key => fields.find(f => f.key === key);
const display = (key, data) => formatReading(get(key), new Map(Object.entries(data)), fields);
assert.equal(display("smoke_level", {smoke_level:[123,100], smoke_unit:[0,1]}), "1.23 dB/m");
assert.equal(display("smoke_level", {smoke_level:[123,100], smoke_unit:[1,1]}), "1.23 %ft OBS");
assert.equal(display("smoke_level", {smoke_level:[0,100]}), "Unavailable");
assert.equal(display("smoke_level", {smoke_level:[0,100], smoke_unit:[3,1]}), "Unavailable");
assert.equal(display("smoke", {}), "Unavailable");
assert.equal(display("smoke", {smoke:[0,1]}), "Clear");
assert.equal(display("fault_state", {fault_state:[11,1]}), "General, Open circuit, Contamination");
assert.equal(display("fault_state", {fault_state:[16,1]}), "Unavailable");
assert.equal(display("muted", {muted:[37,1]}), "General, Fault, Warning");
assert.equal(display("link_available", {link_available:[4,1]}), "Heat active");
assert.equal(display("siren", {siren_for_automation_only:[2,1]}), "CO sound");
assert.equal(display("temperature_offset", {temperature_offset:[-150,100]}), "-1.5 \u00b0C");
assert.equal(commandInput(get("temperature_offset"), "-1.5"), -150);
assert.equal(commandInput(get("temperature_offset"), "0.1"), 10);
for (const input of ["", " ", "-15.1", "15.01", "1.23", "1e1", "15.0001"]) {
    assert.equal(commandInput(get("temperature_offset"), input), null);
}
assert.equal(commandInput(get("siren"), "2"), 2);
assert.equal(commandInput(get("siren"), "3"), null);
assert.equal(commandInput(get("temporary_mute"), "1"), 1);
assert.equal(commandInput(get("trigger_selftest")), 1);
assert.equal(commandInput(get("smoke"), "1"), null);

const {DeviceReadings} = require("../tools/display.js");
const channels = [1, 2].flatMap(endpoint => [
    {key:"state", widget:"switch", endpoint, sourceEndpoint:endpoint, endpointLabel:"Channel " + endpoint},
    {key:"unit", widget:"status", labels:["A","B"], endpoint, sourceEndpoint:endpoint, endpointLabel:"Channel " + endpoint},
    {key:"level", widget:"value", unitFrom:"unit", endpoint, sourceEndpoint:endpoint, endpointLabel:"Channel " + endpoint},
    {key:"model", widget:"text", endpoint, sourceEndpoint:endpoint, endpointLabel:"Channel " + endpoint}
]);
const first = new DeviceReadings(channels);
const second = new DeviceReadings(channels);
assert.equal(first.update(3, "state", [1,1]), false);
assert.equal(first.update(null, "state", [1,1]), false);
first.update(1, "state", [1,1]);
first.update(2, "state", [0,1]);
assert.equal(first.format(channels[0]), "On");
assert.equal(first.format(channels[4]), "Off");
assert.equal(second.format(channels[0]), "Unavailable");
first.update(1, "unit", [1,1]);
first.update(2, "level", [15,10]);
assert.equal(first.format(channels[6]), "Unavailable");
first.update(2, "unit", [0,1]);
assert.equal(first.format(channels[6]), "1.5 A");
first.update(1, "model", "Device 1");
assert.equal(first.format(channels[3]), "Device 1");
assert.equal(first.format(channels[7]), "Unavailable");

const {validPassword} = require("../tools/display.js");
const secret = {key:"access_code", widget:"password", access:"write", sensitive:true,
                digitsOnly:true, minLength:4, maxLength:8};
const protectedState = new DeviceReadings([secret]);
assert.equal(validPassword(secret, "0012"), true);
assert.equal(validPassword(secret, "12"), false);
assert.equal(validPassword(secret, "123456789"), false);
assert.equal(validPassword(secret, "abcd"), false);
assert.equal(validPassword({...secret, digitsOnly:false}, "a b!"), true);
assert.equal(commandInput(secret, "0012"), null);
assert.equal(protectedState.update(null, "access_code", "0012"), false);
assert.equal(protectedState.format(secret), "Unavailable");

const {bindEndpoints} = require("../tools/display.js");
const slider = {key:"brightness", widget:"slider", access:"readWrite", discoverEndpoint:true,
                serverCluster:8, canGet:true, rawMin:1, rawMax:254, rawStep:1, scale:1};
for (const paths of [[], [0], [241], [1,2]]) {
    assert.deepEqual(bindEndpoints([slider], new Map([[8, paths]])), []);
}
const [bound] = bindEndpoints([slider], new Map([[8, [12]]]));
assert.equal(bound.getEndpoint, 12);
assert.equal(commandInput(bound, "0"), null);
assert.equal(commandInput(bound, "254"), 254);
assert.equal(commandInput(bound, "255"), null);
const readings = new DeviceReadings([bound]);
assert.equal(readings.update(1, "brightness", [72,1]), false);
assert.equal(readings.update(12, "brightness", [72,1]), true);
assert.equal(readings.format(bound), "72");

const startupFields = catalog.profiles["adeo.9cza_a806st_q1z"].map(i => catalog.fields[i]);
const startup = startupFields.find(f => f.key === "color_temp_startup");
const effect = startupFields.find(f => f.key === "effect");
assert.equal(commandInput(startup, "65535"), 65535);
assert.equal(commandInput(startup, "371"), null);
assert.equal(formatReading(startup, new Map([[startup.key, [65535, 1]]]), startupFields), "Previous");
assert.equal(commandInput(effect, "5"), 5);
assert.equal(commandInput(effect, "6"), null);
assert.equal(formatReading(effect, new Map([["effect", [2, 1]]]), startupFields), "Unavailable");
