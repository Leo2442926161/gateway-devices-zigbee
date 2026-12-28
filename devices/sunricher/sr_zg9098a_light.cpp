ZB_DEVICE("Sunricher", "SR-ZG9098A-Light")
ZB_MODEL("ZG9098A-Light")
ZB_MODEL("ZG9098A-WinLight")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
