ZB_DEVICE("QA", "QARZ3LR")
ZB_MATCH("_TZ3000_zeuulson", "TS0003")
ZB_MATCH("_TZ33000_d9yfgzur", "TS0003")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
