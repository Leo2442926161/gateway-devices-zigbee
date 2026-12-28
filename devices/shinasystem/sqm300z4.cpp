ZB_DEVICE("ShinaSystem", "SQM300Z4")
ZB_MODEL("SQM300Z4")

ZB_ENDPOINT(1, "Top left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Bottom left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Top right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Bottom right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)
