ZB_DEVICE("eWeLink", "ZB-SW02")
ZB_MODEL("ZB-SW02")
ZB_MODEL("E220-KR2N0Z0-HA")
ZB_MODEL("SWITCH-ZR03-2")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
