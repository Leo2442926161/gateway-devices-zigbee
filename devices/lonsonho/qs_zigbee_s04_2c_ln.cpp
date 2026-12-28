ZB_DEVICE("Lonsonho", "QS-Zigbee-S04-2C-LN")
ZB_MATCH("_TYZB01_zsl6z0pw", "TS0003")
ZB_MATCH("_TYZB01_uqkphoed", "TS0003")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
