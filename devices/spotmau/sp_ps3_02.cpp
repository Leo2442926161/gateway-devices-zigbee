ZB_DEVICE("Spotmau", "SP-PS3-02")
ZB_MODEL("1719SP-PS3-02")

ZB_ENDPOINT(16, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(17, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(17), OnOff, OnOff)

ZB_ENDPOINT(18, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(18), OnOff, OnOff)
