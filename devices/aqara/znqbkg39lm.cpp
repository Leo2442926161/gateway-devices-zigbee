ZB_DEVICE("Aqara", "ZNQBKG39LM")
ZB_MODEL("lumi.switch.acn049")

ZB_ENDPOINT(1, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
