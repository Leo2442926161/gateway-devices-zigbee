ZB_DEVICE("AOYAN", "AY-602ZL")
ZB_MODEL("AY-602ZL")
ZB_MODEL("AY-802ZL")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
