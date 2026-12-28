ZB_DEVICE("Nue / 3A", "NUE-ZBFLB")
ZB_MODEL("LXN56-1S27LX1.2")
ZB_MODEL("LXX60-FN27LX1.0")

ZB_ENDPOINT(1, "Button light")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Button fan high")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Button fan med")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Button fan low")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)
