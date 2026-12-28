ZB_DEVICE("Moes", "ZP-LZ-FR2U")
ZB_MATCH("_TZ3000_cymsnfvf", "TS011F")
ZB_MATCH("_TZ3000_2xlvlnez", "TS011F")
ZB_MATCH("_TZ3210_2uk4z8ce", "TS011F")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
