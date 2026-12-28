ZB_DEVICE("Tuya", "TS011F_2_gang_2_usb_wall")
ZB_MATCH("_TZ3000_3zofvcaa", "TS011F")
ZB_MATCH("_TZ3000_pvlvoxvt", "TS011F")
ZB_MATCH("_TZ3000_lqb7lcq9", "TS011F")
ZB_MATCH("_TZ3210_lqb7lcq9", "TS011F")
ZB_MATCH("_TZ3210_urjf5u18", "TS011F")
ZB_MATCH("_TZ3210_8n4dn1ne", "TS011F")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)

ZB_ENDPOINT(3, "Channel 3")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(3), OnOff, OnOff)

ZB_ENDPOINT(4, "Channel 4")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(4), OnOff, OnOff)
