ZB_DEVICE("Feibit", "TSKT106W-M1")
ZB_MODEL("FB56+SKT06HM1.1")

ZB_ENDPOINT(16, "Holes")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(17, "Usb")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(17), OnOff, OnOff)
