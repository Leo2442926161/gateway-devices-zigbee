ZB_DEVICE("Nue / 3A", "MG-AUWS01")
ZB_MODEL("FNB56-SKT1DHG1.4")

ZB_ENDPOINT(11, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(11), OnOff, OnOff)

ZB_ENDPOINT(12, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(12), OnOff, OnOff)
