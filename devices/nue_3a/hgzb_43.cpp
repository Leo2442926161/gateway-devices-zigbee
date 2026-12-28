ZB_DEVICE("Nue / 3A", "HGZB-43")
ZB_MODEL("FNB56-ZSW03LX2.0")
ZB_MODEL("LXN-3S27LX1.0")

ZB_ENDPOINT(1, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
