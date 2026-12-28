ZB_DEVICE("ShinaSystem", "SBM300Z6")
ZB_MODEL("SBM300Z6")

ZB_ENDPOINT(1, "Top left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Bottom left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Top right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)

ZB_ENDPOINT(5, "Center right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(5), OnOff, OnOff)

ZB_ENDPOINT(6, "Bottom right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(6), OnOff, OnOff)
