ZB_DEVICE("Tuya", "R3 Smart Switch")
ZB_MATCH("_TZE204_hiith90n", "TS0601")
ZB_SERVICES(BasicInit)
ZB_DP(16, "state", "State", Bool(), Switch(), StateSet)
