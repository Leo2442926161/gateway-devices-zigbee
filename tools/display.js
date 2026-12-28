// Pass a Map of confirmed readings for one device and endpoint. Leave absent values unknown.
function formatReading(field, readings, fields) {
    if (field.sensitive || field.access === "write") return "Unavailable";
    const reading = readings.get(field.key) ?? field.aliases?.map(key => readings.get(key)).find(Boolean);
    const unknown = "Unavailable";
    if (field.widget === "text" || field.widget === "hex") {
        return typeof reading === "string" ? reading : unknown;
    }
    if (field.widget === "event") {
        return field.labels.includes(reading) ? reading : unknown;
    }
    if (!Array.isArray(reading)) return unknown;
    const [value, divisor] = reading;
    if (!Number.isSafeInteger(value) || !Number.isSafeInteger(divisor) || divisor < 1) return unknown;
    const number = value / divisor;
    if (number === field.previousValue) return "Previous";
    switch (field.widget) {
    case "status":
    case "select":
        return Number.isInteger(number) ? field.labels[number - (field.rawMin ?? 0)] ?? unknown : unknown;
    case "switch":
        return ["Off", "On"][number] ?? unknown;
    case "flags":
        if (!Number.isInteger(number) || number < 0 || number >= 2 ** field.labels.length) return unknown;
        return field.labels.filter((_, i) => Math.floor(number / 2 ** i) % 2).join(", ") || "None";
    case "value":
    case "slider":
    case "input": {
        let unit = field.unit;
        if (field.unitFrom) {
            const source = fields.find(f => f.key === field.unitFrom && f.widget === "status");
            if (!source) return unknown;
            unit = formatReading(source, readings, fields);
            if (unit === unknown) return unknown;
        }
        if (unit === "Celsius") unit = "\u00b0C";
        return unit ? number + " " + unit : String(number);
    }
    default:
        return unknown;
    }
}

// Validate synthetic input without returning or converting the secret.
function validPassword(field, value) {
    return field.widget === "password" && field.sensitive && field.access === "write" &&
        typeof value === "string" && value.length >= field.minLength && value.length <= field.maxLength &&
        !(field.digitsOnly ? /[^0-9]/ : /[^ -~]/).test(value);
}

// Convert decimal text exactly. Return only a proposed input to EncodeCommand.
function commandInput(field, text) {
    if (field.widget === "button" && field.access === "invoke") return 1;
    const writeSelect = field.access === "write" && field.canSet && !field.sensitive && field.widget === "select";
    if ((!writeSelect && field.access !== "readWrite") || !["switch", "select", "input", "slider"].includes(field.widget)) return null;
    const parts = /^(-?)(\d{1,10})(?:\.(\d{1,10}))?$/.exec(String(text));
    if (!parts) return null;
    const digits = Math.log10(field.scale ?? 1);
    const fraction = (parts[3] ?? "").replace(/0+$/, "");
    if (!Number.isInteger(digits) || fraction.length > digits) return null;
    const raw = Number(parts[1] + parts[2] + fraction.padEnd(digits, "0"));
    if (raw !== undefined && raw === field.previousValue) return raw;
    if (!Number.isSafeInteger(raw) || raw < field.rawMin || raw > field.rawMax ||
        (raw - field.rawMin) % field.rawStep !== 0) return null;
    return raw;
}

// Supply verified server endpoints by cluster. Ambiguous routes require explicit model sections.
function bindEndpoints(fields, servers) {
    return fields.flatMap(f => {
        if (!f.discoverEndpoint) return [f];
        const endpoints = servers.get(f.serverCluster);
        if (!Array.isArray(endpoints) || endpoints.length !== 1) return [];
        const [endpoint] = endpoints;
        if (!Number.isInteger(endpoint) || endpoint < 1 || endpoint > 240) return [];
        return [{...f, endpoint, sourceEndpoint: endpoint, ...(f.canGet ? {getEndpoint: endpoint} : {})}];
    });
}

// Create one instance per physical device. Source endpoint and property form the local key.
class DeviceReadings {
    constructor(fields) {
        this.routes = new Map();
        for (const f of fields) {
            const id = f.sourceEndpoint ?? null;
            if (!this.routes.has(id)) this.routes.set(id, {fields: [], values: new Map()});
            this.routes.get(id).fields.push(f);
        }
    }

    update(endpoint, key, value, firstOnly = false) {
        const route = this.routes.get(endpoint);
        const field = route?.fields.find(f => f.key === key || f.aliases?.includes(key));
        if (!field || field.sensitive || field.access === "write" || field.access === "invoke") return false;
        if (!firstOnly || !route.values.has(field.key)) route.values.set(field.key, value);
        return true;
    }

    format(field) {
        const route = this.routes.get(field.sourceEndpoint ?? null);
        return route && route.fields.includes(field) ? formatReading(field, route.values, route.fields) : "Unavailable";
    }
}

if (typeof module !== "undefined") module.exports = {formatReading, commandInput, DeviceReadings, validPassword, bindEndpoints};
