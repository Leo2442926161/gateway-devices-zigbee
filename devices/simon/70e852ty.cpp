ZB_DEVICE("SIMON", "70E852TY")
ZB_MODEL("70E852TY")
ZB_FINGERPRINT(R"fp({"manufacturerName":"_TZ2000_p4vghfngci5te7ol"})fp")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Middle")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
