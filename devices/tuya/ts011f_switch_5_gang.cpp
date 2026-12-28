ZB_DEVICE("Tuya", "TS011F_switch_5_gang")
ZB_MATCH("_TZ3000_in5s3wn1", "TS011F")
ZB_MATCH("_TZ3000_wbloefbf", "TS011F")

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

ZB_ENDPOINT(5, "Channel 5")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(5), OnOff, OnOff)
