ZB_DEVICE("easyiot", "ZB-SW08")
ZB_MATCH("easyiot", "ZB-SW08")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Channel 4")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)

ZB_ENDPOINT(5, "Channel 5")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(5), OnOff, OnOff)

ZB_ENDPOINT(6, "Channel 6")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(6), OnOff, OnOff)

ZB_ENDPOINT(7, "Channel 7")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(7), OnOff, OnOff)

ZB_ENDPOINT(8, "Channel 8")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(8), OnOff, OnOff)
