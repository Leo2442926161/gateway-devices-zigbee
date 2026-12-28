ZB_DEVICE("Tuya", "TS011F_2_gang_power")
ZB_MATCH("_TZ3000_bep7ccew", "TS011F")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
