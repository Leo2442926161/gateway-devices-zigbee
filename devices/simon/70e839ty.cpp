ZB_DEVICE("SIMON", "70E839TY")
ZB_MODEL("70E839TY")
ZB_FINGERPRINT(R"fp({"manufacturerName":"_TZ2000_vvxwtxzf96vvarzj"})fp")
ZB_FINGERPRINT(R"fp({"manufacturerName":"_TZ2000_mqovtiqe8m6av6po"})fp")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
