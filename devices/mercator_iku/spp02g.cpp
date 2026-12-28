ZB_DEVICE("Mercator Iku\u00fc", "SPP02G")
ZB_MATCH("_TZ3210_raqjcxo5", "TS011F")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
