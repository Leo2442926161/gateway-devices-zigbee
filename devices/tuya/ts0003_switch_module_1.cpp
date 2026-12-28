ZB_DEVICE("Tuya", "TS0003_switch_module_1")
ZB_MATCH("_TZ3000_vsasbzkf", "TS0003")
ZB_MATCH("_TZ3000_nnwehhst", "TS0003")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
