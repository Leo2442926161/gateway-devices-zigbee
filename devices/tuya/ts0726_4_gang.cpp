ZB_DEVICE("Tuya", "TS0726_4_gang")
ZB_MATCH("_TZ3000_wsspgtcd", "TS0726")
ZB_MATCH("_TZ3000_s678wazd", "TS0726")
ZB_MATCH("_TZ3002_uu4uircb", "TS0726")
ZB_MATCH("_TZ3002_yptomml1", "TS0726")
ZB_MATCH("_TZ3002_pw4ad2xa", "TS0726")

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
