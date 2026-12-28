ZB_DEVICE("Feibit", "SLS301ZB_2")
ZB_MODEL("FB56+ZSW1HKJ2.2")
ZB_MODEL("FB56+ZSW1HKJ1.1")

ZB_ENDPOINT(16, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(17, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(17), OnOff, OnOff)
