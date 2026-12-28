ZB_DEVICE("Feibit", "SLS301ZB_3")
ZB_MODEL("FB56+ZSW1IKJ2.2")
ZB_MODEL("FB56+ZSW1IKJ1.1")

ZB_ENDPOINT(16, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(17, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(17), OnOff, OnOff)

ZB_ENDPOINT(18, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(18), OnOff, OnOff)
