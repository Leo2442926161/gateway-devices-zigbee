ZB_DEVICE("Nue / 3A", "HGZB-043")
ZB_MODEL("FB56+ZSW1IKJ1.7")
ZB_MODEL("FB56+ZSW1IKJ2.5")
ZB_MODEL("FB56+ZSW1IKJ2.7")

ZB_ENDPOINT(16, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(17, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(17), OnOff, OnOff)

ZB_ENDPOINT(18, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(18), OnOff, OnOff)
