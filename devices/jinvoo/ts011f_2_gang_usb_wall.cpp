ZB_DEVICE("Jinvoo", "TS011F_2_gang_usb_wall")
ZB_MATCH("_TZ3210_zvuvj9uf", "TS011F")

ZB_ENDPOINT(1, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Usb")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
