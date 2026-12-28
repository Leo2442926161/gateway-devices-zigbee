ZB_DEVICE("Tuya", "TS011F_4")
ZB_MATCH("_TZ3000_rqbjepe8", "TS011F")
ZB_MATCH("_TZ3000_uwkja6z1", "TS011F")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
