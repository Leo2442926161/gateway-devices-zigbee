ZB_DEVICE("Tuya", "TS0601_sos")
ZB_MATCH("_TZE284_2baujqot", "TS0601")
ZB_SERVICES(BasicInit)
ZB_DP(3, "battery", "Battery", Number(1), Value("%"), State)
