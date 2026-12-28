ZB_DEVICE("Tuya", "_TZ3000_h1ipgkwn")
ZB_MATCH("_TZ3000_h1ipgkwn", "TS0002")
ZB_MATCH("_TZ3000_tas0zemd", "TS0002")
ZB_MATCH("_TZ3000_iwtv2jwo", "TS0002")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
