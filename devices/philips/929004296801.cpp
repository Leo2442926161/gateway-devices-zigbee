ZB_DEVICE("Philips", "929004296801")
ZB_MODEL("LOM014")

ZB_ENDPOINT(11, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(11), OnOff, OnOff)

ZB_ENDPOINT(12, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(12), OnOff, OnOff)
