ZB_DEVICE("Candeo", "C-ZB-SM205-2G")
ZB_MATCH("Candeo", "C-ZB-SM205-2G")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
