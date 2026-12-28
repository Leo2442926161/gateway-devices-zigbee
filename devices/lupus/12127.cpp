ZB_DEVICE("Lupus", "12127")
ZB_MODEL("PRS3CH2_00.00.05.10TC")
ZB_MODEL("PRS3CH2_00.00.05.11TC")
ZB_MODEL("PRS3CH2_00.00.05.12TC")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
