ZB_DEVICE("ShinaSystem", "WCM-300Z")
ZB_MODEL("WCM-300Z")

ZB_ENDPOINT(2, "P1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "P2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "P3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)

ZB_ENDPOINT(5, "P4")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(5), OnOff, OnOff)
