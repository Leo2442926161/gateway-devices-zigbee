ZB_DEVICE("Feibit", "TZSW22FW-L4")
ZB_MODEL("FZB56+ZSW2FYM1.1")

ZB_ENDPOINT(16, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(17, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(17), OnOff, OnOff)
