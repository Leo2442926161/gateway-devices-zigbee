ZB_DEVICE("Nue / 3A", "HGZB-042")
ZB_MODEL("FB56+ZSW1HKJ1.7")
ZB_MODEL("FB56+ZSW1HKJ2.5")
ZB_MODEL("FB56+ZSW1HKJ2.7")

ZB_ENDPOINT(16, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(17, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(17), OnOff, OnOff)
