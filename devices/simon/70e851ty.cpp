ZB_DEVICE("SIMON", "70E851TY")
ZB_MODEL("70E851TY")
ZB_FINGERPRINT(R"fp({"manufacturerName":"_TZ2000_zzk5p7jx29mq7nym"})fp")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
