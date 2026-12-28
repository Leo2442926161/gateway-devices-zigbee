ZB_DEVICE("Sprut.device", "Neptun.Smart")
ZB_MODEL("Neptun.Smart")

ZB_ENDPOINT(2, "Valve group 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Valve group 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
