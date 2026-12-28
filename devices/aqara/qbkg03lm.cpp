ZB_DEVICE("Aqara", "QBKG03LM")
ZB_MODEL("lumi.ctrl_neutral2")

ZB_ENDPOINT(2, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
