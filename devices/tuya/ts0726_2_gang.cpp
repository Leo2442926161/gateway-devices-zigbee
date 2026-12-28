ZB_DEVICE("Tuya", "TS0726_2_gang")
ZB_MATCH("_TZ3002_1s0vfmtv", "TS0726")
ZB_MATCH("_TZ3002_gdwja9a7", "TS0726")
ZB_MATCH("_TZ3002_u7d3nes3", "TS0726")
ZB_MATCH("_TZ3000_icoxotza", "TS0726")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
