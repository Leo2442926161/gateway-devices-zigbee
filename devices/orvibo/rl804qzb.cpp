ZB_DEVICE("ORVIBO", "RL804QZB")
ZB_MODEL("82c167c95ed746cdbd21d6817f72c593")
ZB_MODEL("8762413da99140cbb809195ff40f8c51")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
