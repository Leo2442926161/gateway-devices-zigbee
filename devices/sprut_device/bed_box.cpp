ZB_DEVICE("Sprut.device", "Bed.box")
ZB_MODEL("Bed.box")

ZB_ENDPOINT(1, "Light")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(7, "Flat")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(7), OnOff, OnOff)

ZB_ENDPOINT(8, "Zero gravity")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(8), OnOff, OnOff)

ZB_ENDPOINT(9, "Reading")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(9), OnOff, OnOff)

ZB_ENDPOINT(10, "Tv")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(10), OnOff, OnOff)

ZB_ENDPOINT(16, "Clear angles settings")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(16), OnOff, OnOff)

ZB_ENDPOINT(21, "Massage")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(21), OnOff, OnOff)

ZB_ENDPOINT(24, "Anti snoring")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(24), OnOff, OnOff)

ZB_ENDPOINT(26, "Move")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(26), OnOff, OnOff)

ZB_ENDPOINT(27, "Stop")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(27), OnOff, OnOff)
