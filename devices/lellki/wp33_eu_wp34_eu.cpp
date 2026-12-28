ZB_DEVICE("LELLKI", "WP33-EU/WP34-EU")
ZB_MODEL("JZ-ZB-005")
ZB_MODEL("E220-KR5N0Z0-HA")
ZB_MATCH("_TZ3000_air9m6af", "TS011F")
ZB_MATCH("_TZ3000_9djocypn", "TS011F")
ZB_MATCH("_TZ3000_bppxj3sf", "TS011F")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Channel 4")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)

ZB_ENDPOINT(5, "Channel 5")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(5), OnOff, OnOff)
