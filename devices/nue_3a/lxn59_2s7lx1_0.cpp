ZB_DEVICE("Nue / 3A", "LXN59-2S7LX1.0")
ZB_MODEL("LXN59-2S7LX1.0")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
