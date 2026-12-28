ZB_DEVICE("Schneider Electric", "MEG5126-0300")
ZB_MODEL("2GANG/SWITCH/2")
ZB_MODEL("2GANG/SWITCH/1")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
