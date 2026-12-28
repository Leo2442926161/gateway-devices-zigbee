ZB_DEVICE("BlitzWolf", "BW-SS7_2gang")
ZB_MATCH("_TYZB01_digziiav", "TS0003")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
