ZB_DEVICE("Aqara", "ZNQBCZ11LM")
ZB_MODEL("lumi.plug.acn005")

ZB_ENDPOINT(1, "Relay")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Usb")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
