ZB_DEVICE("Aqara", "WS-USC04")
ZB_MODEL("lumi.switch.b2naus01")

ZB_ENDPOINT(1, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
