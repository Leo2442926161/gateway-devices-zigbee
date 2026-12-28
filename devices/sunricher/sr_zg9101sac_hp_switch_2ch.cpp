ZB_DEVICE("Sunricher", "SR-ZG9101SAC-HP-SWITCH-2CH")
ZB_FINGERPRINT(R"fp({"modelID":"ON/OFF(2CH)","manufacturerName":"Sunricher","priority":1})fp")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
