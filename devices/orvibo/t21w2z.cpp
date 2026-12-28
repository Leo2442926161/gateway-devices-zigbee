ZB_DEVICE("ORVIBO", "T21W2Z")
ZB_MODEL("074b3ffba5a045b7afd94c47079dd553")

ZB_ENDPOINT(1, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
