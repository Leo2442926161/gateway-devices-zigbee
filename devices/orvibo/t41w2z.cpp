ZB_DEVICE("ORVIBO", "T41W2Z")
ZB_MODEL("7c8f476a0f764cd4b994bc73d07c906d")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
