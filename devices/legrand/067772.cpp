ZB_DEVICE("Legrand", "067772")
ZB_MODEL(" NLIS - Double light switch\u0000\u0000\u0000\u0000")

ZB_ENDPOINT(1, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
