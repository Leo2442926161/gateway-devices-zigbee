ZB_DEVICE("Zemismart", "TB25")
ZB_MATCH("_TZ3000_vjhcenzo", "TS0003")
ZB_MATCH("_TZ3000_f09j9qjb", "TS0003")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Center")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)
