ZB_DEVICE("ORVIBO", "T40W2Z")
ZB_MODEL("2e13af8e17434961be98f055d68c2166")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
