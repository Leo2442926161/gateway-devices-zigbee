ZB_DEVICE("ORVIBO", "T40W3Z_v2")
ZB_MODEL("f3be30b8c43c44da85aac622e5b56111")
ZB_MODEL("f58591161f344ccea242688a6de7d25d")

ZB_ENDPOINT(1, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
