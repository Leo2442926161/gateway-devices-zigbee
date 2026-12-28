ZB_DEVICE("LED-Trading", "9134")
ZB_MODEL("HK-LN-SOCKET-A")
ZB_MODEL("HK-LN-SOCKET-EU-5")
ZB_FINGERPRINT(R"fp({"modelID":"HK-LN-SOCKET-A","manufacturerName":"Sunricher","endpoints":[{"ID":1},{"ID":2},{"ID":3},{"ID":4},{"ID":5},{"ID":242}],"priority":1})fp")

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
