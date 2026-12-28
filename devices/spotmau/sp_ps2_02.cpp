ZB_DEVICE("Spotmau", "SP-PS2-02")
ZB_MODEL("1719SP-PS2-02")

ZB_ENDPOINT(16, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(17, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(17), OnOff, OnOff)
