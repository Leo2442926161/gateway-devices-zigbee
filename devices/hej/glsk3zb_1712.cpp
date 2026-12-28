ZB_DEVICE("Hej", "GLSK3ZB-1712")
ZB_MODEL("HejSW02")

ZB_ENDPOINT(1, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
