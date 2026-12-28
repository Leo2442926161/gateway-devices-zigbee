ZB_DEVICE("Zemismart", "ZIGBEE-B09-UK")
ZB_MATCH("_TZ3000_zigisuyh", "TS011F")
ZB_MATCH("_TZ3000_v4mevirn", "TS011F")
ZB_MATCH("_TZ3000_mlswgkc3", "TS011F")
ZB_MATCH("_TZ3000_gazjngjl", "TS011F")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
