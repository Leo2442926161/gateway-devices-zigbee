ZB_DEVICE("Tuya", "QS-Zigbee-SEC02-U")
ZB_MATCH("_TZ3000_m8f3z8ju", "TS000F")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
