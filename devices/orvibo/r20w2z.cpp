ZB_DEVICE("ORVIBO", "R20W2Z")
ZB_MODEL("9ea4d5d8778d4f7089ac06a3969e784b")
ZB_MODEL("83b9b27d5ffb4830bf35be5b1023623e")
ZB_MODEL("2810c2403b9c4a5db62cc62d1030d95e")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
