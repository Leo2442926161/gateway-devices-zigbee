ZB_DEVICE("Legrand", "281506")
ZB_MODEL("NLIS - Triple light switch")

ZB_ENDPOINT(1, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
