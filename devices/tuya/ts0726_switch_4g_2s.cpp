ZB_DEVICE("Tuya", "TS0726_switch_4g_2s")
ZB_MATCH("_TZ3002_sal078g8", "TS0726")
ZB_MATCH("_TZ3002_sfh0jtz0", "TS0726")
ZB_MATCH("_TZ3000_cumqn2av", "TS0726")
ZB_MATCH("_TZ300A_fhbcipep", "TS0726")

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
