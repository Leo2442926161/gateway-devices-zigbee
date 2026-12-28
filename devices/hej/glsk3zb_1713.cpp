ZB_DEVICE("Hej", "GLSK3ZB-1713")
ZB_MODEL("HejSW03")

ZB_ENDPOINT(1, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
