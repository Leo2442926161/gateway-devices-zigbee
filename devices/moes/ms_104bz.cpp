ZB_DEVICE("Moes", "MS-104BZ")
ZB_MATCH("_TZ3000_pmz6mjyu", "TS011F")
ZB_MATCH("_TZ3000_iv6ph5tr", "TS011F")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
