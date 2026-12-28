ZB_DEVICE("Aqara", "WS-USC02")
ZB_MODEL("lumi.switch.b2laus01")

ZB_ENDPOINT(1, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
