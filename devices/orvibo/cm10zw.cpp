ZB_DEVICE("ORVIBO", "CM10ZW")
ZB_MODEL("396483ce8b3f4e0d8e9d79079a35a420")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
