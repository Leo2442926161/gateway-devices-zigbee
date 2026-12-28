ZB_DEVICE("Tuya", "TS0004_switch_module")
ZB_MATCH("_TZ3000_ltt60asa", "TS0004")
ZB_MATCH("_TZ3000_mmkbptmx", "TS0004")
ZB_MATCH("_TZ3000_liygxtcq", "TS0004")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Channel 4")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)
