ZB_DEVICE("MakeGood", "MG-GPO01")
ZB_MATCH("_TZ3210_bep7ccew", "TS011F")
ZB_MATCH("_TZ3210_qlmnxmac", "TS011F")

ZB_ENDPOINT(1, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
