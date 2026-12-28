ZB_DEVICE("ORVIBO", "R11W2Z")
ZB_MODEL("e0fc98cc88df4857847dc4ae73d80b9e")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
