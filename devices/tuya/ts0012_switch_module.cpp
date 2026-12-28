ZB_DEVICE("Tuya", "TS0012_switch_module")
ZB_MATCH("_TZ3000_jl7qyupf", "TS0012")
ZB_MATCH("_TZ3000_nPGIPl5D", "TS0012")
ZB_MATCH("_TZ3000_kpatq5pq", "TS0012")
ZB_MATCH("_TZ3000_ljhbw1c9", "TS0012")
ZB_MATCH("_TZ3000_4zf0crgo", "TS0012")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
