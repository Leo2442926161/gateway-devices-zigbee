ZB_DEVICE("Tuya", "TS0013_switch_module")
ZB_MATCH("_TZ3000_ypgri8yz", "TS0013")
ZB_MATCH("_TZ3000_sznawwyw", "TS0013")
ZB_MATCH("_TZ3000_avotanj3", "TS0013")
ZB_MATCH("_TZ3000_t7ugva7q", "TS0013")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
