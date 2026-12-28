ZB_DEVICE("Tuya", "TS110E_2gang_2")
ZB_MATCH("_TZ3210_pagajpog", "TS110E")
ZB_MATCH("_TZ3210_4ubylghk", "TS110E")
ZB_MATCH("_TZ3210_vfwhhldz", "TS110E")
ZB_MATCH("_TZ3210_3mpwqzuu", "TS110E")
ZB_MATCH("_TZ3210_mt5xjoy6", "TS110E")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
