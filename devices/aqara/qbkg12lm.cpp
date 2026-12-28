ZB_DEVICE("Aqara", "QBKG12LM")
ZB_MODEL("lumi.ctrl_ln2.aq1")
ZB_MODEL("lumi.ctrl_ln2")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
