ZB_DEVICE("Tuya", "TS0301_cover_1")
ZB_MATCH("_TZE210_m6lwazh9", "TS0301")
ZB_SERVICES(BasicInit)
ZB_DP(13, "battery", "Battery", Number(1), Value("%"), State)
