ZB_DEVICE("Custom devices (DiY)", "DNCKATSW004")
ZB_MODEL("DNCKAT_S004")

ZB_ENDPOINT(1, "Bottom left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Bottom right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Top left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Top right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)
