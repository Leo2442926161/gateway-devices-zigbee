ZB_DEVICE("ORVIBO", "T30W3Z")
ZB_MODEL("9f76c9f31b4c4a499e3aca0977ac4494")
ZB_MODEL("6fd24c0f58a04c848fea837aaa7d6e0f")

ZB_ENDPOINT(1, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
