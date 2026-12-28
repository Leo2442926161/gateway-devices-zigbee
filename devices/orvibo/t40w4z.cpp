ZB_DEVICE("ORVIBO", "T40W4Z")
ZB_MODEL("20513b10079f4cc68cffb8b0dc6d3277")
ZB_MODEL("c2ea8c76f9fe40e5a7de5e8fb8dfb765")

ZB_ENDPOINT(1, "Left up")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Left down")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Center up")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Center down")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)

ZB_ENDPOINT(5, "Right up")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(5), OnOff, OnOff)

ZB_ENDPOINT(6, "Right down")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(6), OnOff, OnOff)
