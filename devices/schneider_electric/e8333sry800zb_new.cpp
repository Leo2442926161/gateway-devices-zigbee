ZB_DEVICE("Schneider Electric", "E8333SRY800ZB_NEW")
ZB_MODEL("A3N33SR800ZB_xx_C1")

ZB_ENDPOINT(10, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(10), OnOff, OnOff)

ZB_ENDPOINT(11, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(11), OnOff, OnOff)

ZB_ENDPOINT(12, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(12), OnOff, OnOff)
