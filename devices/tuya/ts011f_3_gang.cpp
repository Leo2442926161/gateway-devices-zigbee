ZB_DEVICE("Tuya", "TS011F_3_gang")
ZB_MATCH("_TZ3000_dlug3kbc", "TS011F")
ZB_MATCH("_TZ3000_9tg32trw", "TS011F")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
