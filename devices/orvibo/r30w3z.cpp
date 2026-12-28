ZB_DEVICE("ORVIBO", "R30W3Z")
ZB_MODEL("bbfed49c738948b989911f9f9f73d759")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
