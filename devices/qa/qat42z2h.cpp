ZB_DEVICE("QA", "QAT42Z2H")
ZB_MATCH("_TZ3000_gkesadus", "TS0002")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
