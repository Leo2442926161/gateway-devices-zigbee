ZB_DEVICE("Schneider Electric", "MEG5116-0300_MEG5162-0000")
ZB_MODEL("1GANG/SWITCH/2")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
