ZB_DEVICE("Aqara", "WS-K03E")
ZB_MODEL("lumi.switch.agl005")

ZB_ENDPOINT(1, "Up")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Down")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
