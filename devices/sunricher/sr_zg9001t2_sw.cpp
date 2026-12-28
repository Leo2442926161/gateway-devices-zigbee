ZB_DEVICE("Sunricher", "SR-ZG9001T2-SW")
ZB_MATCH("Somfy", "ON/OFF (2CH)")
ZB_MATCH("Sunricher", "ON/OFF (2CH)")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
