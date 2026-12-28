ZB_DEVICE("AOYAN", "AY301Z-2CH")
ZB_MODEL("AY301Z-2CH")
ZB_MATCH("AOYAN", "AY301Z-2CH")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
