ZB_DEVICE("Tuya", "TS0002_power")
ZB_MATCH("_TZ3000_aaifmpuq", "TS0002")
ZB_MATCH("_TZ3000_irrmjcgi", "TS0002")
ZB_MATCH("_TZ3000_huvxrx4i", "TS0002")
ZB_MATCH("_TZ3000_pxfjrzyj", "TS0002")
ZB_MATCH("_TZ3000_hopb2kjm", "TS0002")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
