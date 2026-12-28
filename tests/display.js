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
