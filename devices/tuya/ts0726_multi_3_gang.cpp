ZB_DEVICE("Tuya", "TS0726_multi_3_gang")
ZB_MATCH("_TZ3000_m3pafcnk", "TS0726")
ZB_MATCH("_TZ3002_m3pafcnk", "TS0726")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
