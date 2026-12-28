ZB_DEVICE("Schneider Electric", "MEG5126-0300_MEG5152-0000")
ZB_MODEL("2GANG/ESWITCH/2")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
