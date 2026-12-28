ZB_DEVICE("Schneider Electric", "E8332SRY800ZB")
ZB_MODEL("E8332SRY800ZB")

ZB_ENDPOINT(10, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(10), OnOff, OnOff)

ZB_ENDPOINT(11, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(11), OnOff, OnOff)
