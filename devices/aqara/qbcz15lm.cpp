ZB_DEVICE("Aqara", "QBCZ15LM")
ZB_MODEL("lumi.plug.sacn03")

ZB_ENDPOINT(1, "Relay")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Usb")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
