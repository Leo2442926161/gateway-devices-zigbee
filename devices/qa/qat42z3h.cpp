ZB_DEVICE("QA", "QAT42Z3H")
ZB_MATCH("_TZ3000_pmsxmttq", "TS0003")
ZB_MATCH("_TZ3000_0q5fjqgw", "TS0003")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
