ZB_DEVICE("smarli.", "S-ZB-1RE1-R251")
ZB_MODEL("S-ZB-1RE1-R251")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
