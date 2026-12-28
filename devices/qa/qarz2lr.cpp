ZB_DEVICE("QA", "QARZ2LR")
ZB_MATCH("_TZ3000_rfjctviq", "TS0002")
ZB_MATCH("_TZ3210_pdnwpnz5", "TS0002")
ZB_MATCH("_TZ3210_a2erlvb8", "TS0002")
ZB_MATCH("_TZ3000_yxmafzmd", "TS0002")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
