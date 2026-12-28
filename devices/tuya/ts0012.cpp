ZB_DEVICE("Tuya", "TS0012")
ZB_MODEL("TS0012")
ZB_MODEL("ZG-302Z2")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
