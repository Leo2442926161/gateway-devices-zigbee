ZB_DEVICE("Hej", "GLSK6ZB-1715")
ZB_MODEL("HejSW05")

ZB_ENDPOINT(1, "Top left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Bottom left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Top right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)

ZB_ENDPOINT(5, "Bottom right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(5), OnOff, OnOff)
