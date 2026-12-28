ZB_DEVICE("Nue / 3A", "HGZB-44")
ZB_MODEL("FB56+ZSW1JKJ2.7")

ZB_ENDPOINT(16, "Top left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(17, "Top right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(17), OnOff, OnOff)

ZB_ENDPOINT(18, "Bottom right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(18), OnOff, OnOff)

ZB_ENDPOINT(19, "Bottom left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(19), OnOff, OnOff)
