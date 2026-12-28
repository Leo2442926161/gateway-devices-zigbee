ZB_DEVICE("Tuya", "TS0004_fan_light_switch")
ZB_MATCH("_TZ3000_ncb6mkx8", "TS0004")

ZB_ENDPOINT(1, "Lights")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "High")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Low")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Medium")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)
