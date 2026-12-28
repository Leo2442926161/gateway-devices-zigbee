ZB_DEVICE("Envilar", "2CH-ZG-BOX-RELAY")
ZB_MODEL("2CH-ZG-BOX-RELAY")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
