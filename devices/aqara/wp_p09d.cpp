ZB_DEVICE("Aqara", "WP-P09D")
ZB_MODEL("lumi.plug.aeu002")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Usb")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
