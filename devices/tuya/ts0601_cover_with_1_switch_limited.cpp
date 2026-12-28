ZB_DEVICE("Tuya", "TS0601_cover_with_1_switch_limited")
ZB_MATCH("_TZE204_pxbjch8m", "TS0601")
ZB_SERVICES(BasicInit)
ZB_DP(7, "state_l1", "State", Bool(), Switch(), StateSet, Channel("l1"))
