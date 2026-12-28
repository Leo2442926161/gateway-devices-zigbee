# Product coverage

4816 registered products. 4472 have one or more synthetic decoder cases. 344 have no value decoder. No hardware verification is implied.

The columns list implemented rules and the number of manufacturer data points. Each ID corresponds to one adapter file.

## Display and access

332 products have no exposed fields. Counts below include partial implementations.

| Capability | Products | Fields |
| --- | ---: | ---: |
| hasState | 4426 | 16713 |
| canGet | 2713 | 7189 |
| canSet | 2860 | 10992 |
| canInvoke | 882 | 892 |

## Catalog comparison

700 products match every listed property name and access mask. 4084 need review. 32 have no catalog properties.
This comparison does not verify hardware, units, composite children or optional firmware behavior.
Run `python3 -B tools/coverage_report.py --compare build/properties.csv` for details.

## Manufacturer data points

526 profiles declare 4287 points. 395 profiles encode 2220 settings.
Device-wide queries are counted separately from property reads.

- Basic initialization on 515 profiles
- Query all on 49 profiles
- 1970 clock on 83 profiles
- 2000 clock on 23 profiles

## Setup and controls

Counts describe compiled requests. Device acceptance requires a matching response.

| Product | Bind | Report | Read groups | Controls |
| --- | ---: | ---: | ---: | --- |
| acmelec.ae_669k | 0 | 0 | 0 | state, current_heating_setpoint, system_mode, fan_mode |
| acmelec.ae_720k | 0 | 0 | 0 | state, current_heating_setpoint, system_mode, fan_mode |
| acmelec.ae_940k | 0 | 0 | 0 | state, current_heating_setpoint, system_mode, fan_mode |
| acuity_brands_lighting_abl.cpxc_2x4_tuwh | 0 | 0 | 0 | brightness, color_temp, state, power_on_behavior |
| acuity_brands_lighting_abl.rb56ac | 0 | 0 | 0 | brightness, color_temp, state, power_on_behavior |
| acuity_brands_lighting_abl.rb56sc | 0 | 0 | 0 | brightness, color_temp, state, power_on_behavior |
| acuity_brands_lighting_abl.wf4c_wf6c | 0 | 0 | 0 | brightness, color_temp, state, effect, power_on_behavior |
| adeo.84845506 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.84845509 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.84870054 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.84870058 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.96820343 | 0 | 0 | 0 | identify |
| adeo.9cza_a806st_q1a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.9cza_a806st_q1z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.9cza_g1521_q1a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.9cza_m350st_q1a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.9cza_p470t_a1a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.bd05c_fl_21_g_enk | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.ia_cdzfb2aa007na_mzn_01 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ia_cdzfb2aa007na_mzn_02 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ia_cdzotaaa007ma_man | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.ic_cdzfb2ac004ha_mzn | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ic_cdzfb2ac005ha_mzn | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ig_cdzb2ag009ra_mzn_01 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ig_cdzfb2ag010ra_mnz | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ig_cdzfb2g009ra_mzn_02 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ig_cdzotaag014ra_man | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.im_cdzdgaaa0005ka_man | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.im_cdzdgaag005ka_mzn | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ip_cdzotaap005ja_man | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.ist_cdzfb2as007na_mzn_01 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ist_cdzfb2as007na_mzn_02 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| adeo.ldsenk01f | 0 | 0 | 0 | state, power_on_behavior |
| adeo.ldsenk01s | 0 | 0 | 0 | state, power_on_behavior |
| adeo.ldsenk02f | 0 | 0 | 0 | state, power_on_behavior |
| adeo.ldsenk02s | 0 | 0 | 0 | state, power_on_behavior |
| adeo.pez1_042_1020_c1d1 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.sin_4_1_20_equ | 0 | 0 | 0 | state, power_on_behavior |
| adeo.sin_4_1_20_lex | 0 | 0 | 0 | state, power_on_behavior |
| adeo.sin_4_1_21_equ | 0 | 0 | 0 | state, power_on_behavior |
| adeo.sin_4_1_22_lex | 0 | 0 | 0 | state, power_on_behavior |
| adeo.sin_4_fp_21_equ | 0 | 0 | 0 | state |
| adeo.sin_4_rs_20_lex | 0 | 0 | 0 | position |
| adeo.wsd005 | 0 | 0 | 0 | position |
| adeo.zbek_30 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.zbek_32 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.zbek_33 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adeo.zbek_37 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| adurosmart.81809_81813 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| adurosmart.81810 | 0 | 0 | 0 | brightness, state, effect |
| adurosmart.81812_81814 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| adurosmart.81848 | 0 | 0 | 0 | state |
| adurosmart.81849 | 0 | 0 | 0 | brightness, state, effect |
| adurosmart.81853 | 0 | 0 | 0 | state |
| adurosmart.81855 | 0 | 0 | 0 | brightness, state, effect |
| adurosmart.81856 | 0 | 0 | 0 | state |
| adurosmart.81860 | 0 | 0 | 0 | brightness, state, effect |
| adurosmart.81863 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| adurosmart.81869 | 0 | 0 | 0 | state |
| adurosmart.81883 | 0 | 0 | 0 | brightness, state, effect |
| adurosmart.81895 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| adurosmart.81898 | 0 | 0 | 0 | state |
| adurosmart.83839 | 0 | 0 | 0 | state |
| adurosmart.ad_dl4ct3001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| adurosmart.ad_dl4rgbw3001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| adurosmart.ad_dl6ct3001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| adurosmart.ad_dl6rgbw3001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| adurosmart.ad_flmct3001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| adurosmart.ad_gu10rgb3001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| adurosmart.e1xctw3001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| adurosmart.extended_color_ws_strip_v1_0 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| airam.4713406 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| airam.4713407 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| airzone.azai6zbemhi | 0 | 0 | 0 | state |
| ajax_online.aj_rgbcct_ctrl | 0 | 0 | 0 | brightness, color_temp, state |
| ajax_online.aj_zb_gu10 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| ajax_online.aj_zigbee_led_strip | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| ajax_online.aj_zigproa60 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| ajax_online.zb_a60_rgbcw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| ajax_online.zb_cct_filament | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| alab.alab_switch | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| alchemy.al8rgb13w_ap | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| alchemy.al8tc13w_ap | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| allesin.allesin_cover | 0 | 0 | 0 | position, identify |
| amina_distribution_as.amina_s | 0 | 0 | 0 | state |
| anchor.67200bl | 0 | 0 | 0 | state, power_on_behavior |
| aoyan.ay301z_2ch | 0 | 0 | 0 | EP1 state, EP2 state |
| aoyan.ay_601zl | 0 | 0 | 0 | state |
| aoyan.ay_602zl | 0 | 0 | 0 | EP1 state, EP2 state |
| aoyan.ay_603zl | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| appartme.aprm_04_005 | 0 | 0 | 0 | current_heating_setpoint |
| aqara.c200 | 0 | 0 | 0 | position, identify |
| aqara.cd_m15d | 0 | 0 | 0 | position, identify |
| aqara.dlkzmk11lm | 0 | 0 | 0 | state |
| aqara.dlkzmk12lm | 0 | 0 | 0 | state |
| aqara.dwztcgq11lm | 0 | 0 | 0 | identify |
| aqara.fp1e | 0 | 0 | 0 | identify |
| aqara.gdsd12lm | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| aqara.h1_eu | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| aqara.hcxdd13lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.hlqdq01lm | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| aqara.jwdl001a | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.jwsp001a | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.kd_r01d | 0 | 0 | 0 | brightness, state, effect |
| aqara.lb_l13d | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| aqara.lb_l15d | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| aqara.lb_l18d | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| aqara.lgycdd01lm | 0 | 0 | 0 | brightness, color_temp, state, identify |
| aqara.llkzmk11lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.llkzmk12lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.ls_l05e | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| aqara.ls_l08d | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| aqara.mccgq11lm | 0 | 0 | 0 | identify |
| aqara.qbcz11lm | 0 | 0 | 0 | state |
| aqara.qbcz14lm | 0 | 0 | 0 | state |
| aqara.qbcz15lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.qbkg03lm | 0 | 0 | 0 | EP2 state, EP3 state |
| aqara.qbkg04lm | 0 | 0 | 0 | state |
| aqara.qbkg11lm | 0 | 0 | 0 | state |
| aqara.qbkg12lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.qbkg17lm | 0 | 0 | 0 | state |
| aqara.qbkg18lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.qbkg19lm | 0 | 0 | 0 | state |
| aqara.qbkg20lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.qbkg21lm | 0 | 0 | 0 | state |
| aqara.qbkg22lm | 0 | 0 | 0 | EP2 state, EP3 state |
| aqara.qbkg23lm | 0 | 0 | 0 | state |
| aqara.qbkg24lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.qbkg25lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.qbkg26lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.qbkg27lm | 0 | 0 | 0 | state |
| aqara.qbkg28lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.qbkg29lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.qbkg30lm | 0 | 0 | 0 | state |
| aqara.qbkg31lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.qbkg32lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.qbkg33lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.qbkg34lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.qbkg38lm | 0 | 0 | 0 | state |
| aqara.qbkg39lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.qbkg40lm | 0 | 0 | 0 | state |
| aqara.qbkg41lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.sp_euc01 | 0 | 0 | 0 | state |
| aqara.sp_p05d | 0 | 0 | 0 | identify |
| aqara.sp_p05e | 0 | 0 | 0 | state, identify |
| aqara.sp_p06d | 0 | 0 | 0 | identify |
| aqara.sp_p06e | 0 | 0 | 0 | state, identify |
| aqara.ssm_u01 | 0 | 0 | 0 | state |
| aqara.ssm_u02 | 0 | 0 | 0 | state |
| aqara.sswqd02lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.sswqd03lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.sswqd22lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.sswqdyh02 | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.t2_e27 | 0 | 0 | 0 | brightness, color_temp, state, identify |
| aqara.t2_e27_cct | 0 | 0 | 0 | brightness, color_temp, state, identify |
| aqara.tdl01lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.ut_a01e | 0 | 0 | 0 | identify |
| aqara.vc_x01d | 0 | 0 | 0 | state |
| aqara.wp_p01d | 0 | 0 | 0 | state |
| aqara.wp_p09d | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.ws_euk01 | 0 | 0 | 0 | state |
| aqara.ws_euk02 | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.ws_euk03 | 0 | 0 | 0 | state |
| aqara.ws_euk04 | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.ws_k01d | 0 | 0 | 0 | state |
| aqara.ws_k03e | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.ws_k04e | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.ws_k08e | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.ws_usc01 | 0 | 0 | 0 | state |
| aqara.ws_usc02 | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.ws_usc03 | 0 | 0 | 0 | state |
| aqara.ws_usc04 | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.wt_a03e | 0 | 0 | 0 | identify |
| aqara.wxkg11lm | 0 | 0 | 0 | identify |
| aqara.xdd11lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.xdd12lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.xdd13lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.zncjmb14lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.znclbl01lm | 0 | 0 | 0 | identify |
| aqara.zncldj01lm | 0 | 0 | 0 | position, identify |
| aqara.zncz11lm | 0 | 0 | 0 | state |
| aqara.zncz12lm | 0 | 0 | 0 | state |
| aqara.zncz15lm | 0 | 0 | 0 | state |
| aqara.znddqdq11lm | 0 | 0 | 0 | brightness, color_temp, state, identify |
| aqara.znddqdq12lm | 0 | 0 | 0 | brightness, color_temp, state, identify |
| aqara.znddqdq13lm | 0 | 0 | 0 | brightness, color_temp, state, identify |
| aqara.znldp12lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.znldp13lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.znmhldj01lm | 0 | 0 | 0 | position, identify |
| aqara.znqbcz11lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.znqbkg24lm | 0 | 0 | 0 | state |
| aqara.znqbkg25lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.znqbkg26lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.znqbkg31lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.znqbkg38lm | 0 | 0 | 0 | state |
| aqara.znqbkg39lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.znqbkg40lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.znqbkg41lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.znqbkg42lm | 0 | 0 | 0 | state |
| aqara.znqbkg43lm | 0 | 0 | 0 | EP1 state, EP2 state |
| aqara.znqbkg44lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.znqbkg45lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.zntgmk11lm | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| aqara.zntgmk12lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.znxdd01lm | 0 | 0 | 0 | brightness, color_temp, state |
| aqara.znxnkg01lm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aqara.znyb01lm | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, identify |
| ariston.rem4_heater | 0 | 0 | 0 | state |
| arteco.zp_301z | 0 | 0 | 0 | brightness_value, illuminance_trigger, presence_time, presence_delay, detection_cycle |
| arteco.zs_300z | 0 | 0 | 0 | soil_sampling |
| arteco.zs_301z | 0 | 0 | 0 | report_interval |
| arteco.zs_sf00 | 0 | 0 | 0 | soil_sampling, soil_warning, soil_fertility_warning_setting |
| atlantic_group.100040070400 | 0 | 0 | 0 | identify |
| atlantic_group.100050072300 | 0 | 0 | 0 | identify |
| atsmart.z6 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| aurora_lighting.au_a1ce14zcx6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| aurora_lighting.au_a1gsz9b_27 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| aurora_lighting.au_a1gsz9cx | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| aurora_lighting.au_a1gsz9rgbw_hv_gscxzb269k | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| aurora_lighting.au_a1guzb5_30 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| aurora_lighting.au_a1guzbcx5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| aurora_lighting.au_a1guzbrgbw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| aurora_lighting.au_a1vg125z5e_19 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| aurora_lighting.au_a1vgsz5e_19 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| aurora_lighting.au_a1zb110 | 0 | 0 | 0 | brightness, state, effect, identify |
| aurora_lighting.au_a1zb2wdm | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| aurora_lighting.au_a1zbmpro1zx | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| aurora_lighting.au_a1zbpia | 0 | 0 | 0 | state |
| aurora_lighting.au_a1zbpiab | 0 | 0 | 0 | state |
| aurora_lighting.au_a1zbr16a | 0 | 0 | 0 | state |
| aurora_lighting.au_a1zbscrgbcx | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| automaton.aut000069 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| automaton.ch8z | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8, countdown_l1, countdown_l2, countdown_l3, countdown_l4, countdown_l5, countdown_l6, countdown_l7, countdown_l8 |
| avatto.lzwsm16_1 | 0 | 0 | 0 | state |
| avatto.me168_avatto | 0 | 0 | 0 | current_heating_setpoint, window_detection, comfort_temperature, boost_time, eco_temperature |
| avatto.trv26 | 0 | 0 | 0 | current_heating_setpoint, open_window_temperature, comfort_temperature, eco_temperature, system_mode |
| avatto.trv60_thermostat | 0 | 0 | 0 | current_heating_setpoint, mode, work_state, screen_orientation |
| avatto.ts0601_thermostat_14 | 0 | 0 | 0 | current_heating_setpoint, window_detection, holiday_temperature, state, eco_temperature, comfort_temperature |
| avatto.zbs16 | 0 | 0 | 0 | state, countdown |
| avatto.zdms16_1 | 0 | 0 | 0 | countdown, switch_type |
| avatto.zdms16_2 | 0 | 0 | 0 | countdown_l1, countdown_l2, switch_type_l1, switch_type_l2 |
| avatto.zdms16_us_w2 | 0 | 0 | 0 | countdown_l1, countdown_l2, switch_type_l1, switch_type_l2 |
| avatto.zot60 | 0 | 0 | 0 | state, countdown, energy, backlight_mode |
| avatto.zsd20 | 0 | 0 | 0 | self_checking, muffling |
| avatto.zwt100 | 0 | 0 | 0 | state, current_heating_setpoint, sound, temperature_variation, direction_mode, mode, sensor_selection, backlight |
| awox.110308 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| awox.110385 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| awox.12226 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| awox.33943_33944_33946 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| awox.33955 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| awox.33957 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| awox.awox_light | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| awox.ebf_rgb_zm | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| awox.eglo_zm_rgb_w | 0 | 0 | 0 | brightness, state, power_on_behavior |
| awox.ezmb_rgb_tw_i2c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| axis.gr_zb01_w | 0 | 0 | 0 | position |
| bankamp.2189_1_xx | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| beca.bht_209_gczb | 0 | 0 | 0 | state, current_heating_setpoint, deadzone_temperature, heating_mode |
| beca.bht_209wm_gczb | 0 | 0 | 0 | current_heating_setpoint, min_temperature, max_temperature, deadzone_temperature, heating_mode |
| beca.bvrf_l001 | 0 | 0 | 0 | state, system_mode, fan_mode |
| bega.13557 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| bega.70049 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| bega.85000 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| belkin.f7c033 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| beok.bot_r9v_zb | 0 | 0 | 0 | frost, current_heating_setpoint, deadzone_temperature, eco_temperature |
| besisglas.ms01 | 0 | 0 | 0 | identify |
| bituo_technik.sdm01b_u01 | 0 | 0 | 0 | state, identify |
| bituo_technik.sdm01w_u01 | 0 | 0 | 0 | state, identify |
| bituo_technik.sdm02_u00 | 0 | 0 | 0 | state, identify |
| bituo_technik.sdm02_u01 | 0 | 0 | 0 | state |
| bituo_technik.spm01_u00 | 0 | 0 | 0 | state, identify |
| bituo_technik.spm01_u01 | 0 | 0 | 0 | state |
| bituo_technik.spm02_u00 | 0 | 0 | 0 | state, identify |
| bituo_technik.spm02_u01 | 0 | 0 | 0 | state |
| blitzwolf.bw_ss7_1gang | 0 | 0 | 0 | state, power_on_behavior |
| blitzwolf.bw_ss7_2gang | 0 | 0 | 0 | EP1 state, EP2 state |
| bouffalolab.rmc002 | 0 | 0 | 0 | state, power_on_behavior |
| bticino.4411c_l4411c_n4411c_nt4411c | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| bticino.k4003c_l4003c_n4003c_nt4003c | 0 | 0 | 0 | state |
| bticino.l4531c | 0 | 0 | 0 | state |
| bubendorff.mono_id4 | 0 | 0 | 0 | position |
| busch_jaeger.6717_84 | 0 | 0 | 0 | state, power_on_behavior |
| calex.421786 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| calex.421792 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| candeo.c201 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| candeo.c202 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| candeo.c202_1 | 0 | 0 | 0 | brightness, state, effect |
| candeo.c203 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| candeo.c204 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| candeo.c205 | 0 | 0 | 0 | state, power_on_behavior |
| candeo.c210 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| candeo.c_rfzb_sm1 | 0 | 0 | 0 | state, power_on_behavior |
| candeo.c_zb_dm204 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| candeo.c_zb_dm204v2 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| candeo.c_zb_lc20_cct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| candeo.c_zb_lc20_dim | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| candeo.c_zb_lc20_rgb | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| candeo.c_zb_lc20_rgbcct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| candeo.c_zb_lc20_rgbw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| candeo.c_zb_rd1 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| candeo.c_zb_rd1p_dim | 0 | 0 | 0 | brightness, state, power_on_behavior |
| candeo.c_zb_rd1p_dpm | 0 | 0 | 0 | brightness, state, power_on_behavior |
| candeo.c_zb_rd1pv2_dim | 0 | 0 | 0 | brightness, state, power_on_behavior |
| candeo.c_zb_sm205_2g | 0 | 0 | 0 | EP1 state, EP2 state |
| candeo.c_zb_sm30_2g | 0 | 0 | 0 | EP1 state, EP2 state |
| casaia.ccb432 | 0 | 0 | 0 | state |
| casaia.csac451_wtc_e | 0 | 0 | 0 | state, power_on_behavior |
| casaia.cslc601_d_e | 0 | 0 | 0 | state, power_on_behavior |
| centralite.3200_fr | 0 | 0 | 0 | state |
| centralite.3420_g | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| centralite.4200_c | 0 | 0 | 0 | state |
| centralite.4256050_rzhac | 0 | 0 | 0 | state |
| centralite.4256251_rzhac | 0 | 0 | 0 | state |
| centralite.4257050_rzhac | 0 | 0 | 0 | state |
| chacon.zb_ersm_01 | 0 | 0 | 0 | position |
| chacon.zb_pm_01 | 0 | 0 | 0 | state |
| chayo.to_q_sa1 | 0 | 0 | 0 | over_current_threshold, over_voltage_threshold, under_voltage_threshold, over_power_threshold, over_voltage_setting, under_voltage_setting, over_current_setting, over_power_setting, temperature_setting |
| chayo.to_q_sys_jzt | 0 | 0 | 0 | state, over_current_threshold, over_voltage_threshold, under_voltage_threshold, over_power_threshold, lcd_backlight_off, current_recloser, power_recloser, voltage_recloser, over_voltage_setting, under_voltage_setting, over_current_setting, over_power_setting, temperature_setting, control_mode, lcd_rotation |
| chayo.toqcb2_80 | 0 | 0 | 0 | state, current_threshold, over_voltage_threshold, under_voltage_threshold, over_power_threshold, over_voltage_setting, under_voltage_setting, over_current_setting, over_power_setting, temperature_setting |
| cleode.zplug_boost | 0 | 0 | 0 | state, power_on_behavior |
| clicksmart.cma30651 | 0 | 0 | 0 | state |
| clicksmart.csp041 | 0 | 0 | 0 | state |
| clicksmart.csp042 | 0 | 0 | 0 | EP1 state, EP2 state |
| clicksmart.csp043 | 0 | 0 | 0 | state |
| clicksmart.csp051 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| climax.prl_1zbs_12_24v | 0 | 0 | 0 | state, power_on_behavior, identify |
| climax.psm_29zbs | 0 | 0 | 0 | state |
| climax.psm_29zbsr | 0 | 0 | 0 | state |
| climax.pss_23zbs | 0 | 0 | 0 | state, power_on_behavior |
| commercial_electric.53170161 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| control4.vb_ftw_a19 | 0 | 0 | 0 | color_temp, color_temp_startup, effect, power_on_behavior, identify |
| control4.vb_rgbtw_a19 | 0 | 0 | 0 | color_temp, color_temp_startup, power_on_behavior, identify |
| coswall.sm_pw801ez | 0 | 0 | 0 | EP1 state, EP2 state |
| cree.b00tn589zg | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ctl.ctl_mini_dtp_tyz_ac | 0 | 0 | 0 | illuminance_threshold_high, illuminance_threshold_low, presence_timeout, light_switch, installation_height, detection_radius, detection_range, detection_method, sensitivity, installation_mode, environment_learning, manual_annotation, sensor_power, system_setting |
| ctm_lyng.4503145 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| ctm_lyng.mkomfy25 | 0 | 0 | 0 | state |
| ctm_lyng.mstikk_outlet | 0 | 0 | 0 | state |
| custom_devices_diy.dnckatsd001 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| custom_devices_diy.dnckatsw001 | 0 | 0 | 0 | state, power_on_behavior |
| custom_devices_diy.dnckatsw002 | 0 | 0 | 0 | EP1 state, EP2 state |
| custom_devices_diy.dnckatsw003 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| custom_devices_diy.dnckatsw004 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| custom_devices_diy.m5nanoc6 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| custom_devices_diy.tlsr_diy_zr01_light_cct | 0 | 0 | 0 | brightness, color_temp, state, effect, power_on_behavior, identify |
| custom_devices_diy.zbee154 | 0 | 0 | 0 | identify |
| custom_devices_diy.zbee213 | 0 | 0 | 0 | identify |
| custom_devices_diy.zbee350 | 0 | 0 | 0 | identify |
| custom_devices_diy.zbee420 | 0 | 0 | 0 | identify |
| custom_devices_diy.zbee437 | 0 | 0 | 0 | identify |
| custom_devices_diy.zigup | 0 | 0 | 0 | state |
| cwd.hll6948v1 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| cy_lighting.dm_a60f | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| daewoo.wke502z | 0 | 0 | 0 | arm_delay_time, beep_sound_enabled, quick_home_enabled, quick_arm_enabled, arm_delay_beep_sound |
| databyte_ch.ed2004_012 | 0 | 0 | 0 | state, power_on_behavior |
| datek.hlu2909k | 0 | 0 | 0 | state, power_on_behavior |
| dawon_dns.kb_b540r_zb | 0 | 0 | 0 | state |
| dawon_dns.pm_b430_zb | 0 | 0 | 0 | state |
| dawon_dns.pm_b530_zb | 0 | 0 | 0 | state |
| dawon_dns.pm_b540_zb | 0 | 0 | 0 | state |
| dawon_dns.pm_c140_zb | 0 | 0 | 0 | state |
| dawon_dns.pm_c150_zb | 0 | 0 | 0 | state |
| dawon_dns.pm_s140_zb | 0 | 0 | 0 | state |
| dawon_dns.pm_s140r_zb | 0 | 0 | 0 | state |
| dawon_dns.pm_s150_zb | 0 | 0 | 0 | state |
| dawon_dns.pm_s240_zb | 0 | 0 | 0 | EP1 state, EP2 state |
| dawon_dns.pm_s240r_zb | 0 | 0 | 0 | EP1 state, EP2 state |
| dawon_dns.pm_s250_zb | 0 | 0 | 0 | EP1 state, EP2 state |
| dawon_dns.pm_s340_zb | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| dawon_dns.pm_s340r_zb | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| dawon_dns.pm_s350_zb | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| develco.co019 | 0 | 0 | 0 | state |
| develco.iomzb_110 | 0 | 0 | 0 | EP116 state, EP117 state |
| develco.rexzb_111 | 0 | 0 | 0 | identify |
| develco.smrzb_143 | 0 | 0 | 0 | state, power_on_behavior |
| develco.smrzb_332 | 0 | 0 | 0 | state |
| develco.splzb_131 | 0 | 0 | 0 | state |
| develco.splzb_132 | 0 | 0 | 0 | state |
| develco.splzb_134 | 0 | 0 | 0 | state, power_on_behavior |
| develco.splzb_137 | 0 | 0 | 0 | state |
| develco.splzb_141 | 0 | 0 | 0 | state |
| directsigns.ds_z_001de | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| diyruz.diyruz_r4_5 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| diyruz.diyruz_r8_8 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state, EP6 state, EP7 state, EP8 state |
| diyruz.diyruz_rspm | 0 | 0 | 0 | state |
| diyruz.diyruz_rt | 0 | 0 | 0 | state |
| dnake.cs_z_cz_2402 | 0 | 0 | 0 | state, power_on_behavior |
| domraem.dom_z_105p_cct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| domraem.dom_z_105p_dimmer | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| domraem.dom_z_105p_rgb | 0 | 0 | 0 | brightness, state, power_on_behavior |
| domraem.dom_z_105p_rgbcct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| domraem.dom_z_105p_rgbw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| domraem.dom_z_105p_ww_cw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| dongguan_pinjia_technology_co_ltd.pj3201a | 0 | 0 | 0 | movement_timeout, idle_timeout, far_movement_sensitivity, near_movement_sensitivity, near_presence_sensitivity, far_presence_sensitivity, closest_detection_distance, largest_movement_detection_distance, largest_presence_detection_distance |
| dowsing_reynolds.dr3000 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| dqhome.dqhome_re4 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| dresden_elektronik.fls_ct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| dresden_elektronik.fls_h | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| dresden_elektronik.kobold | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| earu.eaycbm_z_1p | 0 | 0 | 0 | state |
| easyiot.zb_mpl01 | 0 | 0 | 0 | state, power_on_behavior |
| easyiot.zb_pm01 | 0 | 0 | 0 | state |
| easyiot.zb_psw04 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| easyiot.zb_sw02_easyiot | 0 | 0 | 0 | EP1 state, EP2 state |
| easyiot.zb_sw03_easyiot | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| easyiot.zb_sw04_easyiot | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| easyiot.zb_sw08 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state, EP6 state, EP7 state, EP8 state |
| easyiot.zb_wc01 | 0 | 0 | 0 | position |
| easyiot.zb_wc02 | 0 | 0 | 0 | position |
| eaton_halo_led.rl460whzha69 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| ecobuy_well.me173 | 0 | 0 | 0 | current_heating_setpoint, window_detection, comfort_temperature, boost_time, eco_temperature, display_orientation |
| ecodim.eco_dim_06_zgb | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ecodim.eco_dim_07_eco_dim_10 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ecodim.eco_dim_13 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ecodim.ed_10041 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ecodim.ed_10042 | 0 | 0 | 0 | brightness, state, effect |
| ecodo.ecd_zb_repeater | 0 | 0 | 0 | brightness, state, effect |
| ecosmart.a9a19a60wesdz02 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| ecosmart.a9br3065wesdz02 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| ecosmart.d1523 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ecosmart.d1531 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ecosmart.d1532 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ecosmart.d1533 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ecosmart.d1542 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| ecosmart.d1821 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| edflab.zigbee_erl | 0 | 0 | 0 | state, identify |
| edp.plug_edp_re_dy | 0 | 0 | 0 | state |
| edp.switch_edp_re_dy | 0 | 0 | 0 | state, power_on_behavior |
| efekta.diyruz_airsense_reloaded | 0 | 0 | 0 | identify |
| efekta.diyruz_airsense_reloaded_2 | 0 | 0 | 0 | identify |
| efekta.efekta_aq_smart_monitor | 0 | 0 | 0 | identify |
| efekta.efekta_co2_smart_monitor | 0 | 0 | 0 | identify |
| efekta.efekta_pixel_open_air | 0 | 0 | 0 | identify |
| efekta.efekta_pixel_open_air_ii | 0 | 0 | 0 | identify |
| efekta.efekta_smart_aq_box_r3 | 0 | 0 | 0 | identify |
| efekta.efekta_t1_max | 0 | 0 | 0 | identify |
| efekta.efekta_t1_ntc10k | 0 | 0 | 0 | identify |
| efekta.efekta_t1_pow_ntc10k | 0 | 0 | 0 | identify |
| efekta.efekta_t1_v2 | 0 | 0 | 0 | identify |
| efekta.efekta_t1_v2_lr | 0 | 0 | 0 | identify |
| efekta.efekta_th_max | 0 | 0 | 0 | identify |
| efekta.efekta_th_max_lr | 0 | 0 | 0 | identify |
| efekta.efekta_th_pow | 0 | 0 | 0 | identify |
| efekta.efekta_th_v1 | 0 | 0 | 0 | identify |
| efekta.efekta_th_v1_lr | 0 | 0 | 0 | identify |
| efekta.efekta_th_v2 | 0 | 0 | 0 | identify |
| efekta.efekta_th_v2_lr | 0 | 0 | 0 | identify |
| efekta.netuya_co2_smart_box | 0 | 0 | 0 | brightness, state, identify |
| efekta.open_pm_monitor | 0 | 0 | 0 | brightness, state, identify |
| efekta.zflora_s | 0 | 0 | 0 | identify |
| eglo.12242 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| eglo.300686 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| eglo.900024_12253 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| eglo.900091 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| eglo.901471_1 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| eglo.98847 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| ekaza.ekac_t3095z | 0 | 0 | 0 | state |
| ekaza.ekac_t3096z | 0 | 0 | 0 | state_l1 |
| ekaza.mercurio_3 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| electsmart.pro_900z | 0 | 0 | 0 | current_heating_setpoint, max_temperature, min_temperature, deadzone_temperature, eco_temperature, brightness, display_brightness |
| enbrighten.43076 | 0 | 0 | 0 | state, identify |
| enbrighten.43078 | 0 | 0 | 0 | state, identify |
| enbrighten.43080 | 0 | 0 | 0 | brightness, state, identify |
| enbrighten.43082 | 0 | 0 | 0 | brightness, state, identify |
| engo.e25_230 | 0 | 0 | 0 | state, current_heating_setpoint, max_temperature, min_temperature, backlight, frost_set, system_mode, relay_mode |
| engo.e25_batb | 0 | 0 | 0 | state, current_heating_setpoint, max_temperature, min_temperature, backlight_brightness, delta_t_rcwc_alg, frost_set, system_mode, control_type |
| engo.ecb62_zb | 0 | 0 | 0 | pump_delay_time |
| engo.erel_16zb | 0 | 0 | 0 | state |
| enkin.zdm150 | 0 | 0 | 0 | brightness, state |
| ensystec.ensystec_leak_protect_zigbee | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| envilar.1ch_hp_relay_7853 | 0 | 0 | 0 | state, power_on_behavior, identify |
| envilar.2ch_zg_box_relay | 0 | 0 | 0 | EP1 state, EP2 state |
| envilar.5463 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| envilar.5480 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| envilar.5491 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| envilar.7848 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| envilar.7859 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| envilar.zg102_box_unidim | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| envilar.zg302_box_relay | 0 | 0 | 0 | state, power_on_behavior |
| envilar.zg50cc_cct_driver | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| envilar.zg_led_driver42cc | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| essentials.tze200_i48qyn9s | 0 | 0 | 0 | comfort_temperature, eco_temperature, detect_window_time_minute, system_mode |
| essentielb.eb_e14_fla_cct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| essentielb.eb_e14_p45_rgbw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| essentielb.eb_e27_a60_cct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| essentielb.eb_e27_a60_cct_fc | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| essentielb.eb_e27_a60_rgbw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| essentielb.eb_e27_g95_cct_fv | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| essentielb.eb_e27_st64_cct_fv | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| essentielb.eb_gu10_mr16_cct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| essentielb.eb_gu10_mr16_rgbw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| eucontrols.lcm_1c09_zb | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| evn.zb24100vs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| evn.zbpd23400 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| evvr.srb01 | 0 | 0 | 0 | state, power_on_behavior |
| ewelink.am25b_1_25_es_e_z | 0 | 0 | 0 | position |
| ewelink.ck_bl702_al_01_1 | 0 | 0 | 0 | color_temp, state, color_temp_startup, power_on_behavior |
| ewelink.ck_bl702_msw_01_7010 | 0 | 0 | 0 | power_on_behavior |
| ewelink.ck_mg22_jldj_01_7015 | 0 | 0 | 0 | position |
| ewelink.ck_tlsr8258_l5pi_01_7009 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| ewelink.myrx25z_1 | 0 | 0 | 0 | position |
| ewelink.sa_030_1 | 0 | 0 | 0 | power_on_behavior |
| ewelink.switch_zr03_1 | 0 | 0 | 0 | power_on_behavior |
| ewelink.zb_sw02 | 0 | 0 | 0 | EP1 state, EP2 state |
| ewelink.zb_sw03 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| ewelink.zb_sw04 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| ewelink.zb_sw05 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| excellux.dht0001 | 0 | 0 | 0 | sampling_interval, humidity_v0_set, humidity_v1_set |
| excellux.ez_104upt | 0 | 0 | 0 | sampling_interval, illuminance_v0, illuminance_v1, pressure_v0_set, pressure_v1_set |
| excellux.ez_500fl | 0 | 0 | 0 | sampling_interval, humidity_v0_set, humidity_v1_set, fertility_v0_set, fertility_v1_set, moisture_v0_set, moisture_v1_set |
| excellux.ez_500fs | 0 | 0 | 0 | sampling_interval, humidity_v0_set, humidity_v1_set, moisture_v0_set, moisture_v1_set |
| excellux.zg_102mv | 0 | 0 | 0 | vibration_sensitivity |
| excellux.zg_103v | 0 | 0 | 0 | vibration_sensitivity |
| excellux.zg_104plv | 0 | 0 | 0 | vibration_sensitivity, sampling_interval, illuminance_v0, illuminance_v1 |
| excellux.zg_105nth | 0 | 0 | 0 | sampling_interval, humidity_v0_set, humidity_v1_set |
| excellux.zg_109tds | 0 | 0 | 0 | sampling_interval, humidity_v0_set, humidity_v1_set, tds_warning_set, ec_v0_set, ec_v1_set |
| excellux.zg_301a | 0 | 0 | 0 | state, bright_value, illuminance_trig, presence_time, presence_delay, detection_cycle |
| excellux.zs_300tf | 0 | 0 | 0 | report_period, soil_warning, soil_fertility_set_v0, soil_fertility_set_v1 |
| eyzee.tze284_0kihjsys | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, restart_status, indicator_mode, restart_status_1, restart_status_2, restart_status_3, restart_status_4, restart_status_5 |
| ezex.ecw_100_a03 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| fantem.zb006_x | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| feibit.fmrc209w | 0 | 0 | 0 | identify |
| feibit.fzcwd2hw_yh | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| feibit.fzcwf2lw_bw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| feibit.sfs01zb | 0 | 0 | 0 | state |
| feibit.sky01_ts1_101 | 0 | 0 | 0 | state, power_on_behavior |
| feibit.sls301zb_2 | 0 | 0 | 0 | EP16 state, EP17 state |
| feibit.sls301zb_3 | 0 | 0 | 0 | EP16 state, EP17 state, EP18 state |
| feibit.sskt11iw_f1 | 0 | 0 | 0 | state |
| feibit.sss401zb_t | 0 | 0 | 0 | state |
| feibit.szt211_aw_p1 | 0 | 0 | 0 | position |
| feibit.tskt106w_m1 | 0 | 0 | 0 | EP16 state, EP17 state |
| feibit.tskt113w_h4 | 0 | 0 | 0 | state |
| feibit.tskt222w_h4 | 0 | 0 | 0 | state, power_on_behavior |
| feibit.tzsc302w_v1 | 0 | 0 | 0 | brightness, state, effect |
| feibit.tzsw22fw_l4 | 0 | 0 | 0 | EP16 state, EP17 state |
| fischer_honsel.020b0b | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| fontastic.tyst11_yfmeg60f | 0 | 0 | 0 | window_detection, current_heating_setpoint, anti_scaling |
| frankever.fk_bv05 | 0 | 0 | 0 | state, threshold, countdown, single_irrigation_switch, single_irrigation_set, day_irrigation_switch, day_irrigation_set, creep_switch, weather_delay, power_off_state |
| frankever.fk_v02 | 0 | 0 | 0 | state, countdown, power_off_state |
| freelux.frx104 | 0 | 0 | 0 | state, power_on_behavior |
| frient.smrzb_153 | 0 | 0 | 0 | state, power_on_behavior |
| frient.smrzb_342 | 0 | 0 | 0 | state |
| futurehome.4509243 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| futurehome.fh9127 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| futurehome.ts0601_futurehome_thermostat | 0 | 0 | 0 | current_heating_setpoint, hysteresis, window_detection, sensor |
| ge.22670 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ge.45852ge | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ge.45853ge | 0 | 0 | 0 | state |
| ge.45856ge | 0 | 0 | 0 | state |
| ge.45857ge | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ge.potlk_wh02 | 0 | 0 | 0 | state, power_on_behavior |
| ge.pqc19_dy01 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ge.psb19_sw27 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ge.ptapt_wh02 | 0 | 0 | 0 | state, power_on_behavior |
| gewiss.gwa1201 | 0 | 0 | 0 | state, power_on_behavior, identify |
| gewiss.gwa1221 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| gewiss.gwa1231 | 0 | 0 | 0 | position |
| gewiss.gwa1521 | 0 | 0 | 0 | state, power_on_behavior |
| gewiss.gwa1522 | 0 | 0 | 0 | EP1 state, EP2 state |
| gidealed.zc05m | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| giderwel.gd_zcrgb012 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| girier.jr_zds01 | 0 | 0 | 0 | state |
| gledopto.gd_cz_006 | 0 | 0 | 0 | brightness, state, effect |
| gledopto.gl_b_001p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_b_001z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_b_001zs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_b_002p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| gledopto.gl_b_003p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| gledopto.gl_b_004p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| gledopto.gl_b_007p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| gledopto.gl_b_007z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_b_007zs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_b_008p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_b_008z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_b_008zs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_c_003p | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| gledopto.gl_c_004p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| gledopto.gl_c_006 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| gledopto.gl_c_006p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| gledopto.gl_c_006s | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| gledopto.gl_c_007_1id | 0 | 0 | 0 | color_temp_startup |
| gledopto.gl_c_007_2id | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_c_007p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| gledopto.gl_c_007s | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_c_008_1id | 0 | 0 | 0 | color_temp_startup |
| gledopto.gl_c_008_2id | 0 | 0 | 0 | color_temp_startup |
| gledopto.gl_c_008p | 0 | 0 | 0 | color_temp_startup, power_on_behavior |
| gledopto.gl_c_008s | 0 | 0 | 0 | color_temp_startup |
| gledopto.gl_c_009 | 0 | 0 | 0 | brightness, effect |
| gledopto.gl_c_009p | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| gledopto.gl_c_009s | 0 | 0 | 0 | brightness, state, effect |
| gledopto.gl_c_103p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| gledopto.gl_c_310p | 0 | 0 | 0 | state, power_on_behavior |
| gledopto.gl_d_001p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_002p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_003p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_003z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_003zs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_004p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_004z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_004zs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_005p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_005z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_005zs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_006p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_007p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_008p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_009p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_010p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_d_013p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| gledopto.gl_d_015p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| gledopto.gl_fl_001p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_004p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_004tz | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_004tzs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_005p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_005tz | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_005tzs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_006p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_006tz | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_006tzs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_fl_007p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_g_001p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_g_001z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_g_001zs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_g_002p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_g_003p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_g_004p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_g_005p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_g_007z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_g_101p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_h_001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_lb_001p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| gledopto.gl_mc_001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_mc_001p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_mc_002p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_p_101p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| gledopto.gl_s_003z | 0 | 0 | 0 | brightness, state |
| gledopto.gl_s_004p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_s_004z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_s_004zs | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_s_005z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_s_006p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| gledopto.gl_s_007p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_s_007z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_s_007zs | 0 | 0 | 0 | brightness, color_temp, color_temp_startup |
| gledopto.gl_s_008z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_s_014p | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| gledopto.gl_sd_001 | 0 | 0 | 0 | effect |
| gledopto.gl_sd_001p | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| gledopto.gl_sd_002 | 0 | 0 | 0 | state |
| gledopto.gl_sd_003p | 0 | 0 | 0 | effect, power_on_behavior |
| gledopto.gl_sd_301p | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| gledopto.gl_spi_206p | 0 | 0 | 0 | state, countdown, lightpixel_number_set, do_not_disturb, light_bead_sequence, chip_type |
| gledopto.gl_w_001z | 0 | 0 | 0 | state |
| gmy_smart_bulb.b07kg5kf5r | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| gs.bdhm8e27w70_i1 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| gs.brhm8e27w70_i1 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| gs.skhmp30_i1 | 0 | 0 | 0 | state, identify |
| gumax.lst103 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| halemeier.ha_zgmw2_e | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| halemeier.ha_zm12_24_1k | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| halemeier.ha_zm12_24_mw2 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| halemeier.ha_zx1 | 0 | 0 | 0 | identify |
| hampton_bay.54668161 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hampton_bay.99432 | 0 | 0 | 0 | effect, power_on_behavior |
| haozee.hz_wt02 | 0 | 0 | 0 | state |
| heat_decor.hd_t1000 | 0 | 0 | 0 | current_heating_setpoint, max_air_temperature, max_floor_temperature, deadzone_temperature, window_detection_time, window_detection_temperature, window_detection_recovery_time, work_mode |
| heatit.1444420 | 0 | 0 | 0 | brightness, state, effect |
| heiman.c1_m | 4 | 3 | 7 | EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren_for_automation_only, EP1 temperature_offset |
| heiman.d1_e | 0 | 0 | 0 | identify |
| heiman.h1_e | 0 | 0 | 0 | identify |
| heiman.hm_5ha_e | 0 | 0 | 0 | identify |
| heiman.hm_636thv_ac_m | 5 | 4 | 9 | EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren_for_automation_only, EP1 temperature_offset |
| heiman.hm_722esy_e_plus | 4 | 3 | 7 | EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren_for_automation_only, EP1 temperature_offset |
| heiman.hs1ca_e_plus | 4 | 3 | 7 | EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren_for_automation_only, EP1 temperature_offset |
| heiman.hs1rgb | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| heiman.hs1rm_e | 0 | 0 | 0 | EP1 state, EP2 state |
| heiman.hs1sa_e_lover | 0 | 0 | 0 | identify |
| heiman.hs1sa_e_plus | 3 | 2 | 6 | EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren, EP1 temperature_offset |
| heiman.hs1zt | 0 | 0 | 0 | state, power_on_behavior |
| heiman.hs2esk_e | 0 | 0 | 0 | state |
| heiman.hs2ht | 0 | 0 | 0 | identify |
| heiman.hs2nlv | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| heiman.hs2rnl | 0 | 0 | 0 | state |
| heiman.hs2sa_1 | 0 | 0 | 0 | silence |
| heiman.hs2sk | 0 | 0 | 0 | state |
| heiman.hs2sk_nxp | 0 | 0 | 0 | state |
| heiman.hs2sw1a_hs2sw1a_n | 0 | 0 | 0 | state |
| heiman.hs2sw2a_hs2sw2a_n | 0 | 0 | 0 | EP1 state, EP2 state |
| heiman.hs2sw3a_hs2sw3a_n | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| heiman.hs2td | 0 | 0 | 0 | identify |
| heiman.hs2vtd | 0 | 0 | 0 | identify |
| heiman.hs2wds | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| heiman.hs3ds | 1 | 1 | 1 | - |
| heiman.hs8mls_ef1_3_0 | 0 | 0 | 0 | state, power_on_behavior |
| heiman.hs_720es_zb | 0 | 0 | 0 | identify |
| heiman.l1_e | 0 | 0 | 0 | identify |
| heiman.s1_e | 4 | 3 | 8 | EP1 shielding_sensor_detection, EP1 humidity_offset, EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren_for_automation_only, EP1 temperature_offset |
| heiman.s1_m | 3 | 2 | 6 | EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren_for_automation_only, EP1 temperature_offset |
| heiman.s1_tl | 4 | 3 | 8 | EP1 shielding_sensor_detection, EP1 humidity_offset, EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren_for_automation_only, EP1 temperature_offset |
| heiman.s1_tl_ai | 0 | 0 | 0 | identify |
| heiman.s2_e_edge | 3 | 2 | 6 | EP1 shielding_sensor_detection, EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren_for_automation_only, EP1 temperature_offset |
| heiman.sc6 | 6 | 5 | 12 | EP1 unoccupied_delay, EP1 radar_detection_max_range, EP1 illuminance_threshold, EP1 sensitivity_level, EP1 work_mode, EP1 radar_learning, EP1 radar_learning_reset, EP1 identify, EP1 trigger_selftest, EP1 temporary_mute, EP1 heartbeat_indicator, EP1 siren_for_automation_only, EP1 temperature_offset |
| heimgard_technologies.hc_iwdim_1 | 0 | 0 | 0 | brightness, state |
| heimgard_technologies.hc_iwswi_1 | 0 | 0 | 0 | state |
| hej.glsk3zb_1711 | 0 | 0 | 0 | state |
| hej.glsk3zb_1712 | 0 | 0 | 0 | EP1 state, EP2 state |
| hej.glsk3zb_1713 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| hej.glsk6zb_1714 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| hej.glsk6zb_1715 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| hej.glsk6zb_1716 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state, EP6 state |
| hejhome.gkz_lb431rgbcw_e26 | 0 | 0 | 0 | brightness, color_temp, state |
| hfh_solutions.303_0136 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hilux.d160_zg | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| hilux.dz8 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect |
| hive.1613v | 0 | 0 | 0 | state |
| hive.fwgu10bulb02uk | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| hive.fwgu10bulb03uk | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| hive.halightdimwwb22 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| hive.halightdimwwe14 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| hive.halightdimwwe27 | 0 | 0 | 0 | brightness, state, effect |
| hive.hv_ce14cxzb6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hive.hv_gscxzb229b | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hive.hv_gscxzb269 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hive.hv_gscxzb279_hv_gscxzb229_hv_gscxzb229k | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hive.hv_gucxzb5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hobeian.zg_102zl | 0 | 0 | 0 | illuminance_interval |
| hobeian.zg_102zm | 0 | 0 | 0 | sensitivity |
| hobeian.zg_107z | 0 | 0 | 0 | online_mode, installation_height, fill_depth_max, min_set, max_set, distance_sampling, upload_threshold |
| hobeian.zg_204z_z | 0 | 0 | 0 | state, power_on_behavior |
| hobeian.zg_204ze | 0 | 0 | 0 | fading_time, motion_detection_sensitivity, indicator, illuminance_interval |
| hobeian.zg_204zh | 0 | 0 | 0 | fading_time, static_detection_sensitivity, static_detection_distance, indicator, illuminance_interval, motion_detection_sensitivity, motion_detection_mode |
| hobeian.zg_204zk | 0 | 0 | 0 | fading_time, detection_distance, static_detection_sensitivity, indicator, motion_detection_sensitivity, anti_interference |
| hobeian.zg_204zl | 0 | 0 | 0 | illuminance_interval, sensitivity, keep_time |
| hobeian.zg_204zq | 0 | 0 | 0 | fading_time, indicator, illuminance_interval |
| hobeian.zg_204zv | 0 | 0 | 0 | fading_time, motion_detection_sensitivity, indicator, illuminance_interval |
| hobeian.zg_204zx | 0 | 0 | 0 | fading_time, anti_interference, detection_distance, static_detection_sensitivity, motion_detection_sensitivity, indicator, illuminance_interval |
| hobeian.zg_205z_a | 0 | 0 | 0 | large_motion_detection_sensitivity, large_motion_detection_distance, fading_time, medium_motion_detection_distance, medium_motion_detection_sensitivity, indicator, small_detection_distance, small_detection_sensitivity, minimum_range |
| hobeian.zg_205zl | 0 | 0 | 0 | fading_time, large_motion_detection_distance, large_motion_detection_sensitivity, small_motion_detection_distance, small_motion_detection_sensitivity, static_detection_distance, static_detection_sensitivity, light_mode |
| hobeian.zg_210z | 0 | 0 | 0 | pressure_intensity, presence_delay, sedentary_reminder |
| hobeian.zg_223z | 0 | 0 | 0 | sensitivity, illuminance_sampling |
| hobeian.zg_225z | 0 | 0 | 0 | sensitivity, ring |
| hobeian.zg_226z | 0 | 0 | 0 | muffling |
| hobeian.zg_227zp | 0 | 0 | 0 | temperature_sampling |
| hobeian.zg_228z | 0 | 0 | 0 | muffling, sensitivity |
| hobeian.zg_229z | 0 | 0 | 0 | doorbell, muffling, doorbell_volume |
| hobeian.zg_301z | 0 | 0 | 0 | state |
| hobeian.zg_301z_2ch | 0 | 0 | 0 | EP1 state, EP2 state |
| hobeian.zg_301z_3ch | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| hobeian.zg_301z_moto | 0 | 0 | 0 | tr_timecon, control_back, indicator_mode, switch_type |
| hobeian.zg_302zl | 0 | 0 | 0 | sensitivity, switch_1, switch_2, switch_3, backlight, trigger_hold |
| hobeian.zg_302zm | 0 | 0 | 0 | sensitivity, distance, switch1, switch2, switch3, backlight, trigger_hold, auto_on, auto_off, trigger_switch |
| hobeian.zg_303z | 0 | 0 | 0 | temperature_sampling, soil_sampling, soil_warning |
| hobeian.zg_305z | 0 | 0 | 0 | EP1 state, EP2 state |
| hobeian.zg_307z | 0 | 0 | 0 | switch_prepayment, state, over_current_threshold, over_voltage_threshold, under_voltage_threshold, over_load_threshold, high_temperature_threshold |
| hobeian.zg_308z | 0 | 0 | 0 | switch, countdown, weather_onoff |
| hobeian.zg_ir01 | 0 | 0 | 0 | switch1, switch2, switch3, switch4, switch5, switch6, switch1_on, switch1_off, switch2_on, switch2_off, switch3_on, switch3_off, switch4_on, switch4_off, switch5_on, switch5_off, switch6_on, switch6_off |
| hoftronic.hd300w_zb | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| homycloud.ept_a30z_gy_pl | 0 | 0 | 0 | current_heating_setpoint_ac, master_power, state_fresh_air, current_heating_setpoint_floor, fan_mode_ac, backlight_state, backlight_timeout, fresh_air_speed, display_page, system_config |
| honyar.u86k31nd6 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| honyar.u86z13a16_zjh_ha | 0 | 0 | 0 | state |
| honyar.u86z223a10_zju01_gd | 0 | 0 | 0 | EP1 state, EP2 state |
| hornbach.10011722 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hornbach.10011723 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hornbach.10011724 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hornbach.10011725 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| hornbach.10297665 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hornbach.10297666 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| hornbach.10297667 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| hornbach.10447293 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hornbach.10454466 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| hornbach.10454467 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| hornbach.10454468 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hornbach.10454469 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hornbach.10454470 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| hornbach.10454471 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| hysyiot.hs206z | 0 | 0 | 0 | pir_delay, pir_sensitivity |
| hysyiot.hs207z | 0 | 0 | 0 | pir_delay, light_sensor_time, vibration_sensitivity, vibration_delay, pir_sensitivity, temperature_unit |
| hysyiot.hs208z | 0 | 0 | 0 | pir_delay, light_sensor_time, detection_distance, static_sensitivity, indicator, vibration_sensitivity, vibration_delay, detection_sensitivity, temperature_unit, motion_detection_mode |
| hysyiot.hs300tf | 0 | 0 | 0 | report_period, soil_warning, soil_fertility_set_v0, soil_fertility_set_v1, temperature_unit |
| hzc_electric.d077_zg | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| hzc_electric.d692_zg | 0 | 0 | 0 | brightness, state |
| icasa.iczb_b1fc60_b3fc64_b2fc95_b2fc125 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| icasa.iczb_dc11 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| icasa.iczb_iw11d | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| icasa.iczb_iw11sw | 0 | 0 | 0 | state, power_on_behavior |
| icasa.iczb_iw21d | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| icasa.iczb_r11d | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| icasa.iczb_r12d | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| idinio.0140302 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ihseno.tz3000_pgq7ormg | 0 | 0 | 0 | state |
| ikea.90504044 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.e1524_e1810 | 0 | 0 | 0 | identify |
| ikea.e1525_e1745 | 0 | 0 | 0 | identify |
| ikea.e160x_e170x_e190x | 0 | 0 | 0 | state, power_on_behavior, identify |
| ikea.e1743 | 0 | 0 | 0 | identify |
| ikea.e1744 | 0 | 0 | 0 | identify |
| ikea.e1746 | 0 | 0 | 0 | identify |
| ikea.e1757 | 0 | 0 | 0 | position, identify |
| ikea.e1766 | 0 | 0 | 0 | identify |
| ikea.e1812 | 0 | 0 | 0 | identify |
| ikea.e1836 | 0 | 0 | 0 | state, power_on_behavior, identify |
| ikea.e1841 | 0 | 0 | 0 | identify |
| ikea.e1842 | 0 | 0 | 0 | state, power_on_behavior, identify |
| ikea.e1926 | 0 | 0 | 0 | position, identify |
| ikea.e2001_e2002_e2313 | 0 | 0 | 0 | identify |
| ikea.e2007 | 0 | 0 | 0 | identify |
| ikea.e2102 | 0 | 0 | 0 | position, identify |
| ikea.e2103 | 0 | 0 | 0 | position, identify |
| ikea.e2201 | 0 | 0 | 0 | identify |
| ikea.e2202 | 0 | 0 | 0 | identify |
| ikea.e2435_e2491 | 0 | 0 | 0 | state, power_on_behavior, identify |
| ikea.e2435_na | 0 | 0 | 0 | EP1 state, EP2 state |
| ikea.e2489 | 0 | 0 | 0 | identify |
| ikea.e2490 | 0 | 0 | 0 | identify |
| ikea.e2499 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| ikea.g2015 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.icpshc24_10eu_il_1_icpshc24_10eu_il_2 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.icpshc24_30_il44_1 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.icpshc24_30eu_il_1_icpshc24_10eu_il_2 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.ictc_g_1 | 0 | 0 | 0 | identify |
| ikea.kajplats_cws | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| ikea.kajplats_ws | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.kajplats_ws_clear | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.l1527 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.l1528 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.l1529 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.l1530 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.l1531 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.l2112 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| ikea.l2205 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| ikea.l2206 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| ikea.l2207 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.l2208 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1536g5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1537r6_led1739r5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1545g12 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1546g12 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1622g12 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led1623g12 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led1624g9 | 0 | 0 | 0 | brightness, state, color_temp_startup, power_on_behavior, identify |
| ikea.led1649c5 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led1650r5 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led1732g11 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1733g7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1736g9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1738g7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1835c6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1836g9 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led1837r5 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led1842g3 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led1923r5 | 0 | 0 | 0 | brightness, state, color_temp_startup, power_on_behavior, identify |
| ikea.led1924g9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| ikea.led1925g6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| ikea.led1934g3 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led1935c3 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led1936g5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1937t5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led1949c5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led2002g5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led2003g10 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led2004g8 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led2005r5_led2106r3 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led2006r9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led2008g3 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led2009c3 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led2035g10 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led2101g4 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led2102g3 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led2103g5 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led2104r3 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.led2107c4 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.led2109g6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| ikea.led2110r3 | 0 | 0 | 0 | brightness, state, color_temp_startup, power_on_behavior, identify |
| ikea.led2111g6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| ikea.led2201g8 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.t1820 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.t1828 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.t1829 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.t2011 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| ikea.t2030 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.t2035 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.t2037 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.t2105 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ikea.t2106 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| ilightsin.hlc610 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.5110_40 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| iluminize.5112_80 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.511_000 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| iluminize.511_010 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.511_012 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.511_020 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| iluminize.511_040 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| iluminize.511_050 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| iluminize.511_10 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.511_201 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.511_202 | 0 | 0 | 0 | state, power_on_behavior |
| iluminize.5120_1100 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.5120_1110 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.5120_1200 | 0 | 0 | 0 | state, power_on_behavior |
| iluminize.5120_1210 | 0 | 0 | 0 | state, power_on_behavior |
| iluminize.5120_2110 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.5120_2210 | 0 | 0 | 0 | state, power_on_behavior |
| iluminize.5121_10 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.5123_1110 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.5144_01 | 0 | 0 | 0 | identify |
| iluminize.5144_11 | 0 | 0 | 0 | identify |
| iluminize.5144_21 | 0 | 0 | 0 | identify |
| iluminize.5715 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| iluminize.5717 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ilux.900008_ww | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| immax.07001l_07005b | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| immax.07004d_07005l | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| immax.07008l | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| immax.07042l | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| immax.07048l | 0 | 0 | 0 | state |
| immax.07073l | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| immax.07088l | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| immax.07089l | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| immax.07115l | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| immax.07505l | 0 | 0 | 0 | arm_delay_time, beep_sound_enabled, quick_home_enabled, quick_arm_enabled, arm_delay_beep_sound |
| immax.07519l | 0 | 0 | 0 | ringtone |
| immax.07743l | 0 | 0 | 0 | brightness, color_temp, state |
| immax.07752l | 0 | 0 | 0 | EP1 state, EP2 state |
| immax.ts0502c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.ae_260 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.ae_262 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.ae_264 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.ae_270_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.ae_270_t_2 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.ae_280_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.ae_282_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.ae_287_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.bb_262 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.bb_282_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.bb_287_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.bb_287_c_2 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.be_220 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.bf_263 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.bf_265 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.by_165 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.by_178_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.by_185_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.by_266 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.by_285_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.by_286_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.dl_110_n | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.dl_110_w | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.fl_120_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| innr.fl_122_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.fl_130_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| innr.fl_140_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| innr.fl_142_c | 0 | 0 | 0 | brightness, color_temp, state |
| innr.fl_230_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.fl_250_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.fl_290_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.ofl_120_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.ofl_122_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.ofl_140_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.ofl_142_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| innr.ofl_250_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.ofl_290_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.ogl_130_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| innr.ols_210 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.opl_130_c | 0 | 0 | 0 | brightness, color_temp, state |
| innr.osl_130_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.osl_132_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.osl_140_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.osl_232_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.osp_210 | 0 | 0 | 0 | state, power_on_behavior |
| innr.osp_240 | 0 | 0 | 0 | state, power_on_behavior |
| innr.pl_110 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.pl_115 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_145 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_148_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_162 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_165 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_172_w | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_175_w | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_178_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rb_185_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_243 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_245 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_246_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rb_247_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rb_248_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_249_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rb_250_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_251_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_252_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_255_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_256_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_262 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_265 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_266 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_267 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rb_272_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rb_278_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rb_279_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rb_282_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_285_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_286_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rb_287_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rcl_110 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rcl_231_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rcl_232_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rcl_240_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rcl_241_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rcl_242_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rf_261 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rf_262 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rf_263 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rf_264 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rf_265 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rf_271_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rf_273_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rf_274_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rs_122 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rs_125 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rs_128_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rs_225 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rs_226 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rs_227_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rs_228_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rs_229_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rs_230_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rs_232_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rs_240 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rs_241_t | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| innr.rs_242_c | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| innr.rsl_110 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.rsl_115 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.sl_110_m | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.sl_110_n | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.sl_110_w | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.sp_110 | 0 | 0 | 0 | state, power_on_behavior |
| innr.sp_120 | 0 | 0 | 0 | state |
| innr.sp_220 | 0 | 0 | 0 | state, power_on_behavior |
| innr.sp_222 | 0 | 0 | 0 | state, power_on_behavior |
| innr.sp_224 | 0 | 0 | 0 | state, power_on_behavior |
| innr.sp_234 | 0 | 0 | 0 | state, power_on_behavior |
| innr.sp_240 | 0 | 0 | 0 | state, power_on_behavior |
| innr.st_110 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| innr.uc_110 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| insta.57005000 | 0 | 0 | 0 | state |
| insta.57008000 | 0 | 0 | 0 | position |
| iolloi.id_uk21fw09 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| iotperfect.pf_pm02d_tyz | 0 | 0 | 0 | state |
| iris.27087_03 | 0 | 0 | 0 | state |
| iris.3210_l | 0 | 0 | 0 | state |
| iris.il03_1 | 0 | 0 | 0 | state, power_on_behavior |
| istar.sccv2401_1 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| istar.sccv2401_4 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| istar.sccv2403_2 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| j_xuan.spz01 | 0 | 0 | 0 | state |
| jasco.43132 | 0 | 0 | 0 | state, power_on_behavior |
| jasco_products.43095 | 0 | 0 | 0 | state, power_on_behavior |
| jasco_products.zb3102 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| jiawen.jw_a04_ct | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| jiawen.k2rgbw01 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| jinvoo.ts011f_2_gang_usb_wall | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| jumitech_aps.j2182548 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| klikaanklikuit.zcc_250 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| klikaanklikuit.zcc_3500 | 0 | 0 | 0 | state, power_on_behavior |
| klikaanklikuit.zcm_1800 | 0 | 0 | 0 | state, power_on_behavior |
| knockautx.pims3028 | 0 | 0 | 0 | favorite_position, angle_horizontal, mode, control_back |
| knockautx.wtfha025 | 0 | 0 | 0 | deadzone_temperature, auto_heating_setpoint, current_heating_setpoint, system_mode |
| konke.kk_lp_q01d | 0 | 0 | 0 | state, power_on_behavior |
| konke.kk_lp_q02d | 0 | 0 | 0 | EP1 state, EP2 state |
| konke.kk_lp_q03d | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| konke.kk_qd_y01w | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| ksentry_electronics.ks_sm001 | 0 | 0 | 0 | state |
| kurvia.zb_cl01 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| l_s_lighting.756200027 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| lanesto.322054 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| lds.fwbulb03uk | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| lds.zbt_rgbwlight_a0000 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| led_trading.9134 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| led_trading.9135 | 0 | 0 | 0 | position |
| led_trading.hk_ln_dim_a | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ledron.qs_zigbee_d04 | 0 | 0 | 0 | state |
| ledvance.4058075168572 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075173989 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075181472 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075208339 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.4058075208353 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.4058075208360 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.4058075208384 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075208391 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.4058075208414 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075208421 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.4058075364547 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075364561 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075485174 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075724587 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075728981 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.4058075729001 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075729025 | 0 | 0 | 0 | brightness, color_temp, state, power_on_behavior |
| ledvance.4058075729049 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.4058075729063 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.4058075729087 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075729100 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.4058075729124 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075729148 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.4058075729162 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.4058075729186 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.4058075729209 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.4058075729223 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.4058075729247 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.4058075729285 | 0 | 0 | 0 | state |
| ledvance.4058075729308 | 0 | 0 | 0 | state |
| ledvance.4058075729322 | 0 | 0 | 0 | state, power_on_behavior |
| ledvance.4058075729346 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.4058075729360 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.4058075729384 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.4058075823976 | 0 | 0 | 0 | brightness, state, effect, identify |
| ledvance.4058075824010 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.4099854293276 | 0 | 0 | 0 | state, power_on_behavior, identify |
| ledvance.4099854295232 | 0 | 0 | 0 | state, power_on_behavior, identify |
| ledvance.4099854513718 | 0 | 0 | 0 | brightness, state, effect |
| ledvance.74746 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.ac08560 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.ac23684 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.ac25697 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.ac25702 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.ac25704 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.ac26940_ac31266 | 0 | 0 | 0 | state |
| ledvance.ac33901 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.ac33903 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.ac33905 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| ledvance.ac33906 | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.gpdrplop401100ce | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.smartzba60rgbw | 0 | 0 | 0 | brightness, color_temp, state |
| ledvance.st8em_con | 0 | 0 | 0 | brightness, state, effect |
| leedarson.6xy_m350st_w1z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| leedarson.a806s_q1g | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| leedarson.a806s_q1r | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| leedarson.m350stw1 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| leedarson.za806sq1tcf | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| leedarson.zbt_cctlight_candle0904 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| leedarson.zbt_cctlight_gls0904 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| leedarson.zbt_dimlight_gls0800 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| leedarson.zm350stw1tcf | 0 | 0 | 0 | brightness, color_temp, state, effect, power_on_behavior |
| legrand.064888 | 0 | 0 | 0 | state, power_on_behavior |
| legrand.067766 | 0 | 0 | 0 | state |
| legrand.067771 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| legrand.067772 | 0 | 0 | 0 | EP1 state, EP2 state |
| legrand.067775_741811 | 0 | 0 | 0 | state |
| legrand.067776_inverted | 0 | 0 | 0 | position |
| legrand.067797 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| legrand.199182 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| legrand.281506 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| legrand.412170 | 0 | 0 | 0 | state, power_on_behavior |
| legrand.412171 | 0 | 0 | 0 | state, power_on_behavior |
| legrand.412173 | 0 | 0 | 0 | state, power_on_behavior |
| legrand.cn1408 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| legrand.wnal10_wnrl10 | 0 | 0 | 0 | state |
| legrand.wnal50_wnrl50 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| legrand.wnp10 | 0 | 0 | 0 | state, identify |
| legrand.wnrr15_wnrr20 | 0 | 0 | 0 | state |
| lellki.cm001 | 0 | 0 | 0 | state, power_on_behavior |
| lellki.jz_zb_001 | 0 | 0 | 0 | state |
| lellki.jz_zb_002 | 0 | 0 | 0 | EP1 state, EP2 state |
| lellki.jz_zb_003 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| lellki.wk34_eu | 0 | 0 | 0 | state |
| lellki.wp33_eu_wp34_eu | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| lellki.xf_eu_s100_1_m | 0 | 0 | 0 | state |
| lerlink.zb_sw02_lerlink | 0 | 0 | 0 | EP1 state, EP2 state |
| lerlink.zb_sw03_lerlink | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| lerlink.zb_sw04_lerlink | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| letsleds.hlc929_z_rgbw_4c_ia_ota_3_0 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| leviton.dg15a_1bw | 0 | 0 | 0 | state, power_on_behavior |
| leviton.dg15s_1bw | 0 | 0 | 0 | state |
| leviton.dg3hl_1bw | 0 | 0 | 0 | brightness, state, identify |
| leviton.dg6hd_1bw | 0 | 0 | 0 | brightness, state, power_on_behavior |
| leviton.dl15s_1bz | 0 | 0 | 0 | state, power_on_behavior |
| leviton.zs057_d0z | 0 | 0 | 0 | power_on_behavior |
| lg_electronics.b1027eb0z01 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| lg_electronics.b1027eb0z02 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| lg_electronics.b1027eb4z01 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| librasoft.visspoint_io4 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| lidl.14149505l_14149506l_2 | 0 | 0 | 0 | state |
| lidl.14153806l | 0 | 0 | 0 | brightness, color_temp, state |
| lidl.hg06337 | 0 | 0 | 0 | state |
| lidl.hg06338 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| lidl.hg06467 | 0 | 0 | 0 | state |
| lidl.hg06619 | 0 | 0 | 0 | state |
| lidl.hg06620 | 0 | 0 | 0 | state |
| lidl.hg08633 | 0 | 0 | 0 | brightness, color_temp, state |
| lidl.hg08673 | 0 | 0 | 0 | state |
| lidl.psbzs_a1 | 0 | 0 | 0 | timer |
| lifecontrol.mclh_02 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| lifecontrol.mclh_03 | 0 | 0 | 0 | state |
| light_solutions.200106v3 | 0 | 0 | 0 | state, power_on_behavior |
| light_solutions.200403v2_b | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| light_solutions.3004482_3137308_3137309 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| light_solutions.42_032 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| light_solutions.42_050 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| light_solutions.91_943 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| light_solutions.91_943_pro | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| light_solutions.91_943_pro_rgbcw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| light_solutions.91_947_micro | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| lincukoo.a08_z10t | 0 | 0 | 0 | mute |
| lincukoo.b08lrt_z10t | 0 | 0 | 0 | radar_switch, set_detection_distance, hold_time, temp_unit |
| lincukoo.czf02 | 0 | 0 | 0 | button_hold_duration, arm_end_position, arm_start_position, mode |
| lincukoo.e02c_z10t | 0 | 0 | 0 | temperature_unit_convert, screen_sleep |
| lincukoo.e04cf_z10t | 0 | 0 | 0 | self_checking |
| lincukoo.ezc04 | 0 | 0 | 0 | temperature_unit_convert |
| lincukoo.ezcp04 | 0 | 0 | 0 | temperature_unit_convert |
| lincukoo.g08a_z20t | 0 | 0 | 0 | mute, presence_hold_time, night_light_mode, night_light_brightness, play_ringtone |
| lincukoo.n02_z10t | 0 | 0 | 0 | noise_report_threshold, noise_change_threshold, noise_hold_time, indicator |
| lincukoo.pze2612 | 0 | 0 | 0 | EP1 state, EP2 state |
| lincukoo.r12lm_z10t | 0 | 0 | 0 | radar_switch, fading_time, detection_distance, radar_sensitivity, work_mode |
| lincukoo.r12lm_z11t | 0 | 0 | 0 | radar_switch, set_detection_distance, switch_night_light, mode |
| lincukoo.r12lm_z20t | 0 | 0 | 0 | radar_switch, set_detection_distance, fading_time, switch_night_light, mode |
| lincukoo.szlm04u | 0 | 0 | 0 | fading_time |
| lincukoo.szlmr10 | 0 | 0 | 0 | detection_distance, radar_sensitivity, fading_time, indicator, radar_switch, work_mode |
| lincukoo.szlr08 | 0 | 0 | 0 | installation_height, radar_sensitivity, fading_time, indicator, relay_switch, radar_switch, relay_mode, radar_mode |
| lincukoo.szlr08t | 0 | 0 | 0 | installation_height, radar_sensitivity, fading_time, radar_switch, indicator, relay_switch, radar_mode |
| lincukoo.szr07 | 0 | 0 | 0 | detection_distance, radar_sensitivity, fading_time, radar_switch, indicator |
| lincukoo.szt04 | 0 | 0 | 0 | temperature_sensitivity, max_humidity, min_humidity, humidity_sensitivity, temperature_unit_convert |
| lincukoo.szt06 | 0 | 0 | 0 | identify |
| lincukoo.szw08 | 0 | 0 | 0 | mode |
| linkind.zl00030014 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| linkind.zl100010008 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| linkind.zl1000100_cct_us_v1a02 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| linkind.zl1000400_cct_eu_2_v1a02 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| linkind.zl100050004 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| linkind.zl1000700_22_eu_v1a02 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| linkind.zl1000701_27_eu_v1a02 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| linkind.zl13100314 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| linkind.zs190000118 | 0 | 0 | 0 | state, power_on_behavior |
| linptech.es1zz_ty | 0 | 0 | 0 | fading_time |
| livingwise.lvs_zb15r | 0 | 0 | 0 | state, power_on_behavior |
| livingwise.lvs_zb15s | 0 | 0 | 0 | state, power_on_behavior |
| livingwise.lvs_zb500d | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| lonsonho.11830304 | 0 | 0 | 0 | position |
| lonsonho.4000116784070 | 0 | 0 | 0 | state, power_on_behavior |
| lonsonho.qs_zigbee_c01 | 0 | 0 | 0 | position |
| lonsonho.qs_zigbee_d02_triac_ln | 0 | 0 | 0 | brightness, state, effect |
| lonsonho.qs_zigbee_s04_2c_ln | 0 | 0 | 0 | EP1 state, EP2 state |
| lonsonho.qs_zigbee_s05_ln | 0 | 0 | 0 | state |
| lonsonho.vm_zigbee_s02_0_10v | 0 | 0 | 0 | state_l1, countdown_l1, state_l2, countdown_l2 |
| lonsonho.x701a | 0 | 0 | 0 | state |
| lonsonho.zb_rgbcw | 0 | 0 | 0 | brightness, color_temp, state |
| lorenz_brun.fanbee | 0 | 0 | 0 | state |
| lubeez.12ab | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| lupus.12050 | 0 | 0 | 0 | state |
| lupus.12126 | 0 | 0 | 0 | state |
| lupus.12127 | 0 | 0 | 0 | EP1 state, EP2 state |
| lupus.ls12136 | 0 | 0 | 0 | EP1 state, EP2 state |
| m_elec.ml_st_bp_dim | 0 | 0 | 0 | brightness, state, power_on_behavior |
| m_elec.ml_st_d200 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| m_elec.ml_st_d200_nf | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| m_elec.ml_st_r200 | 0 | 0 | 0 | state, power_on_behavior |
| m_ller_licht.404000_404005_404012_404019 | 0 | 0 | 0 | color_temp_startup, power_on_behavior |
| m_ller_licht.404001 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| m_ller_licht.404006_404008_404004 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| m_ller_licht.404017 | 0 | 0 | 0 | state, power_on_behavior |
| m_ller_licht.404021 | 0 | 0 | 0 | state, power_on_behavior |
| m_ller_licht.404023 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| m_ller_licht.404024 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| m_ller_licht.404028_44435 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.404031 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| m_ller_licht.404036_45327_45317_45328 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.404037_404038 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| m_ller_licht.404051 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.404062 | 0 | 0 | 0 | brightness, color_temp, state |
| m_ller_licht.404065 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| m_ller_licht.404122_404123 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.404127 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.4041xx | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.44435 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.45391 | 0 | 0 | 0 | state, power_on_behavior |
| m_ller_licht.45723 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.45727 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| m_ller_licht.45728 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.45730 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| m_ller_licht.mdgard401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| makegood.mg_au01zlmv01_xx | 0 | 0 | 0 | state_l1, backlight_mode, all_on_off |
| makegood.mg_au03 | 0 | 0 | 0 | state_l1, state_l2, state_l3, backlight_mode, all_on_off |
| makegood.mg_auzg01 | 0 | 0 | 0 | EP1 state, EP2 state |
| makegood.mg_gpo01 | 0 | 0 | 0 | EP1 state, EP2 state |
| makegood.mg_gpo02z | 0 | 0 | 0 | state_l1, state_l2, backlight_mode, all_on_off |
| manhot.bl82_tyz1 | 0 | 0 | 0 | auto_power |
| manhot.mb60l_zg_zt_ty | 0 | 0 | 0 | tilt_mode |
| manhot.mh03_1z_oled | 0 | 0 | 0 | state_l1, countdown_1, backlight_switch, backlight_lightness, displayoff_delay, relay_status, light_mode, on_color, off_color |
| manhot.mh03_2z_oled | 0 | 0 | 0 | state_l1, state_l2, countdown_1, countdown_2, backlight_switch, backlight_lightness, displayoff_delay, relay_status, light_mode, on_color, off_color, press_on_fun, press_off_fun |
| manhot.mh03_3z_oled | 0 | 0 | 0 | state_l1, state_l2, state_l3, countdown_1, countdown_2, countdown_3, backlight_switch, backlight_lightness, displayoff_delay, relay_status, light_mode, on_color, off_color, press_on_fun, press_off_fun |
| manhot.mh03_4z_oled | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, countdown_1, countdown_2, countdown_3, countdown_4, backlight_switch, backlight_lightness, displayoff_delay, relay_status, light_mode, on_color, off_color, press_on_fun, press_off_fun |
| manhot.mh03_6z_oled | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, countdown_1, countdown_2, countdown_3, countdown_4, countdown_5, countdown_6, backlight_switch, backlight_lightness, displayoff_delay, relay_status, light_mode, on_color, off_color, press_on_fun, press_off_fun |
| manhot.mh03_8z_oled | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8, countdown_1, countdown_2, countdown_3, countdown_4, countdown_5, countdown_6, countdown_7, countdown_8, backlight_switch, backlight_lightness, displayoff_delay, relay_status, light_mode, on_color, off_color, press_on_fun, press_off_fun |
| manhot.zbc_zb1gsp | 0 | 0 | 0 | power_on_behavior |
| matcall.zg401224 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| matcall.zg430700 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| mazda.tr_m2z | 0 | 0 | 0 | current_heating_setpoint, window_detection, holiday_temperature, temperature_sensitivity, eco_temperature, comfort_temperature |
| meazon.meazon_bizy_plug | 0 | 0 | 0 | state |
| meazon.meazon_dinrail | 0 | 0 | 0 | state |
| megaman.lc201060 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| mercator_iku.siswd11_zb | 0 | 0 | 0 | state |
| mercator_iku.smd4109w_rgb_zb | 0 | 0 | 0 | brightness, color_temp, state |
| mercator_iku.spp02g | 0 | 0 | 0 | EP1 state, EP2 state |
| mercator_iku.spp02gip | 0 | 0 | 0 | EP1 state, EP2 state |
| mercator_iku.spp04g | 0 | 0 | 0 | EP1 state, EP2 state |
| mercator_iku.sppusb02 | 0 | 0 | 0 | EP1 state, EP2 state |
| mercator_iku.ssw03g | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| mercator_iku.sswf01g | 0 | 0 | 0 | state |
| merrytek.msa201z | 0 | 0 | 0 | trigger_distance, indicator, hold_delay_time, enable_sensor, forbidden_area, daylight_threshold, single_mode, find_device, lux_difference_threshold, lux_timed_interval, absence_circling_report, absence_circling_interval, lux_mode, lux_report_mode |
| miboxer.fut038z | 0 | 0 | 0 | brightness, color_temp, state |
| micro_matic_norge_as.zb250 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| mill.mill_gen_4 | 0 | 0 | 0 | identify |
| mli.404078 | 0 | 0 | 0 | state |
| mli.404114 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| modular.lwm005 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| modular.mwm002 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| moes.adcbzi01 | 0 | 0 | 0 | open_threshold, close_threshold, curtain_status |
| moes.mg_bjq002 | 0 | 0 | 0 | duration, night_light, volume, ringtone, light_mode |
| moes.ms_104bz | 0 | 0 | 0 | EP1 state, EP2 state |
| moes.ms_104z | 0 | 0 | 0 | state |
| moes.ms_108zr | 0 | 0 | 0 | position |
| moes.sfd02_z | 0 | 0 | 0 | countdown, backlight_mode, indicator_status, vibration_mode |
| moes.sfd02_z_2 | 0 | 0 | 0 | countdown, backlight_switch, indicator_status, indicator_light_brightness, vibration_gear |
| moes.sfl02_z_1 | 0 | 0 | 0 | state_l1, countdown_l1, backlight_mode, momentary_1, mode_l1, indicator_status, vibration_mode |
| moes.sfl02_z_2 | 0 | 0 | 0 | state_l1, state_l2, countdown_l1, countdown_l2, backlight_mode, momentary_1, momentary_2, mode_l1, mode_l2, indicator_status, vibration_mode |
| moes.sfl02_z_3 | 0 | 0 | 0 | state_l1, state_l2, state_l3, countdown_l1, countdown_l2, countdown_l3, backlight_mode, momentary_1, momentary_2, momentary_3, mode_l1, mode_l2, mode_l3, indicator_status, vibration_mode |
| moes.sfl02_z_4 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, countdown_l1, countdown_l2, countdown_l3, countdown_l4, backlight_mode, momentary_1, momentary_2, momentary_3, momentary_4, mode_l1, mode_l2, mode_l3, mode_l4, indicator_status, vibration_mode |
| moes.sh4_zb | 0 | 0 | 0 | boost_heating, window_detection_time |
| moes.sr_zs | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| moes.zht_002 | 0 | 0 | 0 | min_temperature, max_temperature, eco_mode, current_heating_setpoint, deadzone_temperature |
| moes.zht_pt01_m_ms | 0 | 0 | 0 | lower_temp, window_detection, upper_temp, current_heating_setpoint, boost_duration, window_keep_time, temp_unit_convert |
| moes.zht_s03 | 0 | 0 | 0 | current_heating_setpoint, temperature_delta, working_day |
| moes.zht_sr | 0 | 0 | 0 | backlight_brightness, current_heating_setpoint, deadzone_temperature, eco_temperature, rgb_light |
| moes.zk_eu_2u | 0 | 0 | 0 | EP1 state, EP2 state |
| moes.zp_lz_fr2u | 0 | 0 | 0 | EP1 state, EP2 state |
| moes.zs_eub_1gang | 0 | 0 | 0 | state |
| moes.zs_sf_euc_wh_ms | 0 | 0 | 0 | backlight_switch |
| moes.zss_hm_ssd01 | 0 | 0 | 0 | silence |
| moes.ztrv_s01 | 0 | 0 | 0 | max_temperature, min_temperature, eco_temperature, eco, current_heating_setpoint, screen_orientation |
| moes.zwv_yc | 0 | 0 | 0 | state |
| movesmart.ms_jt_63 | 0 | 0 | 0 | state, recover_cnt, recover_enable, leak_delay |
| mowe.mw833p | 0 | 0 | 0 | sensitivity, scene, nobody_time |
| mowe.mw836p | 0 | 0 | 0 | auto_monitoring, infrared, induction_switch, relay, micro_motion_detection, motion_sensitivity, static_sensitivity, relay_delay, detection_range, nobody_time |
| mumubiz.tyzgth1ch_d1rf | 0 | 0 | 0 | state |
| mumubiz.tyzgth4ch_d1rf | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| nabu_casa.zbt_2 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| namron.1402755 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.1402767 | 0 | 0 | 0 | power_on_behavior |
| namron.1402768 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| namron.1402769 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.3308431 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| namron.3802960 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.3802961 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| namron.3802962 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| namron.3802963 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.3802964 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| namron.3802965 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.3802966 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| namron.3802967 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| namron.3802968 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| namron.4512700 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.4512704 | 0 | 0 | 0 | state, power_on_behavior |
| namron.4512707 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.4512708 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.4512733 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.4512735 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| namron.4512739 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| namron.4512747 | 0 | 0 | 0 | position |
| namron.4512749 | 0 | 0 | 0 | state |
| namron.4512749_n | 0 | 0 | 0 | state |
| namron.4512750 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.4512752_4512753 | 0 | 0 | 0 | current_heating_setpoint, hysteresis, window_detection, regulator_set_point, sensor, mode, regulator_period |
| namron.4512758 | 0 | 0 | 0 | state |
| namron.4512760 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| namron.4512761 | 0 | 0 | 0 | state |
| namron.4512766 | 0 | 0 | 0 | state, power_on_behavior |
| namron.4512767 | 0 | 0 | 0 | state, power_on_behavior |
| namron.4512768 | 0 | 0 | 0 | EP1 state, EP2 state |
| namron.4512785 | 0 | 0 | 0 | state, power_on_behavior |
| namron.4512788 | 0 | 0 | 0 | power_on_behavior |
| namron.4512789 | 0 | 0 | 0 | state, power_on_behavior |
| namron.4512791 | 0 | 0 | 0 | brightness, state |
| namron.4512792 | 0 | 0 | 0 | state, power_on_behavior |
| namron.4512795 | 0 | 0 | 0 | state, identify |
| namron.4566700 | 0 | 0 | 0 | brightness, state |
| namron.4566702 | 0 | 0 | 0 | state |
| namron.89665 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| nanoleaf.nl08_0800 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| nedis.zbhtr20wt | 0 | 0 | 0 | open_window, current_heating_setpoint, leave_home, schedule_mode |
| neo.nas_ps09b2 | 0 | 0 | 0 | departure_delay, radar_range, radar_sensitivity, presence_sensitivity |
| neo.nas_ps10b2 | 0 | 0 | 0 | motion_far_detection, motion_sensitivity, motionless_sensitivity, output_switch, output_time, led_switch, work_mode, lux_value |
| neo.nas_sth02b2 | 0 | 0 | 0 | temperature_sensitivity, humidity_sensitivity, schedule_periodic |
| neo.nas_wv03b2 | 0 | 0 | 0 | state, countdown, on_with_countdown |
| neo.nas_wv10b6 | 0 | 0 | 0 | state |
| neo.nas_wv11b6 | 0 | 0 | 0 | state |
| net2grid.n2g_sp | 0 | 0 | 0 | state |
| netvox.z809a | 0 | 0 | 0 | state |
| nexelec.open_r | 0 | 0 | 0 | identify |
| niko.170_33505_170_34605 | 0 | 0 | 0 | state |
| niko.552_721x1 | 0 | 0 | 0 | state |
| niko.552_721x2 | 0 | 0 | 0 | EP1 state, EP2 state |
| niko.552_72201 | 0 | 0 | 0 | brightness, state |
| niko.552_72301 | 0 | 0 | 0 | position |
| niko.552_80698 | 0 | 0 | 0 | state |
| niko.552_80699 | 0 | 0 | 0 | state |
| ninja_blocks.z809af | 0 | 0 | 0 | state |
| niviss.ps_zigbee_smart_controler_1ch_dimmable | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| nob.spc_iz | 0 | 0 | 0 | identify |
| nob.swt_iz | 0 | 0 | 0 | identify |
| nodon.fps_4_1_00 | 0 | 0 | 0 | state, power_on_behavior |
| nodon.irb_4_1_00 | 0 | 0 | 0 | identify |
| nodon.sem_4_1_00 | 0 | 0 | 0 | identify |
| nodon.sem_4_3_20 | 0 | 0 | 0 | identify |
| nodon.sin_4_fp_20 | 0 | 0 | 0 | state, power_on_behavior |
| nodon.sin_4_fp_21 | 0 | 0 | 0 | state, power_on_behavior |
| nordtronic.98423051 | 0 | 0 | 0 | state, power_on_behavior |
| nordtronic.98424072 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| nordtronic.98425031 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| nordtronic.98425033 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| nordtronic.98425034 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| nordtronic.98425271 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| nordtronic.98426061 | 0 | 0 | 0 | identify |
| nous.a11z | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| nous.d1z | 0 | 0 | 0 | prepayment, state, reclosing_count, reclosing, countdown, reclosing_delay, power_on_behavior |
| nous.d4z_m | 0 | 0 | 0 | update_frequency |
| nous.d5z | 0 | 0 | 0 | prepayment, reclosing_count, reclosing, countdown, reclosing_delay, over_current_threshold_time, lost_flow_threshold_time, power_on_behavior |
| nous.e13 | 0 | 0 | 0 | ringtone |
| nova_digital.fzb_1 | 0 | 0 | 0 | state |
| nova_digital.ms_tri_zb | 0 | 0 | 0 | state, power_setting_l1, power_setting_l2, power_setting_l3 |
| nova_digital.nfzb_2 | 0 | 0 | 0 | EP1 state, EP2 state |
| nova_digital.qz_4x4_6_w_b | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, backlight_switch, power_on_behavior |
| nova_digital.sa_4w | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| nova_digital.sa_wk_4x4 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_master, countdown_l1, countdown_l2, countdown_l3, countdown_l4, countdown_l5, countdown_l6, relay_status, light_mode |
| nova_digital.swdz_1_b | 0 | 0 | 0 | countdown, light_type, power_on_behavior |
| nova_digital.syzb_6w | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, backlight_switch, power_on_behavior |
| nova_digital.to_6_w_b | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, countdown_l1, countdown_l2, countdown_l3, countdown_l4, countdown_l5, countdown_l6, backlight_mode, induction, inching_l1, inching_l2, inching_l3, inching_l4, inching_l5, inching_l6, mode_1, mode_2, mode_3, mode_4, mode_5, mode_6, indicator_status, power_on_behavior, vibration_gear |
| nova_digital.to_dm_w_b | 0 | 0 | 0 | state, countdown, backlight_switch, light_type, power_on_behavior, indicator_mode |
| nova_digital.to_wk_1w_b | 0 | 0 | 0 | state_l1, state_l2, countdown_l1, countdown_l2, backlight_switch, induction, power_on_behavior, indicator_mode, vibration |
| nova_digital.to_wk_2w_b | 0 | 0 | 0 | state_l1, state_l2, state_l3, countdown_l1, countdown_l2, countdown_l3, backlight_switch, induction, power_on_behavior, indicator_mode, vibration |
| nova_digital.ts0601_nd_4gang | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, backlight, power_on_behavior, backlight_mode |
| nova_digital.zts_8b | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8, backlight_switch, power_on_behavior |
| nova_digital.zts_8w_b | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8, power_on_behavior, backlight_mode |
| nova_digital.zvl_pro | 0 | 0 | 0 | state, countdown |
| novato.zas_01p | 0 | 0 | 0 | duration, night_light, volume, melody, light_mode |
| novato.zis_01p | 0 | 0 | 0 | presence_distance, presence_sensitivity, radar_switch, pir_sensitivity, delay_time, led_switch, pir_threshold, radar_threshold |
| novato.zpv_01 | 0 | 0 | 0 | state |
| novato.zrm01 | 0 | 0 | 0 | state |
| novato.zrm02 | 0 | 0 | 0 | EP1 state, EP2 state |
| novato.zsm_01 | 0 | 0 | 0 | favorite_position, click_control |
| novato.zsn_03p | 0 | 0 | 0 | temperature_unit |
| nue_3a.3a12s_15 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| nue_3a.hgzb_01 | 0 | 0 | 0 | state |
| nue_3a.hgzb_01a | 0 | 0 | 0 | state, power_on_behavior |
| nue_3a.hgzb_02a | 0 | 0 | 0 | brightness, state, effect |
| nue_3a.hgzb_042 | 0 | 0 | 0 | EP16 state, EP17 state |
| nue_3a.hgzb_043 | 0 | 0 | 0 | EP16 state, EP17 state, EP18 state |
| nue_3a.hgzb_04d_hgzb_4d_uk | 0 | 0 | 0 | brightness, state, power_on_behavior |
| nue_3a.hgzb_06a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| nue_3a.hgzb_20_uk | 0 | 0 | 0 | state, power_on_behavior |
| nue_3a.hgzb_20a | 0 | 0 | 0 | state, power_on_behavior |
| nue_3a.hgzb_41 | 0 | 0 | 0 | state, power_on_behavior |
| nue_3a.hgzb_42 | 0 | 0 | 0 | EP11 state, EP12 state |
| nue_3a.hgzb_42_uk_hgzb_41_hgzb_41_uk | 0 | 0 | 0 | state, power_on_behavior |
| nue_3a.hgzb_43 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| nue_3a.hgzb_44 | 0 | 0 | 0 | EP16 state, EP17 state, EP18 state, EP19 state |
| nue_3a.hgzb_4s | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| nue_3a.hgzb_dlc4_n12b | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| nue_3a.lxn56_ts27lx1_2 | 0 | 0 | 0 | EP1 state, EP2 state |
| nue_3a.lxn59_2s7lx1_0 | 0 | 0 | 0 | EP1 state, EP2 state |
| nue_3a.lxzb_02a | 0 | 0 | 0 | brightness, state, effect |
| nue_3a.mg_auws01 | 0 | 0 | 0 | EP11 state, EP12 state |
| nue_3a.nue_auwzo2 | 0 | 0 | 0 | EP1 state, EP2 state |
| nue_3a.nue_zbflb | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| nue_3a.wl_sd001_9w | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| nue_3a.xy12s_15 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| nue_3a.zw_ec_01 | 0 | 0 | 0 | state, power_on_behavior |
| onenuo.288wz | 0 | 0 | 0 | sensitivity |
| onesti_products_as.s4rx_110 | 0 | 0 | 0 | state |
| onokom.aux_1_zb_s | 0 | 0 | 0 | state |
| onokom.dk_1_zb_s | 0 | 0 | 0 | state |
| onokom.gr_3_zb_s | 0 | 0 | 0 | state |
| onokom.hr_1_zb_s | 0 | 0 | 0 | state |
| onokom.hs_3_zb_s | 0 | 0 | 0 | state |
| onokom.ht_1_zb_s | 0 | 0 | 0 | state |
| onokom.md_1_zb_s | 0 | 0 | 0 | state |
| onokom.md_3_zb_s | 0 | 0 | 0 | state |
| onokom.me_1_zb_s | 0 | 0 | 0 | state |
| onokom.ok_ac_h_aux_1_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_dk_1_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_gr_1_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_hr_1_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_hs_3_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_ht_1_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_md_1_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_md_3_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_me_1_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_tcl_1_zb_s_a | 0 | 0 | 0 | state |
| onokom.ok_ac_h_tcl_3_zb_s_a | 0 | 0 | 0 | state |
| onokom.tcl_1_zb_s | 0 | 0 | 0 | state |
| onokom.tcl_3_zb_s | 0 | 0 | 0 | state |
| orvibo.am25 | 0 | 0 | 0 | position |
| orvibo.cm10zw | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| orvibo.dd10z | 0 | 0 | 0 | effect |
| orvibo.dm10zw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| orvibo.ds20z07b | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| orvibo.dsz12060 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| orvibo.dtz09039 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| orvibo.or_zb_s010_3c | 0 | 0 | 0 | state, power_on_behavior |
| orvibo.r11w2z | 0 | 0 | 0 | EP1 state, EP2 state |
| orvibo.r20w2z | 0 | 0 | 0 | EP1 state, EP2 state |
| orvibo.r30w3z | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| orvibo.rl804czb | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| orvibo.rl804qzb | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| orvibo.t18w3z | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| orvibo.t21w1z | 0 | 0 | 0 | state |
| orvibo.t21w2z | 0 | 0 | 0 | EP1 state, EP2 state |
| orvibo.t30w3z | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| orvibo.t40w1z | 0 | 0 | 0 | state |
| orvibo.t40w2z | 0 | 0 | 0 | EP1 state, EP2 state |
| orvibo.t40w3z_v1 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| orvibo.t40w3z_v2 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| orvibo.t40w4z | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state, EP6 state |
| orvibo.t41w1z | 0 | 0 | 0 | state |
| orvibo.t41w2z | 0 | 0 | 0 | EP1 state, EP2 state |
| orvibo.w40cz | 0 | 0 | 0 | position |
| orvibo.w45cz | 0 | 0 | 0 | position |
| orztech.tze200_7a5ob7xq | 0 | 0 | 0 | state_t1, state_t2, state_b1, state_b2, state_c1, state_c2, state_c3, state_c4 |
| orztech.tze200_b0ihkhxh | 0 | 0 | 0 | state_t1, state_c1, state_c2, state_c3 |
| orztech.tze200_htj3hcpl | 0 | 0 | 0 | state_t1, state_t2, state_c1, state_c2, state_c3, state_c4 |
| orztech.tze200_pcg0rykt | 0 | 0 | 0 | state_t1, state_t2, state_t3, state_c1, state_c2, state_c3, state_c4 |
| orztech.tze200_xo3vpoah | 0 | 0 | 0 | state_t1, state_t2, state_t3, state_b1, state_b2, state_b3, state_c1, state_c2, state_c3, state_c4 |
| osram.4052899926110 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.4052899926127 | 0 | 0 | 0 | brightness, state, effect |
| osram.4052899926158 | 0 | 0 | 0 | brightness, state, effect |
| osram.4058075036147 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.4058075036185 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.4058075047853 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.4058075148338 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.4058075816718 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.4058075816732 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.4058075816794 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.4062172044776_1 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.4062172044776_2 | 0 | 0 | 0 | brightness, state, effect |
| osram.4099854461767_4099854461774 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.595ugr22 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.71150 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.73699 | 0 | 0 | 0 | brightness, state |
| osram.73741_lightify | 0 | 0 | 0 | brightness, color_temp, state |
| osram.73889 | 0 | 0 | 0 | brightness, state, effect |
| osram.aa68199 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.aa69697 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.aa70155 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.ab3257001nj | 0 | 0 | 0 | state |
| osram.ab32840 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.ab35996 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.ab390020055 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.ab401130055 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.ac0363900nj | 0 | 0 | 0 | brightness, color_temp, state |
| osram.ac03641 | 0 | 0 | 0 | brightness, state, effect |
| osram.ac03642 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.ac03645 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.ac03647 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.ac03648 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.ac08559 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.ac08560_dim | 0 | 0 | 0 | brightness, state, effect |
| osram.ac08562 | 0 | 0 | 0 | brightness, state, effect |
| osram.ac10691 | 0 | 0 | 0 | state |
| osram.ac10786_dim | 0 | 0 | 0 | brightness, state, effect |
| osram.ac10787 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| osram.ac16381 | 0 | 0 | 0 | brightness, color_temp, state |
| osram.st8au_con | 0 | 0 | 0 | brightness, state, effect |
| ouellet.oth3600_ga_zb | 0 | 0 | 0 | identify |
| owon.cb432 | 0 | 0 | 0 | state, power_on_behavior |
| owon.slc611 | 0 | 0 | 0 | state, power_on_behavior |
| owon.slc631 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| owon.wsp402 | 0 | 0 | 0 | state |
| owon.wsp403 | 0 | 0 | 0 | state |
| owon.wsp404 | 0 | 0 | 0 | state, power_on_behavior |
| owon.wsp406 | 0 | 0 | 0 | state |
| oz_smart_things.dl41_03_10_r_zb | 0 | 0 | 0 | brightness, color_temp, state |
| oz_smart_things.mg_au01zlpv01_nometer | 0 | 0 | 0 | state_l1, backlight_switch |
| oz_smart_things.mg_au02zlpv01_nometer | 0 | 0 | 0 | state_l1, state_l2, backlight_switch |
| oz_smart_things.mg_au03zlpv01_nometer | 0 | 0 | 0 | state_l1, state_l2, state_l3, backlight_switch |
| oz_smart_things.mg_au04zlpv01_nometer | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, backlight_switch |
| oz_smart_things.mg_au05zlpv01_nometer | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, backlight_switch |
| oz_smart_things.mg_au06zlpv01_nometer | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, backlight_switch |
| paul_neuhaus.100_001_96 | 0 | 0 | 0 | state, color_temp_startup, power_on_behavior |
| paul_neuhaus.100_075_74 | 0 | 0 | 0 | state, color_temp_startup, power_on_behavior |
| paul_neuhaus.100_110_51 | 0 | 0 | 0 | state, color_temp_startup, effect, power_on_behavior |
| paul_neuhaus.100_425_90 | 0 | 0 | 0 | state, power_on_behavior |
| paul_neuhaus.100_491_61 | 0 | 0 | 0 | state, color_temp_startup, power_on_behavior |
| paul_neuhaus.nlg_cct_light | 0 | 0 | 0 | state, color_temp_startup, effect, power_on_behavior |
| paul_neuhaus.nlg_rgb_tw_light | 0 | 0 | 0 | state, color_temp_startup, power_on_behavior |
| paul_neuhaus.nlg_rgbw_light | 0 | 0 | 0 | state, color_temp_startup, power_on_behavior |
| paul_neuhaus.nlg_rgbw_light_3b6811d0 | 0 | 0 | 0 | state, color_temp_startup, power_on_behavior |
| paul_neuhaus.nlg_tw_light | 0 | 0 | 0 | state, color_temp_startup, effect, power_on_behavior |
| paulmann.150257 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| paulmann.291_45 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.291_46 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.291_48 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.371000001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| paulmann.371000002 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.371050043 | 0 | 0 | 0 | state |
| paulmann.371222402 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| paulmann.371232040 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.4137 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.50043 | 0 | 0 | 0 | state, power_on_behavior |
| paulmann.50044_50045 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| paulmann.50049_500_63 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.50064 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| paulmann.500_43 | 0 | 0 | 0 | state |
| paulmann.500_44 | 0 | 0 | 0 | brightness, state, power_on_behavior |
| paulmann.500_45 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| paulmann.500_46 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| paulmann.500_47 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.500_48 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| paulmann.500_54 | 0 | 0 | 0 | brightness, color_temp, state, identify |
| paulmann.501_22 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| paulmann.501_31 | 0 | 0 | 0 | state, power_on_behavior |
| paulmann.501_39 | 0 | 0 | 0 | state |
| paulmann.798_15 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| paulmann.924_70 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.929_60 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| paulmann.929_63 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| paulmann.929_66 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.93999 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| paulmann.94191 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.94842 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| paulmann.948_47_29165 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| paulmann.968_93 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| paulmann.984_42 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| paulmann.cct_i | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| paulmann.paulmann_cct_light_2200_6500k | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| perenio.pehpl0x | 0 | 0 | 0 | state |
| perenio.pehwe20 | 0 | 0 | 0 | EP1 state, EP2 state |
| philips.046677476816 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.046677551780 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.046677562229 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.046677577490 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.046677577520 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.046677577957 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.046677578138 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.046677584658 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.046677584719 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.046677590161 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.046677592530 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.046677592622 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.046677803087 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.13190230 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.1740193p0 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.1740293p0 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.1740393p0 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.1741530p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1741730v7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1741830p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1741930v7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1742030p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1742330p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1742830p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1742930p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1743030p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1743130p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1743230p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1743430p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.17435_30_p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.17436_30_p7 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.1743730p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1743830p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1743830v7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1743930p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1744130p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1744230p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1745130p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1745430p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1745530p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1745630p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1745730v7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1745930p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1745930v7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746130p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746230v7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746330p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746430p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746447p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746530p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746547p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746630p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746630v7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.1746730v7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3115331ph | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.31154 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3216131p5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3216131p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3216231p5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3216231p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3216331p5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| philips.3216331p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3216431p5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3216431p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3261030p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3261030p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3261031p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3261048p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3261330p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3261331p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3261331p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3261348p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3306431p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.33850000 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3402831p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3417511p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3417711p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3417831p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3417931p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3418031p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3418131p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3418331p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3418411p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3418631p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3418931p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3435011p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.3435731p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4023330p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4023330p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4023331p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4033930p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4033930p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4033931p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4034030p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4034031p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4034031p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4076130p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4076131p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4080148p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4080148p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4080148u9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4080248p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4080248p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4080248u9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090130p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090130p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090230p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090231p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090330p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090331p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090431p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090531p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090531p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090631p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090631p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4090631u9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4096730p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4096730u7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4098430p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4100448u9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.433714 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.442296118491 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4440156p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4503748c6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4503848c5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4505748c5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4505848c5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.4507748c5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.464800 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5041131p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5042131p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5042148p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5045131p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5045148p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5047130p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5047130p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5047131p8 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5047131p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5047230p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5047231p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5047330p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5047331p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5047430p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5055131p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5055148p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5060730p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5060731p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5060830p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5060831p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5060930p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5060931p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5061030p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5061031p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5062131p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5062148p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5062231p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5062248p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5062331p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5062348p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5062431p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5062448p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5063130p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5063131p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5063230p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5063231p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5063330p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5063331p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5063430p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5063431p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5110131h5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5110731h5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5111531h5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5309030p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5309031p8 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5309230p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5309331p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.548727 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5633030p6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5633031p9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.578526 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.579573 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5900131c5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5995111u5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5996311u5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5996411u5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5996511u5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.5996611u5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.6109231c5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.6109331c5 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.7099860ph | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.7099930ph | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.7121131pu_7120031ph_7120131ph_7120231pu | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.7146060ph | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.7199960ph | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.7299355ph | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.7299760ph | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.7531609 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.7602031k6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.7602031n6 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.7602031p7 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.800094 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.801480 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718696126523 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718696153055 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8718696153062 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8718696166079 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8718696167991 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718696170557 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718696170625 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8718696170656 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8718696174548 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718696175798 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718696485880 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718696548738 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718696598283 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718696695203 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8718699673147 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8718699688820 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8718699688882 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8718699689308 | 0 | 0 | 0 | state, power_on_behavior, identify |
| philips.8718699703424 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514279131 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8719514279155 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8719514279193 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8719514301443 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514301481 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514301528 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514301542 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514302235 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8719514328242 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514329843 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8719514338142 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514338487 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514338524 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.871951433908 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514339125 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514339163 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514342361 | 0 | 0 | 0 | state, power_on_behavior, identify |
| philips.8719514343320 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8719514344723 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514382350 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514392830 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514419155 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514419278 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514434479 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514434530 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514434592 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514491106 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514491229 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8719514491342 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8720169264151 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8720169277243 | 0 | 0 | 0 | identify |
| philips.8720169363649 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.8720169364066 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8720169392182 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.8720169392540 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.912401483126 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior, identify |
| philips.915005106701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005587401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005732902 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.915005733701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005821901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005914501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005914601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005916901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005986901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005987001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005987101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005987301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005987401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005987501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005987601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005987701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005987801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005987901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005988001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005988101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005988201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005988401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005988501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005988502 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005988602 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005996401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005996601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005996701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005996901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005997001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005997301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005997501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005997601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005997701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005997801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005997901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005998001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005998101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.915005998201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290002269a | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290002579a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290011370 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290011998b | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290012573a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290018187b | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290018189 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290018194 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290018195 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290018215 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290018216 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929001821618 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290018216a | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290018217 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290018609 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929001953101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290019532 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290019533 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929001953301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290019534 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290019536 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002039801 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290020399 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290020400 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290022166 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022167 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022169 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022266a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022267 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022267a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022268 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002240401 | 0 | 0 | 0 | state, power_on_behavior, identify |
| philips.9290022407 | 0 | 0 | 0 | state, power_on_behavior, identify |
| philips.9290022408 | 0 | 0 | 0 | state, power_on_behavior, identify |
| philips.9290022411 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002241201 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290022415 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002277501 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290022890 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022891 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002294101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002294102 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002294203 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022943 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022944 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290022975 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002297503 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290023349 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002335001 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290023351 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002335105 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290023351b | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002375901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376703 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376803 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002376901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002401001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002401101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002401201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002422702 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002422801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002422901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290024406 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290024406a | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290024426 | 0 | 0 | 0 | state, power_on_behavior, identify |
| philips.92900244777 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002459201 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290024683 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290024684 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290024687 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290024688 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290024691 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290024691a | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002469202 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002469216 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290024693 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929002471601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290024717 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002471901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002477901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290024782 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290024783 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002478401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290024785 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290024796 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290024896 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002966501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290029808 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002980901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929002994901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290030211 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003021301 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003045201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003045301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003045401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003045501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003045901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003046201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003046601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003047001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003047101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003047401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003047501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003047601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003047801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003048201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003050601 | 0 | 0 | 0 | state, power_on_behavior, identify |
| philips.9290030509 | 0 | 0 | 0 | state, power_on_behavior, identify |
| philips.9290030514 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290030516 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290030517 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290030518 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290030519 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290030520 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290030521 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290030523 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003052601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003052701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003052901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003053001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003053201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003053401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003054001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003054101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003054201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003054301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003054401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003054501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003054601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003054701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003054801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003055201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003055401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003055501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003055701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003055801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003055901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003056001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003056701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003056801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003056901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003074701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003074801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003089301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003098601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003098901 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003099001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003099101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003099301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003103601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003115701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003116001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003116101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003116401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003116601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003117201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003117401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003117801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003128401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003128501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003128601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003128701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003128801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003128901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003129001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290031345 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290031346 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290031347 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003134801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290031451 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290031452 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290031508 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290031509 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.9290031512 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003151501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003151601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003151701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.92900336667 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003479901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003498601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003516101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003521401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003521501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003521601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003521701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003526301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003531502 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003531702 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003535301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003536001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003553001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003555701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290035639 | 0 | 0 | 0 | identify |
| philips.9290035753 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003575501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003575701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290035842 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003596001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003596101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003597601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003597701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003597702 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003597802 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003597901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003621101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003621301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003666501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003666701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003666901 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003667001 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003693901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290037121 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003736101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003736201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003736301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003736401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003736501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003736601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003736701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003736801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003777301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003802101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038022 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003808401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003808501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003808601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003808701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003808801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003808901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003809001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003809101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003809301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003809401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003809501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003809601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003809701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003810901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003812301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003812701 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003812901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003816901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003817002 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003822701 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003822901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003823501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003853404 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038535a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038536h | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038539 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003853901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038548h | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038549a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038549h | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038550h | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038551 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038552 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929003855201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290038561 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003856201 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003856303 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003856401 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003856501 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929003858301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004276602 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004276902 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004284702 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004291001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004291501 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004291601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004294901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004294903 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004295101 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004295401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004295601 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.9290042959 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929004296801 | 0 | 0 | 0 | EP11 state, EP12 state |
| philips.929004296901 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.929004297401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004308301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004308401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004320801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004320901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004321001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004440102 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004456604 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004581801 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004581901 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004582001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004608001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004610402 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004611002 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004611201 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.929004611301 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior, identify |
| philips.lp_cf_7904008_eu | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| philips.lwg004 | 0 | 0 | 0 | brightness, state, power_on_behavior, identify |
| phoscon.hive | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| plugwise.160_01 | 0 | 0 | 0 | state |
| powernity.po_thco_eau | 0 | 0 | 0 | boost_heating, open_window_time, boost_time |
| powernity_xanlite.po_boco_elec | 0 | 0 | 0 | boost_heating, window_detection, window_opening_mode_duration, power_rating, temperature_unit, mode_switching |
| prolight.5412748727364 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| prolight.5412748727371 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| prolight.5412748727395 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| prolight.5412748727401 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| prolight.5412748727432 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| pushok_hardware.pok001 | 0 | 0 | 0 | state, identify |
| pushok_hardware.pok006 | 0 | 0 | 0 | state, identify |
| pushok_hardware.pok008 | 0 | 0 | 0 | state |
| pushok_hardware.pok009 | 0 | 0 | 0 | identify |
| pushok_hardware.pok016 | 0 | 0 | 0 | position |
| pushok_hardware.pok017 | 0 | 0 | 0 | position |
| pushok_hardware.pok019 | 0 | 0 | 0 | position |
| pushok_hardware.pok020 | 0 | 0 | 0 | state |
| qa.qadz1lr | 0 | 0 | 0 | countdown, dimming_time, power_on_behavior, switch_type |
| qa.qafz200 | 0 | 0 | 0 | brightness, color_temp, state |
| qa.qarz2lr | 0 | 0 | 0 | EP1 state, EP2 state |
| qa.qarz3lr | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| qa.qarz4lr | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| qa.qat42z1b | 0 | 0 | 0 | state, backlight_brightness, switch_mode |
| qa.qat42z1plus | 0 | 0 | 0 | backlight_brightness, state, countdown, power_on_behavior, switch_mode |
| qa.qat42z2 | 0 | 0 | 0 | EP1 state, EP2 state |
| qa.qat42z2b | 0 | 0 | 0 | state_l1, state_l2, backlight_brightness, switch_mode_l1, switch_mode_l2 |
| qa.qat42z2h | 0 | 0 | 0 | EP1 state, EP2 state |
| qa.qat42z2plus | 0 | 0 | 0 | backlight_brightness, state_l1, countdown_l1, state_l2, countdown_l2, power_on_behavior, switch_mode_l1, power_on_behavior_l1, switch_mode_l2, power_on_behavior_l2 |
| qa.qat42z3 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| qa.qat42z3b | 0 | 0 | 0 | state_l1, state_l2, state_l3, backlight_brightness, switch_mode_l1, switch_mode_l2, switch_mode_l3 |
| qa.qat42z3h | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| qa.qat42z3plus | 0 | 0 | 0 | backlight_brightness, state_l1, countdown_l1, state_l2, countdown_l2, state_l3, countdown_l3, power_on_behavior, switch_mode_l1, power_on_behavior_l1, switch_mode_l2, power_on_behavior_l2, switch_mode_l3, power_on_behavior_l3 |
| qa.qat44z6 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, backlight_brightness, switch_mode_l1, switch_mode_l2, switch_mode_l3, switch_mode_l4, switch_mode_l5, switch_mode_l6 |
| qa.qat44z6plus | 0 | 0 | 0 | backlight_brightness, state_l1, countdown_l1, state_l2, countdown_l2, state_l3, countdown_l3, state_l4, countdown_l4, state_l5, countdown_l5, state_l6, countdown_l6, power_on_behavior, switch_mode_l1, power_on_behavior_l1, switch_mode_l2, power_on_behavior_l2, switch_mode_l3, power_on_behavior_l3, switch_mode_l4, power_on_behavior_l4, switch_mode_l5, power_on_behavior_l5, switch_mode_l6, power_on_behavior_l6 |
| qmotion.hdm40pv620 | 0 | 0 | 0 | position |
| quotra.b07cvl9szf | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| quotra.b07jhl6drv | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| rademacher.35104001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| rademacher.35144001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| rademacher.rdm_35274001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| radium.lmza4376 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| raex.tql25_2211 | 0 | 0 | 0 | position |
| repenic_ltd.rd_250zg | 0 | 0 | 0 | brightness, state, power_on_behavior |
| repenic_ltd.rs_t03azg | 0 | 0 | 0 | state |
| repenic_ltd.rst_2gcczg | 0 | 0 | 0 | EP1 state, EP2 state |
| rgb_genie.zb_1026 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| ribag_licht.ribag_air_o | 0 | 0 | 0 | state, color_temp_startup, effect, power_on_behavior |
| robb.rob_200_003_0 | 0 | 0 | 0 | state, power_on_behavior |
| robb.rob_200_003_1 | 0 | 0 | 0 | state |
| robb.rob_200_004_0 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| robb.rob_200_004_1 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| robb.rob_200_006_0 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| robb.rob_200_010_0 | 0 | 0 | 0 | position |
| robb.rob_200_011_0 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| robb.rob_200_011_1 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| robb.rob_200_014_0 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| robb.rob_200_017_0 | 0 | 0 | 0 | state |
| robb.rob_200_017_1 | 0 | 0 | 0 | state |
| robb.rob_200_026_0 | 0 | 0 | 0 | EP1 state, EP2 state |
| robb.rob_200_029_0 | 0 | 0 | 0 | position |
| robb.rob_200_030_0 | 0 | 0 | 0 | state, power_on_behavior |
| robb.rob_200_030_1 | 0 | 0 | 0 | state |
| robb.rob_200_035_0 | 0 | 0 | 0 | state |
| robb.rob_200_050_0 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| robb.rob_200_060_0 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| robb.rob_200_061_0 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| robb.rob_200_063_0 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| robb.rob_200_065_0 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| robb_smarrt.rob_200_026_1 | 0 | 0 | 0 | EP1 state, EP2 state |
| ronco.rm28_le | 0 | 0 | 0 | favorite_position, slow_mode, countdown, click_control |
| salus_controls.sp600 | 0 | 0 | 0 | state, power_on_behavior |
| salus_controls.spe600 | 0 | 0 | 0 | state, power_on_behavior |
| salus_controls.sr600 | 0 | 0 | 0 | state, power_on_behavior |
| salus_controls.sx885zb | 0 | 0 | 0 | state, power_on_behavior |
| samotech.sm308 | 0 | 0 | 0 | state, power_on_behavior |
| samotech.sm308_2ch | 0 | 0 | 0 | EP1 state, EP2 state |
| samotech.sm308_s | 0 | 0 | 0 | state, power_on_behavior |
| samotech.sm309 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| samotech.sm309_s | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| samotech.sm315 | 0 | 0 | 0 | brightness, state |
| samotech.sm323_v1 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| samotech.sm323_v2 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| samotech.sm324 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| samotech.sm325_zg | 0 | 0 | 0 | brightness, state |
| saswell.sas936rhb_7_z03 | 0 | 0 | 0 | current_heating_setpoint, temporary_leaving |
| savolar.sav_dl6in_24v_12w | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| sber.sbdv_00202 | 0 | 0 | 0 | state, power_on_behavior, identify |
| sber.sbdv_00205 | 0 | 0 | 0 | identify |
| sber.sbdv_00301 | 0 | 0 | 0 | state, power_on_behavior, identify |
| scan_products.12501 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| scan_products.12502 | 0 | 0 | 0 | state, power_on_behavior |
| schneider_electric.3025csgz | 0 | 0 | 0 | EP1 state, EP2 state |
| schneider_electric.545d6115 | 0 | 0 | 0 | state |
| schneider_electric.cct5010_0001 | 0 | 0 | 0 | brightness, state, effect |
| schneider_electric.cct5011_0001_cct5011_0002_meg5011_0001 | 0 | 0 | 0 | state |
| schneider_electric.cct5015_0001 | 0 | 0 | 0 | position |
| schneider_electric.cct711119 | 0 | 0 | 0 | state, power_on_behavior |
| schneider_electric.cctfr6000 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state, EP6 state, EP7 state, EP8 state |
| schneider_electric.cctfr6730 | 0 | 0 | 0 | state, power_on_behavior, identify |
| schneider_electric.e8331dst300zb | 0 | 0 | 0 | brightness, state |
| schneider_electric.e8332sry800zb | 0 | 0 | 0 | EP10 state, EP11 state |
| schneider_electric.e8332sry800zb_new | 0 | 0 | 0 | EP10 state, EP11 state |
| schneider_electric.e8333sry800zb | 0 | 0 | 0 | EP10 state, EP11 state, EP12 state |
| schneider_electric.e8333sry800zb_new | 0 | 0 | 0 | EP10 state, EP11 state, EP12 state |
| schneider_electric.eer40030 | 0 | 0 | 0 | state |
| schneider_electric.eer42000 | 0 | 0 | 0 | state |
| schneider_electric.eko09716 | 0 | 0 | 0 | state |
| schneider_electric.eko09738 | 0 | 0 | 0 | state |
| schneider_electric.meg5113_0300_meg5165_0000 | 0 | 0 | 0 | position |
| schneider_electric.meg5116_0300_meg5162_0000 | 0 | 0 | 0 | EP1 state, EP2 state |
| schneider_electric.meg5116_0300_meg5171_0000 | 0 | 0 | 0 | brightness, state |
| schneider_electric.meg5126_0300 | 0 | 0 | 0 | EP1 state, EP2 state |
| schneider_electric.meg5126_0300_meg5152_0000 | 0 | 0 | 0 | EP1 state, EP2 state |
| schneider_electric.meg5161_0000 | 0 | 0 | 0 | state |
| schneider_electric.mur36014 | 0 | 0 | 0 | state, power_on_behavior |
| schneider_electric.s520530w | 0 | 0 | 0 | state |
| schneider_electric.u201dst600zb | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| schneider_electric.u201sry2kwzb | 0 | 0 | 0 | state, power_on_behavior |
| schneider_electric.u202sry2kwzb | 0 | 0 | 0 | EP10 state, EP11 state |
| schneider_electric.wde002334 | 0 | 0 | 0 | brightness, state |
| schneider_electric.wde002386 | 0 | 0 | 0 | state, power_on_behavior, identify |
| schneider_electric.wde002960 | 0 | 0 | 0 | brightness, state |
| schwaiger.hal300 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| schwaiger.hal400 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| schwaiger.hal500 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| schwaiger.hal550 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| schwaiger.hal600 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| schwaiger.hal800 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| schwaiger.zhs_15 | 0 | 0 | 0 | state |
| securifi.pp_wht_us | 0 | 0 | 0 | state |
| sengled.e11_g13 | 0 | 0 | 0 | brightness, state |
| sengled.e11_g23_e11_g33 | 0 | 0 | 0 | brightness, state |
| sengled.e11_n13_e11_n13a_e11_n14_e11_n14a | 0 | 0 | 0 | brightness, state |
| sengled.e11_n1ea | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.e11_n1g | 0 | 0 | 0 | brightness, state |
| sengled.e11_u21u31 | 0 | 0 | 0 | brightness, state |
| sengled.e11_u2e | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.e11_u3e | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.e12_n14 | 0 | 0 | 0 | brightness, state |
| sengled.e12_n1e | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.e13_a21 | 0 | 0 | 0 | brightness, state, identify |
| sengled.e13_n11 | 0 | 0 | 0 | brightness, state |
| sengled.e1aca4abe38a | 0 | 0 | 0 | brightness, state |
| sengled.e1c_nb6 | 0 | 0 | 0 | state, power_on_behavior |
| sengled.e1c_nb7 | 0 | 0 | 0 | state |
| sengled.e1f_n5e | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.e1f_n9g | 0 | 0 | 0 | brightness, state |
| sengled.e1g_g8e | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.e21_n13a | 0 | 0 | 0 | brightness, state |
| sengled.e21_n14a | 0 | 0 | 0 | brightness, state |
| sengled.e21_n1ea | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.e22_n1e | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.z01_a19nae26 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.z01_a60eae27 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| sengled.z01_cia19nae26 | 0 | 0 | 0 | brightness, state |
| senoro.senoro_win_v2 | 0 | 0 | 0 | transmission_power |
| sensy_one.airbee | 0 | 0 | 0 | identify |
| sercomm.se_rz11 | 0 | 0 | 0 | state |
| sercomm.sz_esw01 | 0 | 0 | 0 | state |
| sercomm.sz_esw01_au | 0 | 0 | 0 | state |
| sercomm.sz_esw02 | 0 | 0 | 0 | state |
| sercomm.sz_esw02n_cz3 | 0 | 0 | 0 | state |
| shada.0190015 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| shade_control.mc_02 | 0 | 0 | 0 | position |
| shelly.blu_inkbird_iam_t1 | 0 | 0 | 0 | identify |
| shelly.s4em_001pxceu16 | 0 | 0 | 0 | identify |
| shelly.s4pl_00116us | 0 | 0 | 0 | state, identify |
| shelly.s4pl_00416eu | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| shelly.s4sn_0071a | 0 | 0 | 0 | identify |
| shelly.sbdw_103c | 0 | 0 | 0 | identify |
| shelly.sbdw_203c | 0 | 0 | 0 | identify |
| shelly.sbdw_302c | 0 | 0 | 0 | identify |
| shelly.sbht_103c | 0 | 0 | 0 | identify |
| shelly.sbht_203c | 0 | 0 | 0 | identify |
| shelly.sbmo_103z | 0 | 0 | 0 | identify |
| shelly.sbrc_005b_b | 0 | 0 | 0 | identify |
| shelly.sbtr_001aeu | 0 | 0 | 0 | identify |
| shenzhen_homa.hlc610_z | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| shenzhen_homa.hlc614_zll | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| shenzhen_homa.hlc821_z_sc | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| shenzhen_homa.hlc833_z_sc | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| shenzhen_homa.hld503_z_ct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| shenzhen_homa.hld812_z_sc | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| shenzhen_homa.homa1001_ct | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| shenzhen_homa.homa1001_rgb | 0 | 0 | 0 | brightness, state, power_on_behavior |
| shenzhen_homa.homa1001_sc | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| shinasystem.ccm_300_wz | 0 | 0 | 0 | state |
| shinasystem.dio_300z | 0 | 0 | 0 | state |
| shinasystem.ism300z3 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| shinasystem.sbm300z1 | 0 | 0 | 0 | state |
| shinasystem.sbm300z2 | 0 | 0 | 0 | EP1 state, EP2 state |
| shinasystem.sbm300z3 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| shinasystem.sbm300z4 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| shinasystem.sbm300z5 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| shinasystem.sbm300z6 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state, EP6 state |
| shinasystem.sqm300z1 | 0 | 0 | 0 | state |
| shinasystem.sqm300z2 | 0 | 0 | 0 | EP1 state, EP2 state |
| shinasystem.sqm300z3 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| shinasystem.sqm300z4 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| shinasystem.sqm300z6 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state, EP6 state |
| shinasystem.wcm_300z | 0 | 0 | 0 | EP2 state, EP3 state, EP4 state, EP5 state |
| sikom.300_9715v10 | 0 | 0 | 0 | state |
| silicon_labs.rb_electricitydsp_061_3 | 0 | 0 | 0 | state |
| simon.70e839ty | 0 | 0 | 0 | EP1 state, EP2 state |
| simon.70e840ty | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| simon.70e851ty | 0 | 0 | 0 | EP1 state, EP2 state |
| simon.70e852ty | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| simon.s2100_1002 | 0 | 0 | 0 | EP1 state, EP2 state |
| simon.s2100_1003 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| sinop.dm2500zb | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sinop.dm2550zb | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sinop.rm3250zb | 0 | 0 | 0 | state, power_on_behavior |
| sinop.rm3500zb | 0 | 0 | 0 | state |
| sinop.sp2600zb | 0 | 0 | 0 | state, power_on_behavior |
| sinop.sp2610zb | 0 | 0 | 0 | state, power_on_behavior |
| sinop.sw2500zb | 0 | 0 | 0 | state, power_on_behavior |
| skydance.wzs2 | 0 | 0 | 0 | brightness, color_temp, state |
| skydance.wzs5 | 0 | 0 | 0 | state |
| slacky_diy.rcs_st16_z_sld | 0 | 0 | 0 | state, power_on_behavior |
| slacky_diy.ts0001_power_sld | 0 | 0 | 0 | state, power_on_behavior |
| slacky_diy.ts011f_plug_sld | 0 | 0 | 0 | state, power_on_behavior |
| slacky_diy.tsm1_sld | 0 | 0 | 0 | state, power_on_behavior |
| slc.s32052 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| slv.1001248 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| slv.1001923 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| slv.1005314 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| slv.1005318 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| smabit_bitron_video.av2010_16 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| smabit_bitron_video.av2010_18 | 0 | 0 | 0 | state, power_on_behavior |
| smabit_bitron_video.av2010_25 | 0 | 0 | 0 | state |
| smabit_bitron_video.av2010_26 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| smabit_bitron_video.av2010_28 | 0 | 0 | 0 | state, power_on_behavior |
| smarli.s_zb_1re1_r251 | 0 | 0 | 0 | EP1 state, EP2 state |
| smarli.s_zb_pdm1_r251 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| smart_home_pty.hgzb_07a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| smart_home_pty.hgzb_20_de | 0 | 0 | 0 | state, power_on_behavior |
| smartthings.7za_a806st_q1r | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| smartthings.f_app_uk_v2 | 0 | 0 | 0 | state |
| smartthings.gp_lbu019bbawu | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| smartthings.gp_wou019bbdwg | 0 | 0 | 0 | state, power_on_behavior |
| smartthings.im6001_otp05 | 0 | 0 | 0 | state |
| smartthings.sts_out_us_2 | 0 | 0 | 0 | state |
| smartwings.wm25l_z | 0 | 0 | 0 | position |
| smlight.slzb_06m | 0 | 0 | 0 | state |
| smlight.zrel | 0 | 0 | 0 | identify |
| smtonoff.zxb3_125 | 0 | 0 | 0 | state, leakage_test |
| soda.s8 | 0 | 0 | 0 | update_frequency, duration, vacation, sensitivity, keysound, handlesound |
| sohan_electric.rdcbc_z | 0 | 0 | 0 | state, power_on_behavior |
| solaredge.sehazb_dr_switch_2 | 0 | 0 | 0 | state, power_on_behavior |
| soma.smartshades3 | 0 | 0 | 0 | position |
| somfy.1003296 | 0 | 0 | 0 | position |
| somfy.1241754 | 0 | 0 | 0 | position |
| somfy.1241755 | 0 | 0 | 0 | position |
| somfy.1241970 | 0 | 0 | 0 | position |
| somfy.1245602 | 0 | 0 | 0 | position, identify |
| somfy.1245920 | 0 | 0 | 0 | position |
| somfy.1245943 | 0 | 0 | 0 | position |
| somfy.1245993 | 0 | 0 | 0 | position |
| somfy.1246037 | 0 | 0 | 0 | position |
| somfy.1246595 | 0 | 0 | 0 | position |
| somfy.1811680 | 0 | 0 | 0 | identify |
| somfy.1811681 | 0 | 0 | 0 | identify |
| somfy.1822647a | 0 | 0 | 0 | state |
| somfy.1871215b | 0 | 0 | 0 | state, power_on_behavior |
| somfy.somfy_1241752 | 0 | 0 | 0 | position |
| sonoff.mini_zb1gs | 0 | 0 | 0 | state, power_on_behavior |
| sonoff.mini_zb1gsp | 0 | 0 | 0 | state, power_on_behavior |
| sonoff.mini_zbdim | 0 | 0 | 0 | brightness, state, power_on_behavior |
| sonoff.s26r2zb | 0 | 0 | 0 | state |
| sonoff.sa_028_sa_029 | 0 | 0 | 0 | state, power_on_behavior |
| sonoff.snzb_02 | 3 | 4 | 2 | - |
| sonoff.z111pl0h_1jx | 0 | 0 | 0 | state |
| sonoff.zbcurtain | 0 | 0 | 0 | position |
| sonoff.zbm5_2c_120 | 2 | 2 | 2 | EP1 state, EP2 state |
| sonoff.zbm5_3c_120 | 3 | 3 | 3 | EP1 state, EP2 state, EP3 state |
| sonoff.zbmicro | 0 | 0 | 0 | state, power_on_behavior |
| sonoff.zbmini | 0 | 0 | 0 | state |
| sonoff.zbmini_l | 0 | 0 | 0 | state, power_on_behavior |
| sowilo_ds.l258 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| spotmau.sp_ps1_02 | 0 | 0 | 0 | state, power_on_behavior |
| spotmau.sp_ps2_02 | 0 | 0 | 0 | EP16 state, EP17 state |
| spotmau.sp_ps3_02 | 0 | 0 | 0 | EP16 state, EP17 state, EP18 state |
| spotmau.sp_ws_02 | 0 | 0 | 0 | state, power_on_behavior |
| sprut_device.bed_box | 0 | 0 | 0 | EP1 state, EP7 state, EP8 state, EP9 state, EP10 state, EP16 state, EP21 state, EP24 state, EP26 state, EP27 state |
| sprut_device.drivent | 0 | 0 | 0 | position |
| sprut_device.neptun_smart | 0 | 0 | 0 | EP2 state, EP3 state |
| stello.stlo_23 | 0 | 0 | 0 | state |
| sunricher.50208702 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.hk_sl_dim_au_r_a | 0 | 0 | 0 | brightness, state, effect, power_on_behavior, identify |
| sunricher.hk_sl_dim_us_a | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.hk_zd_cct_a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| sunricher.sr_zg2835pac_au | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.sr_zg2835rac_nk4 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.sr_zg2835rac_uk | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.sr_zg9001t2_sw | 0 | 0 | 0 | EP1 state, EP2 state |
| sunricher.sr_zg9021a | 0 | 0 | 0 | state, power_on_behavior |
| sunricher.sr_zg9023a_eu | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| sunricher.sr_zg9040a_s | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.sr_zg9040a_zg9041a_d | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.sr_zg9041a_2r | 0 | 0 | 0 | EP1 state, EP2 state |
| sunricher.sr_zg9041a_r | 0 | 0 | 0 | state |
| sunricher.sr_zg9080a | 0 | 0 | 0 | position |
| sunricher.sr_zg9093trv | 0 | 0 | 0 | identify |
| sunricher.sr_zg9098a_light | 0 | 0 | 0 | EP1 state, EP2 state |
| sunricher.sr_zg9100a_s | 0 | 0 | 0 | state, power_on_behavior |
| sunricher.sr_zg9101cs | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.sr_zg9101sac_hp_cln | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.sr_zg9101sac_hp_switch_2ch | 0 | 0 | 0 | EP1 state, EP2 state |
| sunricher.srp_zg9105_cc | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.srp_zg9105_cv | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| sunricher.zg192910_4 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| sunricher.zg2835rac | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.zg9101sac_hp | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| sunricher.zg9101sac_hp_switch | 0 | 0 | 0 | state, power_on_behavior, identify |
| sunricher.zg9101sac_hp_switch_b | 0 | 0 | 0 | state, power_on_behavior, identify |
| superled.70012 | 0 | 0 | 0 | brightness, state |
| suton.stb3l_125_zj | 0 | 0 | 0 | state, leakage_test |
| svetomaniya.ldr_gu10_mod | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| svetomaniya.lf101w2_mod | 0 | 0 | 0 | brightness, color_temp, state, power_on_behavior |
| svetomaniya.qs_zigbee_sec01_mod | 0 | 0 | 0 | state, power_on_behavior |
| sylvania.484719 | 0 | 0 | 0 | brightness, state, effect |
| sylvania.70552 | 0 | 0 | 0 | brightness, state, effect |
| sylvania.71831 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| sylvania.72567 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| sylvania.72569 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| sylvania.72922_a | 0 | 0 | 0 | state, power_on_behavior |
| sylvania.73693 | 0 | 0 | 0 | brightness, color_temp, state |
| sylvania.73739 | 0 | 0 | 0 | brightness, color_temp, state |
| sylvania.73740 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| sylvania.73741 | 0 | 0 | 0 | brightness, color_temp, state |
| sylvania.73742 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| sylvania.73773 | 0 | 0 | 0 | brightness, color_temp, state |
| sylvania.73807 | 0 | 0 | 0 | brightness, state, effect |
| sylvania.74282 | 0 | 0 | 0 | brightness, color_temp, state, effect |
| sylvania.74283 | 0 | 0 | 0 | brightness, state, effect |
| sylvania.74453 | 0 | 0 | 0 | brightness, state, effect |
| sylvania.74580 | 0 | 0 | 0 | brightness, state, effect |
| sylvania.74696 | 0 | 0 | 0 | brightness, state, effect |
| sylvania.75541 | 0 | 0 | 0 | brightness, color_temp, state |
| sylvania.75564 | 0 | 0 | 0 | brightness, color_temp, state |
| sylvania.ltfy004 | 0 | 0 | 0 | brightness, state |
| task_lighting.t_twav_60w_psr | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| tci.122576 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| tci.151570 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| tci.676_00301024955z | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| tci.tci_mini_zll_i | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| tech.vnth_t2_v1 | 0 | 0 | 0 | current_heating_setpoint, window_detection, holiday_temperature, temperature_sensitivity, eco_temperature, comfort_temperature |
| tech.vnth_t2_v2 | 0 | 0 | 0 | current_heating_setpoint, window_detection, holiday_temperature, temperature_sensitivity, eco_temperature, comfort_temperature |
| teelicht_pro.teelicht | 0 | 0 | 0 | brightness, color_temp, state, identify |
| terncy.cl001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| terncy.dim002 | 0 | 0 | 0 | brightness, color_temp, state |
| terncy.dim003 | 0 | 0 | 0 | brightness, color_temp, state |
| terncy.dim004 | 0 | 0 | 0 | brightness, color_temp, state |
| terncy.dl001 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| terncy.terncy_ls01 | 0 | 0 | 0 | state |
| terncy.terncy_ws07_d3 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tervix.119710 | 0 | 0 | 0 | window_detection, current_heating_setpoint, comfort_temperature, pid_p, eco_temperature, window_open_detection_time, window_open_detection_temperature, window_open_delay_time, boost_time, pid_i, quick_pair, humidity_control, humidity_setpoint, backlight |
| tervix.pro_line_x10 | 0 | 0 | 0 | power, zone_1, zone_2, zone_3, zone_4, zone_5, zone_6, zone_7, zone_8 |
| tervix.tze284_6kijc7nd | 0 | 0 | 0 | window_check, current_heating_setpoint, upper_temp, switch_sensitivity, window_open_detection_time, window_open_detection_temp, window_open_delay_time, humidity_control |
| tervix.zm79e_dt | 0 | 0 | 0 | opening_mode |
| tesla.sv60_tvr | 0 | 0 | 0 | target_temperature, upper_temp, lower_temp, vacation_duration, boost_duration, comfort_set_temp, eco_set_temp, antifreeze_set_temp, mode, brightness, screen_orientation |
| thaleos.thah202001 | 0 | 0 | 0 | current_heating_setpoint, window_detection, holiday_temperature, eco_temperature, away_temperature |
| thaleos.twc_r01 | 0 | 0 | 0 | eco_mode, open_window, open_window_temperature, device_mode_type, pilot_wire_mode |
| the_light_group.s24013 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| the_light_group.s24019 | 0 | 0 | 0 | brightness, state |
| the_light_group.s32053 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| the_light_group.s32055 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| third_reality.3rcb01057z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| third_reality.3rdp01072z | 0 | 0 | 0 | EP1 state, EP2 state |
| third_reality.3rfs1108z | 0 | 0 | 0 | identify |
| third_reality.3rsb015bz | 0 | 0 | 0 | position |
| third_reality.3rsb02015z | 0 | 0 | 0 | position |
| third_reality.3rsl011z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| third_reality.3rsl012z | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| third_reality.3rsp019bz | 0 | 0 | 0 | state, power_on_behavior |
| third_reality.3rsp02028bz | 0 | 0 | 0 | state |
| third_reality.3rsp02064z | 0 | 0 | 0 | state, power_on_behavior |
| third_reality.3rspe01044bz | 0 | 0 | 0 | state |
| third_reality.3rss007z | 0 | 0 | 0 | power_on_behavior |
| third_reality.3rss008z | 0 | 0 | 0 | state |
| third_reality.3rss009z | 0 | 0 | 0 | state |
| third_reality.3rwk0148z | 0 | 0 | 0 | state |
| third_reality.3rws18bz | 0 | 0 | 0 | state |
| third_reality.trzb3 | 0 | 0 | 0 | position |
| third_reality_inc.3rre0194z | 0 | 0 | 0 | state, power_on_behavior |
| tlw_global.k10_1220z | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| tlw_global.k10_1230z | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| tlw_global.k10_1250z | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| tnce.rmdzb_1pnl63 | 0 | 0 | 0 | state |
| tomzn.dds238_1_z1 | 0 | 0 | 0 | state |
| trust.zcm_300 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| trust.zled_2709 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| trust.zled_rgb9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup |
| trust.zled_tune9 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| tuya.07p4 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, led_switch_l1, led_switch_l2, led_switch_l3, led_switch_l4, led_bright_l1, led_bright_l2, led_bright_l3, led_bright_l4, led_warm_l1, led_warm_l2, led_warm_l3, led_warm_l4, cover_position_l1, cover_position_l2, cover_position_l3, cover_position_l4, power_on_behavior_l1, power_on_behavior_l2, power_on_behavior_l3, power_on_behavior_l4, cover_state_l1, cover_state_l2, cover_state_l3, cover_state_l4 |
| tuya.2ct | 0 | 0 | 0 | update_frequency |
| tuya.872wz | 0 | 0 | 0 | max_set, min_set, silent_mode, installation_height, liquid_depth_max |
| tuya.ae_5503_s_h_zigbee | 0 | 0 | 0 | current_heating_setpoint |
| tuya.aetz01_ac | 0 | 0 | 0 | state, current_heating_setpoint, sleep, turbo, quiet, system_mode, fan_mode |
| tuya.ar331pro | 0 | 0 | 0 | window_detection, window_temp, display_brightness, boost_heating, eco_temperature, comfort_temperature, summer_mode, override_active |
| tuya.atms1601z | 0 | 0 | 0 | state |
| tuya.bab_1413_pro | 0 | 0 | 0 | current_heating_setpoint, window_detection, open_window_temperature, comfort_temperature, eco_temperature |
| tuya.bac_001 | 0 | 0 | 0 | current_heating_setpoint, fan_mode |
| tuya.ble_yl01 | 0 | 0 | 0 | backlightvalue, ph_max, ph_min, ec_max, ec_min, orp_max, orp_min, free_chlorine_max, free_chlorine_min |
| tuya.bot_r15w | 0 | 0 | 0 | current_heating_setpoint, temperature_delta |
| tuya.ck_bl702_al_01 | 0 | 0 | 0 | color_temp, state, power_on_behavior |
| tuya.ck_bl702_al_01_7008_z102lg01_1 | 0 | 0 | 0 | color_temp, state, power_on_behavior |
| tuya.ctl_r1_ty_zigbee | 0 | 0 | 0 | presence_sensitivity, detection_range, illuminance_treshold_max, illuminance_treshold_min, detection_delay, indicator_light, detection_method |
| tuya.ds_1450wn | 0 | 0 | 0 | state_usb_a, state_usb_c, state_plug_1, state_plug_2, countdown_usb_a, countdown_usb_c, countdown_plug_1, countdown_plug_2, switch_backlight, relay_status |
| tuya.f3_pro | 0 | 0 | 0 | led_bright_l1, led_bright_l2, led_bright_l3, led_bright_l4, led_warm_l1, led_warm_l2, led_warm_l3, led_warm_l4, cover_position_l1, cover_position_l2, cover_position_l3, cover_position_l4, led_switch_l1, led_switch_l2, led_switch_l3, led_switch_l4, state_l1, state_l2, state_l3, state_l4, backlight_switch, cover_state_l1, cover_state_l2, cover_state_l3, cover_state_l4 |
| tuya.hy607w_3a | 0 | 0 | 0 | occupied_heating_setpoint, state |
| tuya.l2_t_f_mf | 0 | 0 | 0 | current_heating_setpoint, screen_brightness, deadzone_temperature, eco_temperature_heating, eco_temperature_cooling |
| tuya.m8pro | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, backlight, backlight_switch, mode_l1, mode_l2, mode_l3, mode_l4, indicator_switch |
| tuya.m9_zigbee_sl | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, backlight_mode, delay, state_l7, state_l8, switch_mode_l1, switch_mode_l2, switch_mode_l3, switch_mode_l4, switch_mode_l5, switch_mode_l6, switch_mode_l7, switch_mode_l8, light_mode_l1, light_mode_l2, light_mode_l3, light_mode_l4, light_mode_l5, light_mode_l6, light_mode_l7, light_mode_l8 |
| tuya.m9_zigbee_sl_2 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, backlight_mode, delay, switch_mode_l1, switch_mode_l2, switch_mode_l3, switch_mode_l4 |
| tuya.m9pro | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, show_weather, backlight, curtain_switch_l1, curtain_switch_l2, curtain_switch_l3, curtain_switch_l4, dimmer_switch_l1, dimmer_switch_l2, dimmer_switch_l3, dimmer_switch_l4, thermostat, mode_l1, mode_l2, mode_l3, mode_l4, show_screen, power_on_behavior, power_on_behavior_l1, power_on_behavior_l2, power_on_behavior_l3, power_on_behavior_l4, scene_switch |
| tuya.mg_au03gpozlp_xx | 0 | 0 | 0 | state_left, state_right, backlight_mode |
| tuya.mg_dim02z | 0 | 0 | 0 | min_brightness, max_brightness |
| tuya.mg_gpo04zslp | 0 | 0 | 0 | state_right, state_light, state_left, state_master |
| tuya.mg_zg01w | 0 | 0 | 0 | state, countdown, backlight_mode |
| tuya.mg_zg02w | 0 | 0 | 0 | state_l1, state_l2 |
| tuya.mg_zg03w | 0 | 0 | 0 | state_l1, state_l2, state_l3 |
| tuya.mir_he200_ty | 0 | 0 | 0 | radar_sensitivity, fall_sensitivity |
| tuya.ms032z | 0 | 0 | 0 | state, step_count, speed, light_off_delay, rgb_order, led_chip |
| tuya.oxt_4ch_relay_ac | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, countdown_l1, countdown_l2, countdown_l3, countdown_l4 |
| tuya.pj_1203a | 0 | 0 | 0 | update_frequency |
| tuya.qs_zigbee_sec01_dc | 0 | 0 | 0 | state |
| tuya.qs_zigbee_sec01_u | 0 | 0 | 0 | state |
| tuya.qs_zigbee_sec02_u | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.r3_smart_switch | 0 | 0 | 0 | state |
| tuya.rd24g01 | 0 | 0 | 0 | static_sensitivity, motion_sensitivity |
| tuya.rt_zcz03z | 0 | 0 | 0 | fading_time, indicator, detection_distance_max, detection_distance_min, presence_sensitivity |
| tuya.rtsc11r | 0 | 0 | 0 | detection_delay, sensitivity, keep_time, minimum_range, maximum_range |
| tuya.sdm01v1_5 | 0 | 0 | 0 | update_frequency |
| tuya.sdm01v1_gt | 0 | 0 | 0 | update_frequency |
| tuya.sdm02v1 | 0 | 0 | 0 | update_frequency |
| tuya.sdm02v1_gt | 0 | 0 | 0 | update_frequency |
| tuya.sgs02z | 0 | 0 | 0 | temperature_unit |
| tuya.sm0001 | 0 | 0 | 0 | state |
| tuya.smkg_2knl_sd | 0 | 0 | 0 | state, leakage_threshold, over_voltage_threshold, under_voltage_threshold, over_current_threshold, temp_threshold |
| tuya.sp107e_zigbee | 0 | 0 | 0 | state, segment_count, segment_pixels, brightness_percent, speed, effect, sensitivity, music_screen_pattern, rgb_order, led_chip |
| tuya.spm01v1_gt | 0 | 0 | 0 | update_frequency |
| tuya.spm02v1_gt | 0 | 0 | 0 | update_frequency |
| tuya.spm02v3 | 0 | 0 | 0 | update_frequency |
| tuya.sws6tz_white | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6 |
| tuya.szr07u | 0 | 0 | 0 | detection_range, radar_sensitivity, indicator, fading_time |
| tuya.szt06_v2_0 | 0 | 0 | 0 | identify |
| tuya.t3e_mua6ucdj | 0 | 0 | 0 | state_l1, state_l2, state_l3 |
| tuya.te_1z | 0 | 0 | 0 | current_heating_setpoint, deadzone_temperature, max_temperature |
| tuya.tgm50_zb | 0 | 0 | 0 | current_heating_setpoint, temperature_delta, sensor, backlight_mode |
| tuya.tlc2206 | 0 | 0 | 0 | max_set, min_set, installation_height, liquid_depth_max |
| tuya.tr_m3z | 0 | 0 | 0 | current_heating_setpoint, window_detection, holiday_temperature, temperature_accuracy, eco_temperature, comfort_temperature |
| tuya.trv601 | 0 | 0 | 0 | current_heating_setpoint, window_detection, min_temperature, max_temperature, switch_deviation_eco, display_brightness, mode |
| tuya.trv602 | 0 | 0 | 0 | current_heating_setpoint, window_detection, min_temperature, max_temperature, display_brightness, screen_orientation, mode |
| tuya.trv602z | 0 | 0 | 0 | current_heating_setpoint, max_temperature, min_temperature, window_detection, boost_timeset_countdown, comfort_temperature, eco_temperature, holiday_temperature, display_brightness, screen_orientation, hysteresis |
| tuya.trv603_wz | 0 | 0 | 0 | holiday_temperature, boost_heating, boost_time, eco_temperature, comfort_temperature, screen_orientation |
| tuya.ts0001_1_gang_switch | 0 | 0 | 0 | state |
| tuya.ts0001_switch_module_1 | 0 | 0 | 0 | state |
| tuya.ts0001_switch_module_2 | 0 | 0 | 0 | state |
| tuya.ts0002_power | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.ts0003_3_gang_switch | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tuya.ts0003_switch_module_1 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tuya.ts0004_fan_light_switch | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts0004_switch_module | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts000f_power | 0 | 0 | 0 | state |
| tuya.ts0011 | 0 | 0 | 0 | state |
| tuya.ts0011_switch_module | 0 | 0 | 0 | state |
| tuya.ts0012 | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.ts0012_switch_module | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.ts0013 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tuya.ts0013_switch_module | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tuya.ts0014 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts004f | 0 | 0 | 0 | identify |
| tuya.ts0052 | 0 | 0 | 0 | brightness, state, effect |
| tuya.ts0101 | 0 | 0 | 0 | state |
| tuya.ts0105 | 0 | 0 | 0 | state_l1, state_l2, state_l3 |
| tuya.ts0111 | 0 | 0 | 0 | state |
| tuya.ts0111_valve | 0 | 0 | 0 | state |
| tuya.ts0115 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP7 state |
| tuya.ts011f_1 | 0 | 0 | 0 | state |
| tuya.ts011f_2_gang_2_usb_wall | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts011f_2_gang_power | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.ts011f_2_gang_wall | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.ts011f_3_gang | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tuya.ts011f_4 | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.ts011f_5 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| tuya.ts011f_din_smart_relay | 0 | 0 | 0 | state |
| tuya.ts011f_din_smart_relay_polling | 0 | 0 | 0 | state |
| tuya.ts011f_plug_2 | 0 | 0 | 0 | state |
| tuya.ts011f_plug_3 | 0 | 0 | 0 | state |
| tuya.ts011f_quad_power1 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts011f_socket_module | 0 | 0 | 0 | state |
| tuya.ts011f_switch_5_gang | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state, EP5 state |
| tuya.ts011f_wall_outlet | 0 | 0 | 0 | state |
| tuya.ts0121_plug | 0 | 0 | 0 | state |
| tuya.ts020c | 0 | 0 | 0 | light_interval, sensitivity, hold_time |
| tuya.ts0301 | 0 | 0 | 0 | position |
| tuya.ts0301_cover_2 | 0 | 0 | 0 | favorite_position, slow_mode, cover_type, click_control |
| tuya.ts030f | 0 | 0 | 0 | position |
| tuya.ts0501a | 0 | 0 | 0 | brightness, state, effect |
| tuya.ts0501b | 0 | 0 | 0 | brightness, state, effect |
| tuya.ts0501b_dimmer | 0 | 0 | 0 | brightness, color_temp, state |
| tuya.ts0501b_dimmer_2 | 0 | 0 | 0 | brightness, state |
| tuya.ts0502a | 0 | 0 | 0 | brightness, color_temp, state, effect |
| tuya.ts0502b | 0 | 0 | 0 | brightness, color_temp, state, effect |
| tuya.ts0503a | 0 | 0 | 0 | brightness, state |
| tuya.ts0503b | 0 | 0 | 0 | brightness, state |
| tuya.ts0503b_hs | 0 | 0 | 0 | brightness, state |
| tuya.ts0504a | 0 | 0 | 0 | brightness, color_temp, state |
| tuya.ts0504b | 0 | 0 | 0 | brightness, color_temp, state |
| tuya.ts0505 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| tuya.ts0505a | 0 | 0 | 0 | brightness, color_temp, state |
| tuya.ts0505a_led | 0 | 0 | 0 | state, effect |
| tuya.ts0505b_1 | 0 | 0 | 0 | color_temp |
| tuya.ts0505b_2 | 0 | 0 | 0 | brightness, color_temp, state |
| tuya.ts0505b_3 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| tuya.ts0505b_hs | 0 | 0 | 0 | brightness, color_temp, state |
| tuya.ts0601_1gang_switch | 0 | 0 | 0 | state, backlight_mode |
| tuya.ts0601_2gang_switch | 0 | 0 | 0 | state_l1, state_l2, backlight_mode |
| tuya.ts0601_3_phase_clamp_meter_relay | 0 | 0 | 0 | state |
| tuya.ts0601_3ch_bidirectional_meter | 0 | 0 | 0 | state, power_setting_a, power_setting_b, power_setting_c |
| tuya.ts0601_3gang_rkbxtclc | 0 | 0 | 0 | state, state_l1, state_l2, state_l3, countdown_l1, countdown_l2, countdown_l3, backlight_switch, backlight, indicator_mode, on_color, off_color |
| tuya.ts0601_3gang_switch | 0 | 0 | 0 | state_l1, state_l2, state_l3, backlight_mode |
| tuya.ts0601_4gang_7ytnacie | 0 | 0 | 0 | state, countdown_l1, countdown_l2, countdown_l3, countdown_l4, backlight_switch, backlight, indicator_mode, on_color, off_color |
| tuya.ts0601_6gang_switch | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, backlight_mode |
| tuya.ts0601_6gang_switch_2 | 0 | 0 | 0 | state_button_1, state_button_2, state_button_3, state_button_4, state_button_5, state_button_6, backlight, indicator, state_all, power_on_behavior_1, power_on_behavior_2, power_on_behavior_3, power_on_behavior_4, power_on_behavior_5, power_on_behavior_6 |
| tuya.ts0601_bed_presence_sensor | 0 | 0 | 0 | interval_time, presence_delay, presence_time, sensitivity |
| tuya.ts0601_cover_11 | 0 | 0 | 0 | speed, dot_mode, direction |
| tuya.ts0601_cover_3 | 0 | 0 | 0 | click_control |
| tuya.ts0601_cover_6 | 0 | 0 | 0 | opening_mode |
| tuya.ts0601_cover_switch_2 | 0 | 0 | 0 | backlight_mode, state_l2, state_l1 |
| tuya.ts0601_cover_with_1_switch | 0 | 0 | 0 | backlight_mode, state_l1 |
| tuya.ts0601_cover_with_1_switch_limited | 0 | 0 | 0 | state_l1 |
| tuya.ts0601_cover_with_2_switch | 0 | 0 | 0 | backlight_mode, state_l2, state_l1 |
| tuya.ts0601_dimmer_1_gang_2 | 0 | 0 | 0 | countdown, backlight_mode |
| tuya.ts0601_dimmer_1_gang_3 | 0 | 0 | 0 | backlight_mode |
| tuya.ts0601_dimmer_3 | 0 | 0 | 0 | countdown_l1, countdown_l2, countdown_l3, backlight_brightness, backlight_mode, backlight_color |
| tuya.ts0601_dimmer_4 | 0 | 0 | 0 | countdown_l1, countdown_l2, light_type_l1, light_type_l2, power_on_behavior |
| tuya.ts0601_dimmer_5 | 0 | 0 | 0 | countdown, power_on_behavior, switch_type |
| tuya.ts0601_din_1 | 0 | 0 | 0 | state |
| tuya.ts0601_din_2 | 0 | 0 | 0 | state |
| tuya.ts0601_din_3 | 0 | 0 | 0 | state |
| tuya.ts0601_din_4 | 0 | 0 | 0 | state, reclosing_allowed_times, reclosing_enable, timer |
| tuya.ts0601_fan_5_levels_and_light_5_levels | 0 | 0 | 0 | fan_state, state |
| tuya.ts0601_fan_5_levels_and_light_switch | 0 | 0 | 0 | state, status_indication, power_on_behavior |
| tuya.ts0601_fan_and_light_switch | 0 | 0 | 0 | state, status_indication, fan_speed, power_on_behavior |
| tuya.ts0601_fan_dimmer_and_light_switch | 0 | 0 | 0 | fan_speed, light_switch, minimum_speed, power_on_behavior, indicator |
| tuya.ts0601_fan_switch | 0 | 0 | 0 | state, countdown, power_on_behavior |
| tuya.ts0601_floor_thermostat | 0 | 0 | 0 | current_heating_setpoint, deadzone_temperature |
| tuya.ts0601_floor_thermostat_006 | 0 | 0 | 0 | current_heating_setpoint, eco_mode, deadzone_temperature |
| tuya.ts0601_floor_thermostat_jrtvxwvy | 0 | 0 | 0 | current_heating_setpoint, sensor |
| tuya.ts0601_gtz10 | 0 | 0 | 0 | current_heating_setpoint, max_temperature, min_temperature, window_detection, open_window_temperature, boost_heating, boost_timeset_countdown, switch_type, position |
| tuya.ts0601_heat_meter | 0 | 0 | 0 | prepayment_switch, report_period |
| tuya.ts0601_knob_dimmer_switch | 0 | 0 | 0 | state_l1, state_l2, switch_mode_l1, switch_mode_l2, adjustment_mode, mode |
| tuya.ts0601_lqhqj73n | 0 | 0 | 0 | obstacle_sensitivity |
| tuya.ts0601_multifunction_switch | 0 | 0 | 0 | state, countdown, backlight_mode, backlight_brightness, indicator_mode, on_color, off_color |
| tuya.ts0601_pir_sensor | 0 | 0 | 0 | detection_distance, fading_time, static_detection_sensitivity, motion_detection_sensitivity |
| tuya.ts0601_power_monitoring_switch | 0 | 0 | 0 | state, countdown |
| tuya.ts0601_smart_temperature_switch | 0 | 0 | 0 | countdown, temperature_range, cooling_delay, temperature_unit |
| tuya.ts0601_soil_2 | 0 | 0 | 0 | temperature_sensitivity, humidity_sensitivity, schedule_periodic |
| tuya.ts0601_stairwell_switch | 0 | 0 | 0 | state |
| tuya.ts0601_switch_10 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8, state_l9, state_l10 |
| tuya.ts0601_switch_4_gang_1 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4 |
| tuya.ts0601_switch_4_gang_2 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, backlight_mode |
| tuya.ts0601_switch_5_gang | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5 |
| tuya.ts0601_switch_8_2 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8, countdown_l1, countdown_l2, countdown_l3, countdown_l4, countdown_l5, countdown_l6, countdown_l7, countdown_l8 |
| tuya.ts0601_temperature_humidity_sensor_2 | 0 | 0 | 0 | temperature_unit |
| tuya.ts0601_temperature_humidity_sensor_3 | 0 | 0 | 0 | temperature_unit |
| tuya.ts0601_temperature_humidity_sensor_4 | 0 | 0 | 0 | temperature_unit |
| tuya.ts0601_thermostat_1 | 0 | 0 | 0 | current_heating_setpoint, boost_heating, boost_time, window_detection, min_temperature, max_temperature, switch_deviation_eco, display_brightness, mode |
| tuya.ts0601_thermostat_2 | 0 | 0 | 0 | open_window, current_heating_setpoint |
| tuya.ts0601_thermostat_3 | 0 | 0 | 0 | current_heating_setpoint, system_mode |
| tuya.ts0601_thermostat_4 | 0 | 0 | 0 | current_heating_setpoint, holiday_temperature, comfort_temperature, eco_temperature, boost_heating |
| tuya.ts0601_thermostat_5 | 0 | 0 | 0 | current_heating_setpoint, system_mode |
| tuya.ts0601_thermostat_6 | 0 | 0 | 0 | current_heating_setpoint, window_detection, open_window, comfort_temperature, eco_temperature |
| tuya.ts0601_thermostat_fancoil | 0 | 0 | 0 | current_heating_setpoint, fan_mode |
| tuya.ts0601_thermostat_thermosphere | 0 | 0 | 0 | current_heating_setpoint, open_window_active, open_window_sensing_time, open_window_off_time, adaptive_start, holiday_start_stop, holiday_temperature, power_rating, switch_delay, display_brightness, sensor_mode |
| tuya.ts0601_tze284_gnpflcoq | 0 | 0 | 0 | fading_time, sensitivity |
| tuya.ts0601_water_switch | 0 | 0 | 0 | state_l1, state_l2, countdown_l1, countdown_l2 |
| tuya.ts0601_water_valve | 0 | 0 | 0 | auto_clean, report_period |
| tuya.ts0601_water_valve_1 | 0 | 0 | 0 | state, position |
| tuya.ts0601_wsek35um | 0 | 0 | 0 | current_heating_setpoint |
| tuya.ts0726_1_gang | 0 | 0 | 0 | state |
| tuya.ts0726_2_gang | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.ts0726_2_gang_scene_switch | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.ts0726_3_gang | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tuya.ts0726_4_gang | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts0726_4_gang_switch_and_2_scene | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts0726_4_gang_switch_and_4_scene | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts0726_multi_1_gang | 0 | 0 | 0 | state |
| tuya.ts0726_multi_3_gang | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tuya.ts0726_multi_4_gang | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts0726_switch_4g_2s | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| tuya.ts0901 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| tuya.ts1101_dimmer_module_1ch | 0 | 0 | 0 | brightness, state, effect |
| tuya.ts110e_2gang_2 | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.ts202pir1_z | 0 | 0 | 0 | state, power_on_behavior |
| tuya.ts202pir2_z | 0 | 0 | 0 | state, power_on_behavior |
| tuya.ts202pir3_z | 0 | 0 | 0 | state, power_on_behavior |
| tuya.tv02_zigbee | 0 | 0 | 0 | open_window, current_heating_setpoint, holiday_temperature, boost_timeset_countdown, open_window_temperature, comfort_temperature, eco_temperature, working_day |
| tuya.tw_03 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tuya.tyzs1l | 0 | 0 | 0 | brightness, effect |
| tuya.tz3000_a8mhmsol | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.tz3000_h1ipgkwn | 0 | 0 | 0 | EP1 state, EP2 state |
| tuya.tz3000_mw1pqqqt | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| tuya.tze200_rgeapp2c | 0 | 0 | 0 | state_s1, state_s2 |
| tuya.tze204_3regm3h6 | 0 | 0 | 0 | window_detection, current_heating_setpoint, temperature_sensibility, antifrost, eco_temperature, comfort_temperature, antifrost_temperature |
| tuya.tze204_8eazvzo6 | 0 | 0 | 0 | state_s1, state_s2, state_s3, state_s4, state_s5, state_s6 |
| tuya.tze204_w2vunxzm | 0 | 0 | 0 | display_brightness |
| tuya.tze284_z5jz7wpo | 0 | 0 | 0 | state, power_on_behavior, light_mode |
| tuya.tze28c1000000_jaunkx9g | 0 | 0 | 0 | countdown_1, countdown_2, delays_time, sensitivity, relay_status, light_mode, turn_on_light_for_person, turn_off_light_for_person |
| tuya.tze28c1000000_jlbsptkl | 0 | 0 | 0 | state, countdown, delays_time, sensitivity, relay_status, light_mode, turn_on_light_for_person, turn_off_light_for_person |
| tuya.tze28c1000000_usmqzgdm | 0 | 0 | 0 | countdown_1, countdown_2, countdown_3, delays_time, sensitivity, relay_status, light_mode, turn_on_light_for_person, turn_off_light_for_person |
| tuya.wz5_rgb_1 | 0 | 0 | 0 | brightness, state |
| tuya.xz_akt101 | 0 | 0 | 0 | current_heating_setpoint, boost_time, system_mode, fan_mode |
| tuya.y1_in | 0 | 0 | 0 | fading_time, keep_sensitivity, trigger_sensitivity |
| tuya.yxzbrb58 | 0 | 0 | 0 | radar_sensitivity, minimum_range, maximum_range, detection_delay, fading_time, radar_scene |
| tuya.yxzbsl | 0 | 0 | 0 | duration, type, ringtone |
| tuya.za03 | 0 | 0 | 0 | duration, volume, ringtone |
| tuya.zbn_dj_63 | 0 | 0 | 0 | switch_prepayment, state, recover_count, recover_enable, countdown, leakage_delay, power_on_delay |
| tuya.zbn_jt_63 | 0 | 0 | 0 | state |
| tuya.zd24_presence_sensor | 0 | 0 | 0 | fading_time, motion_detection_sensitivity, static_detection_sensitivity, init |
| tuya.zf24 | 0 | 0 | 0 | move_sensitivity, detection_distance_max, presence_timeout, presence_sensitivity, state, living_room, bedroom, bathroom, sleep, radar_switch |
| tuya.zf24pro | 0 | 0 | 0 | move_sensitivity, detection_distance_max, presence_timeout, presence_sensitivity, state, living_room, bedroom, bathroom, sleep, radar_switch |
| tuya.zg_103z | 0 | 0 | 0 | sensitivity |
| tuya.zg_205z | 0 | 0 | 0 | none_delay_time, indicator, move_detection_max, move_detection_min, breath_detection_max, breath_detection_min, small_move_detection_max, small_move_detection_min, move_sensitivity, small_move_sensitivity, breath_sensitivity |
| tuya.zg_wk_da_wh_zigbee | 0 | 0 | 0 | current_heating_setpoint |
| tuya.zn231392 | 0 | 0 | 0 | state |
| tuya.zn2s_rs02e | 0 | 0 | 0 | state, state_l1, state_l2, countdown_l1, countdown_l2, backlight_switch, backlight, indicator_mode, on_color, off_color |
| tuya.zs_tyg3_sm_21z | 0 | 0 | 0 | state_l1, state_l2, countdown_l1, countdown_l2, state, backlight_mode |
| tuya.zs_tyg3_sm_31z | 0 | 0 | 0 | state_l1, state_l2, state_l3, countdown_l1, countdown_l2, countdown_l3, state, backlight_mode, power_on_behavior |
| tuya.zs_tyg3_sm_41z | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, countdown_l1, countdown_l2, countdown_l3, countdown_l4, state, backlight_mode, power_on_behavior |
| tuya.zs_tyg3_sm_61z | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, countdown_l1, countdown_l2, countdown_l3, countdown_l4, countdown_l5, countdown_l6, state, backlight_mode |
| tuya.zwt07 | 0 | 0 | 0 | current_heating_setpoint, frost |
| tuya.zwt198_zwt100_bh | 0 | 0 | 0 | current_heating_setpoint, deadzone_temperature, sensor, backlight_mode |
| tuya.zy_hps01 | 0 | 0 | 0 | presence_timeout, move_sensitivity, breath_sensitivity, move_maximum_range, move_minimum_range, breath_maximum_range, breath_minimum_range |
| tuya.zy_m100_24g | 0 | 0 | 0 | max_range, presence_timeout |
| tuya.zy_m100_24gv2 | 0 | 0 | 0 | move_sensitivity, presence_sensitivity, detection_distance_min, detection_distance_max, presence_timeout |
| tuya.zy_m100_s_1 | 0 | 0 | 0 | radar_sensitivity, detection_delay |
| tuya.zy_m100_s_2 | 0 | 0 | 0 | radar_sensitivity, detection_delay |
| tuya.zy_m100_s_3 | 0 | 0 | 0 | sensitivity, keep_time |
| tuya.zy_n1 | 0 | 0 | 0 | collect_time, noise_hold_time, indicator, noise_delay, report_mode, report_threshold |
| tuya.zy_zhps01_24g | 0 | 0 | 0 | presence_delay, movesensitivity, breathsensitivity, movedistance_max, movedistance_min, breathdistance_max, breathdistance_min, self_learning |
| ubisys.s1 | 0 | 0 | 0 | state, power_on_behavior |
| ubisys.s1_r | 0 | 0 | 0 | state, power_on_behavior |
| uhome.twv | 0 | 0 | 0 | state |
| vareo.hyt001zb | 0 | 0 | 0 | current_heating_setpoint, holiday_days, holiday_temperature, hysteresis, sensor_type |
| vav.vav_256215_mod1 | 0 | 0 | 0 | state, power_on_behavior |
| vav.vav_256215_mod2 | 0 | 0 | 0 | state, power_on_behavior |
| vbled.43023 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| vesternet.ves_zb_dim_004 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| vesternet.ves_zb_hld_017 | 0 | 0 | 0 | state |
| vesternet.ves_zb_mot_019 | 0 | 0 | 0 | position |
| vesternet.ves_zb_swi_005 | 0 | 0 | 0 | state |
| vesternet.ves_zb_swi_015 | 0 | 0 | 0 | EP1 state, EP2 state |
| videosec.krc_103 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6 |
| villeroy_boch.c0040000 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| villeroy_boch.c5850000 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| villeroy_boch.ec1366 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| vimar.03981 | 0 | 0 | 0 | state |
| vimar.03982 | 0 | 0 | 0 | position |
| vimar.14592_0 | 0 | 0 | 0 | state |
| vimar.14593 | 0 | 0 | 0 | state |
| vimar.14594 | 0 | 0 | 0 | position |
| vimar.14595_0 | 0 | 0 | 0 | brightness, state, effect |
| vrey.vr_x701u | 0 | 0 | 0 | state, power_on_behavior |
| vsmart.hs_sw100zb_vnm | 0 | 0 | 0 | state |
| vsmart.hs_sw200zb_vnm | 0 | 0 | 0 | EP1 state, EP2 state |
| vsmart.hs_sw300zb_vnm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| vsmart.hs_sw400zb_vnm | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| waxman.8850100 | 0 | 0 | 0 | state |
| wenzhi.mtd285_zb | 0 | 0 | 0 | min_distance, max_distance, configuration_gate, move_threshold, presence_threshold, delay_time, gate_enable_01, gate_enable_02, gate_enable_03, gate_enable_04, gate_enable_05, gate_enable_06, gate_enable_07, gate_enable_08, gate_enable_09, gate_enable_10, gate_enable_11, debug_switch, led_mode, judge_logic, device_control, presence_sensitivity, move_sensitivity, scene_mode, illuminance_report, move_detect, distance_report, speed_report |
| wenzhi.wz_m100 | 0 | 0 | 0 | sensitivity, minimum_range, maximum_range, interval_time, detection_delay, fading_time |
| weten.1gnnts | 0 | 0 | 0 | state, power_on_behavior |
| weten.pci_e | 0 | 0 | 0 | state, rf_pairing, buzzer_feedback |
| wisdom.dmz250 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| woox.r9077 | 0 | 0 | 0 | brightness, color_temp, state |
| xal.050_0131558m | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| xal.050_0511558f | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| xal.050_1212558h | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| xiaomi.zncz02lm | 0 | 0 | 0 | state |
| xiaomi.zncz03lm | 0 | 0 | 0 | state |
| xiaomi.zncz04lm | 0 | 0 | 0 | state |
| xinghuoyuan.x2sk11 | 0 | 0 | 0 | state, power_on_behavior |
| yandex.yndx_00518 | 0 | 0 | 0 | state |
| yandex.yndx_00530 | 0 | 0 | 0 | brightness, state, effect, power_on_behavior |
| yandex.yndx_00532 | 0 | 0 | 0 | EP1 state, EP2 state |
| yandex.yndx_00538 | 0 | 0 | 0 | EP1 state, EP2 state |
| yandex.yndx_00591 | 0 | 0 | 0 | position |
| yija.yija_m8_pro_en_fyo3jcz7 | 0 | 0 | 0 | time_display, backlight, radar, countdown_l1, state_l1, curtain_switch_l1, dimmer_switch_l1, countdown_l2, state_l2, curtain_switch_l2, dimmer_switch_l2, countdown_l3, state_l3, curtain_switch_l3, dimmer_switch_l3, countdown_l4, state_l4, curtain_switch_l4, dimmer_switch_l4, language, power_on_behavior, mode_l1, power_on_behavior_l1, mode_l2, power_on_behavior_l2, mode_l3, power_on_behavior_l3, mode_l4, power_on_behavior_l4 |
| ynoa.8718801528204 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| ynoa.8718801528273 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| ynoa.la_a60_cct | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, effect, power_on_behavior |
| ynoa.la_gu10_rgbw | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| ynoa.la_plug_10amp | 0 | 0 | 0 | state |
| yokis.mfp_up | 0 | 0 | 0 | identify |
| yokis.mtr1300e_up | 0 | 0 | 0 | state, identify |
| yokis.mtr2000e_up | 0 | 0 | 0 | state, identify |
| yokis.mtr500e_up | 0 | 0 | 0 | state, identify |
| yokis.mtv300e_up | 0 | 0 | 0 | brightness, state, identify |
| yokis.mvr500e_up | 0 | 0 | 0 | position, identify |
| yokis.tlc1_up | 0 | 0 | 0 | identify |
| yokis.tlm1_up | 0 | 0 | 0 | identify |
| yookee.d10110 | 0 | 0 | 0 | position |
| ysrsai.ysr_mini_01_dimmer | 0 | 0 | 0 | brightness, state, effect |
| ysrsai.ysr_mini_01_rgbcct | 0 | 0 | 0 | brightness, color_temp, state |
| ysrsai.ysr_mini_01_wwcw | 0 | 0 | 0 | brightness, color_temp, state, effect |
| zbeacon.th03 | 0 | 0 | 0 | identify |
| zbeacon.ts0721 | 0 | 0 | 0 | state |
| zemismart.hgzb_dlc4_n15b | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| zemismart.kes_606us_l1 | 0 | 0 | 0 | state |
| zemismart.kes_606us_l4 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state, EP4 state |
| zemismart.lxn56_ss27lx1_1 | 0 | 0 | 0 | state, power_on_behavior |
| zemismart.lxzb_12a | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| zemismart.tb25 | 0 | 0 | 0 | EP1 state, EP2 state, EP3 state |
| zemismart.zigbee_b09_uk | 0 | 0 | 0 | EP1 state, EP2 state |
| zemismart.zm16b | 0 | 0 | 0 | click_control |
| zemismart.zmo_606_20a | 0 | 0 | 0 | state, identify |
| zemismart.zmo_606_p2 | 0 | 0 | 0 | EP1 state, EP2 state |
| zemismart.zms_206eu_2 | 0 | 0 | 0 | countdown_l1, countdown_l2, backlight_mode, backlight_brightness, indicator_status, delay_off_schedule, switch_color_on, switch_color_off, radar_config |
| zemismart.zms_206eu_3 | 0 | 0 | 0 | countdown_l1, countdown_l2, countdown_l3, backlight_mode, backlight_brightness, indicator_status, delay_off_schedule, switch_color_on, switch_color_off, radar_config |
| zemismart.zms_206us_1 | 0 | 0 | 0 | countdown, backlight_mode, backlight_brightness, indicator_status, delay_off_schedule, switch_color_on, switch_color_off, radar_config |
| zemismart.zms_206us_4 | 0 | 0 | 0 | countdown_l1, countdown_l2, countdown_l3, countdown_l4, backlight_mode, backlight_brightness, indicator_status, delay_off_schedule, switch_color_on, switch_color_off, radar_config |
| zemismart.zms_208us_2 | 0 | 0 | 0 | countdown_l1, countdown_l2 |
| zemismart.zms_208us_3 | 0 | 0 | 0 | countdown_l1, countdown_l2, countdown_l3 |
| zemismart.zmz609_2 | 0 | 0 | 0 | state_l1, state_l2, countdown_l1, countdown_l2, radar_switch, backlight, radar_distance, screen_off_time |
| zipato.rgbw2_zbee27 | 0 | 0 | 0 | brightness, color_temp, state, color_temp_startup, power_on_behavior |
| zorro_alert.zr360cdb | 0 | 0 | 0 | backlight_mode |
| zsviot.pn16 | 0 | 0 | 0 | state_all, state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8, state_l9, state_l10, state_l11, state_l12, state_l13, state_l14, state_l15, state_l16, power_on_behavior, switch_mode_l11_l12, switch_mode_l13_l14, switch_mode_l15_l16 |
| zsviot.pn6 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state, power_on_behavior, switch_mode_l1_l2, switch_mode_l3_l4, switch_mode_l5_l6 |
| zyxh.ts0601_switch_12 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8, state_l9, state_l10, state_l11, state_l12 |
| zyxh.ts0601_switch_8 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8 |
| zyxh.zyxh_switch_24 | 0 | 0 | 0 | state_l1, state_l2, state_l3, state_l4, state_l5, state_l6, state_l7, state_l8, state_l9, state_l10, state_l11, state_l12, state_l13, state_l14, state_l15, state_l16, state_l17, state_l18, state_l19, state_l20, state_l21, state_l22, state_l23, state_l24 |

## Pending value decoders

| Product ID | Decoders | Points | Message types |
| --- | --- | ---: | ---: |
| [adeo.ldsenk09](../devices/adeo/ldsenk09.cpp) | - | 0 | 2 |
| [adeo.zb_keyfob_d0000](../devices/adeo/zb_keyfob_d0000.cpp) | - | 0 | 2 |
| [adurosmart.15090054](../devices/adurosmart/15090054.cpp) | - | 0 | 1 |
| [adurosmart.81825](../devices/adurosmart/81825.cpp) | - | 0 | 1 |
| [aeotec.wg001](../devices/aeotec/wg001.cpp) | - | 0 | 2 |
| [alecto.smart_heat10](../devices/alecto/smart_heat10.cpp) | - | 0 | 2 |
| [alecto.smart_smoke10](../devices/alecto/smart_smoke10.cpp) | - | 0 | 2 |
| [aqara.acn002](../devices/aqara/acn002.cpp) | - | 0 | 2 |
| [aqara.ctp_r01](../devices/aqara/ctp_r01.cpp) | - | 0 | 8 |
| [aqara.djt11lm](../devices/aqara/djt11lm.cpp) | - | 0 | 4 |
| [aqara.djt12lm](../devices/aqara/djt12lm.cpp) | - | 0 | 6 |
| [aqara.dskdj11lm](../devices/aqara/dskdj11lm.cpp) | - | 0 | 4 |
| [aqara.dwztcgq11lm](../devices/aqara/dwztcgq11lm.cpp) | - | 0 | 7 |
| [aqara.fp1e](../devices/aqara/fp1e.cpp) | - | 0 | 2 |
| [aqara.jt_bz_01aq_a](../devices/aqara/jt_bz_01aq_a.cpp) | - | 0 | 2 |
| [aqara.mccgq11lm](../devices/aqara/mccgq11lm.cpp) | - | 0 | 4 |
| [aqara.mfkzq01lm](../devices/aqara/mfkzq01lm.cpp) | - | 0 | 6 |
| [aqara.rtcgq11lm](../devices/aqara/rtcgq11lm.cpp) | - | 0 | 6 |
| [aqara.rtczcgq11lm](../devices/aqara/rtczcgq11lm.cpp) | - | 0 | 2 |
| [aqara.wxkg02lm_rev1](../devices/aqara/wxkg02lm_rev1.cpp) | - | 0 | 3 |
| [aqara.wxkg02lm_rev2](../devices/aqara/wxkg02lm_rev2.cpp) | - | 0 | 5 |
| [aqara.wxkg03lm_rev1](../devices/aqara/wxkg03lm_rev1.cpp) | - | 0 | 3 |
| [aqara.wxkg03lm_rev2](../devices/aqara/wxkg03lm_rev2.cpp) | - | 0 | 5 |
| [aqara.wxkg04lm](../devices/aqara/wxkg04lm.cpp) | - | 0 | 6 |
| [aqara.wxkg06lm](../devices/aqara/wxkg06lm.cpp) | - | 0 | 5 |
| [aqara.wxkg07lm](../devices/aqara/wxkg07lm.cpp) | - | 0 | 5 |
| [aqara.wxkg11lm](../devices/aqara/wxkg11lm.cpp) | - | 0 | 5 |
| [aqara.wxkg12lm](../devices/aqara/wxkg12lm.cpp) | - | 0 | 4 |
| [aqara.wxkg16lm](../devices/aqara/wxkg16lm.cpp) | - | 0 | 4 |
| [aqara.wxkg17lm](../devices/aqara/wxkg17lm.cpp) | - | 0 | 5 |
| [aqara.zncldj14lm](../devices/aqara/zncldj14lm.cpp) | - | 0 | 7 |
| [aqara.zncwwsq01lm](../devices/aqara/zncwwsq01lm.cpp) | - | 0 | 2 |
| [aqara.znjlbl01lm](../devices/aqara/znjlbl01lm.cpp) | - | 0 | 5 |
| [aqara.znms11lm](../devices/aqara/znms11lm.cpp) | - | 0 | 2 |
| [aqara.znms12lm](../devices/aqara/znms12lm.cpp) | - | 0 | 6 |
| [aqara.znms13lm](../devices/aqara/znms13lm.cpp) | - | 0 | 2 |
| [aqara.znxnkg02lm](../devices/aqara/znxnkg02lm.cpp) | - | 0 | 5 |
| [bacchus.water_station](../devices/bacchus/water_station.cpp) | - | 0 | 5 |
| [bituo_technik.sdm02_u02](../devices/bituo_technik/sdm02_u02.cpp) | - | 0 | 4 |
| [bituo_technik.spm01_u02](../devices/bituo_technik/spm01_u02.cpp) | - | 0 | 4 |
| [bituo_technik.spm02_u02](../devices/bituo_technik/spm02_u02.cpp) | - | 0 | 4 |
| [blaupunkt.scm_s1](../devices/blaupunkt/scm_s1.cpp) | - | 0 | 4 |
| [blitzwolf.bw_is3](../devices/blitzwolf/bw_is3.cpp) | - | 0 | 1 |
| [bosch.8750001213](../devices/bosch/8750001213.cpp) | - | 0 | 12 |
| [box.erc2201_z](../devices/box/erc2201_z.cpp) | - | 0 | 4 |
| [box.erc2202_z](../devices/box/erc2202_z.cpp) | - | 0 | 4 |
| [box.erc2206_z](../devices/box/erc2206_z.cpp) | - | 0 | 4 |
| [box.ews1154_z](../devices/box/ews1154_z.cpp) | - | 0 | 4 |
| [bseed.bseed_ts0601_cover](../devices/bseed/bseed_ts0601_cover.cpp) | - | 0 | 2 |
| [byun.m415_5c](../devices/byun/m415_5c.cpp) | - | 0 | 2 |
| [byun.m415_6c](../devices/byun/m415_6c.cpp) | - | 0 | 2 |
| [candeo.c_rfzb_hub](../devices/candeo/c_rfzb_hub.cpp) | - | 0 | 2 |
| [candeo.c_zb_rd1p_rem](../devices/candeo/c_zb_rd1p_rem.cpp) | - | 0 | 11 |
| [cel.cgw_z_0010](../devices/cel/cgw_z_0010.cpp) | - | 0 | 2 |
| [cleverio.sa100](../devices/cleverio/sa100.cpp) | - | 0 | 5 |
| [climax.scm_5zbs](../devices/climax/scm_5zbs.cpp) | - | 0 | 4 |
| [control4.c4_sr260](../devices/control4/c4_sr260.cpp) | - | 0 | 2 |
| [coselig.h2_zb_sw_v1](../devices/coselig/h2_zb_sw_v1.cpp) | - | 0 | 3 |
| [custom_devices_diy.aervola_nrf52840](../devices/custom_devices_diy/aervola_nrf52840.cpp) | - | 0 | 2 |
| [custom_devices_diy.cc2530_router](../devices/custom_devices_diy/cc2530_router.cpp) | - | 0 | 4 |
| [custom_devices_diy.cc2538_router_v1](../devices/custom_devices_diy/cc2538_router_v1.cpp) | - | 0 | 0 |
| [custom_devices_diy.cc2538_router_v2](../devices/custom_devices_diy/cc2538_router_v2.cpp) | - | 0 | 2 |
| [custom_devices_diy.efr32mg21_router_1](../devices/custom_devices_diy/efr32mg21_router_1.cpp) | - | 0 | 0 |
| [custom_devices_diy.efr32mg21_router_2](../devices/custom_devices_diy/efr32mg21_router_2.cpp) | - | 0 | 0 |
| [custom_devices_diy.ti_router](../devices/custom_devices_diy/ti_router.cpp) | - | 0 | 2 |
| [databyte_ch.dtb190502a1](../devices/databyte_ch/dtb190502a1.cpp) | - | 0 | 2 |
| [develco.emizb_132](../devices/develco/emizb_132.cpp) | - | 0 | 4 |
| [develco.zhemi101](../devices/develco/zhemi101.cpp) | - | 0 | 2 |
| [digi.xbee](../devices/digi/xbee.cpp) | - | 0 | 0 |
| [diyruz.diyruz_keypad20](../devices/diyruz/diyruz_keypad20.cpp) | - | 0 | 4 |
| [diyruz.diyruz_magnet](../devices/diyruz/diyruz_magnet.cpp) | - | 0 | 4 |
| [easyiot.zb_24gms02](../devices/easyiot/zb_24gms02.cpp) | - | 0 | 3 |
| [easyiot.zb_ir01](../devices/easyiot/zb_ir01.cpp) | - | 0 | 1 |
| [easyiot.zb_rs232](../devices/easyiot/zb_rs232.cpp) | - | 0 | 1 |
| [easyiot.zb_rs485](../devices/easyiot/zb_rs485.cpp) | - | 0 | 1 |
| [easyiot.zb_sp1000](../devices/easyiot/zb_sp1000.cpp) | - | 0 | 1 |
| [easyiot.zb_tts01](../devices/easyiot/zb_tts01.cpp) | - | 0 | 1 |
| [easyiot.zb_wb01](../devices/easyiot/zb_wb01.cpp) | - | 0 | 3 |
| [easyiot.zb_wb02](../devices/easyiot/zb_wb02.cpp) | - | 0 | 3 |
| [easyiot.zb_wb03](../devices/easyiot/zb_wb03.cpp) | - | 0 | 3 |
| [easyiot.zb_wb08](../devices/easyiot/zb_wb08.cpp) | - | 0 | 3 |
| [eglo.99099](../devices/eglo/99099.cpp) | - | 0 | 15 |
| [elecram.ramses_esp32c6](../devices/elecram/ramses_esp32c6.cpp) | - | 0 | 0 |
| [elko.eko01825](../devices/elko/eko01825.cpp) | - | 0 | 2 |
| [enocean.ptm_215z](../devices/enocean/ptm_215z.cpp) | - | 0 | 2 |
| [enocean.ptm_215ze](../devices/enocean/ptm_215ze.cpp) | - | 0 | 2 |
| [enocean.ptm_216z](../devices/enocean/ptm_216z.cpp) | - | 0 | 2 |
| [espressif.espressif_zigbeerangeextender](../devices/espressif/espressif_zigbeerangeextender.cpp) | - | 0 | 0 |
| [etop.ht_08](../devices/etop/ht_08.cpp) | - | 0 | 8 |
| [etop.ht_10](../devices/etop/ht_10.cpp) | - | 0 | 8 |
| [evanell.ez200](../devices/evanell/ez200.cpp) | - | 0 | 8 |
| [ewelink.ck_bl702_router_01_7018](../devices/ewelink/ck_bl702_router_01_7018.cpp) | - | 0 | 2 |
| [ewelink.sa_003_zigbee](../devices/ewelink/sa_003_zigbee.cpp) | - | 0 | 2 |
| [ewelink.switch_zr02](../devices/ewelink/switch_zr02.cpp) | - | 0 | 2 |
| [ewelink.ws01](../devices/ewelink/ws01.cpp) | - | 0 | 1 |
| [ewelink.zb_sw01](../devices/ewelink/zb_sw01.cpp) | - | 0 | 2 |
| [feibit.sss401zb](../devices/feibit/sss401zb.cpp) | - | 0 | 1 |
| [feibit.szsn325w_q](../devices/feibit/szsn325w_q.cpp) | - | 0 | 1 |
| [feibit.tzsn408w_v1](../devices/feibit/tzsn408w_v1.cpp) | - | 0 | 4 |
| [foria.f00mb00_04_1](../devices/foria/f00mb00_04_1.cpp) | - | 0 | 4 |
| [foria.f00yk04_18_1](../devices/foria/f00yk04_18_1.cpp) | - | 0 | 4 |
| [frient.emizb_151](../devices/frient/emizb_151.cpp) | - | 0 | 4 |
| [futurehome.charge](../devices/futurehome/charge.cpp) | - | 0 | 10 |
| [gammatroniques.ticmeter](../devices/gammatroniques/ticmeter.cpp) | - | 0 | 7 |
| [gewiss.gwa1241](../devices/gewiss/gwa1241.cpp) | - | 0 | 2 |
| [gewiss.gwa1502](../devices/gewiss/gwa1502.cpp) | - | 0 | 2 |
| [giex.qt06_1](../devices/giex/qt06_1.cpp) | - | 0 | 8 |
| [giex.qt06_2](../devices/giex/qt06_2.cpp) | - | 0 | 8 |
| [girier.ts0601_girier](../devices/girier/ts0601_girier.cpp) | - | 0 | 8 |
| [gs.sgmhm_i1](../devices/gs/sgmhm_i1.cpp) | - | 0 | 3 |
| [gs.sgphm_i1](../devices/gs/sgphm_i1.cpp) | - | 0 | 3 |
| [heiman.hs2cm_n_dc](../devices/heiman/hs2cm_n_dc.cpp) | - | 0 | 2 |
| [heiman.hs2irc](../devices/heiman/hs2irc.cpp) | - | 0 | 3 |
| [heiwa.hpzerad_v1](../devices/heiwa/hpzerad_v1.cpp) | - | 0 | 2 |
| [hive.slb2](../devices/hive/slb2.cpp) | - | 0 | 2 |
| [hobeian.zg_807zp](../devices/hobeian/zg_807zp.cpp) | - | 0 | 2 |
| [ihseno.tyscenecube](../devices/ihseno/tyscenecube.cpp) | - | 0 | 4 |
| [ikea.e1746](../devices/ikea/e1746.cpp) | - | 0 | 2 |
| [ikea.e2007](../devices/ikea/e2007.cpp) | - | 0 | 2 |
| [immax.07046l](../devices/immax/07046l.cpp) | - | 0 | 2 |
| [immax.07703l](../devices/immax/07703l.cpp) | - | 0 | 8 |
| [inovelli.vzm35_sn](../devices/inovelli/vzm35_sn.cpp) | - | 0 | 8 |
| [intelbras.ifr_3000](../devices/intelbras/ifr_3000.cpp) | - | 0 | 5 |
| [intelbras.ifr_7001](../devices/intelbras/ifr_7001.cpp) | - | 0 | 5 |
| [javis.js_mc_sensor_zb](../devices/javis/js_mc_sensor_zb.cpp) | - | 0 | 2 |
| [kami.n20](../devices/kami/n20.cpp) | - | 0 | 2 |
| [keen_home.gw01](../devices/keen_home/gw01.cpp) | - | 0 | 2 |
| [keen_home.gw02](../devices/keen_home/gw02.cpp) | - | 0 | 2 |
| [led_trading.9133](../devices/led_trading/9133.cpp) | - | 0 | 2 |
| [legrand.412015](../devices/legrand/412015.cpp) | - | 0 | 7 |
| [legrand.412175](../devices/legrand/412175.cpp) | - | 0 | 7 |
| [legrand.600087l](../devices/legrand/600087l.cpp) | - | 0 | 2 |
| [legrand.wnrcb46wh](../devices/legrand/wnrcb46wh.cpp) | - | 0 | 3 |
| [legrand.wnrl34](../devices/legrand/wnrl34.cpp) | - | 0 | 1 |
| [legrand.zlgp14_zlgp15_zlgp16](../devices/legrand/zlgp14_zlgp15_zlgp16.cpp) | - | 0 | 2 |
| [legrand.zlgp17_zlgp18](../devices/legrand/zlgp17_zlgp18.cpp) | - | 0 | 2 |
| [letv.letv_8key](../devices/letv/letv_8key.cpp) | - | 0 | 2 |
| [lidl.368308_2010](../devices/lidl/368308_2010.cpp) | - | 0 | 8 |
| [lincukoo.g91e_zh](../devices/lincukoo/g91e_zh.cpp) | - | 0 | 0 |
| [lincukoo.gez65](../devices/lincukoo/gez65.cpp) | - | 0 | 0 |
| [linkind.zs130000178](../devices/linkind/zs130000178.cpp) | - | 0 | 2 |
| [linxura.scha_1_mo](../devices/linxura/scha_1_mo.cpp) | - | 0 | 3 |
| [livingwise.lvs_sc7](../devices/livingwise/lvs_sc7.cpp) | - | 0 | 1 |
| [livolo.ti0001_curtain_switch](../devices/livolo/ti0001_curtain_switch.cpp) | - | 0 | 1 |
| [livolo.ti0001_dimmer](../devices/livolo/ti0001_dimmer.cpp) | - | 0 | 1 |
| [livolo.ti0001_hygrometer](../devices/livolo/ti0001_hygrometer.cpp) | - | 0 | 1 |
| [livolo.ti0001_illuminance](../devices/livolo/ti0001_illuminance.cpp) | - | 0 | 1 |
| [livolo.ti0001_pir](../devices/livolo/ti0001_pir.cpp) | - | 0 | 1 |
| [livolo.ti0001_socket](../devices/livolo/ti0001_socket.cpp) | - | 0 | 3 |
| [livolo.ti0001_switch](../devices/livolo/ti0001_switch.cpp) | - | 0 | 3 |
| [livolo.ti0001_switch_2gang](../devices/livolo/ti0001_switch_2gang.cpp) | - | 0 | 1 |
| [lixee.zlinky_tic](../devices/lixee/zlinky_tic.cpp) | - | 0 | 7 |
| [lonsonho.qs_zigbee_c03](../devices/lonsonho/qs_zigbee_c03.cpp) | - | 0 | 2 |
| [lonsonho.x711a](../devices/lonsonho/x711a.cpp) | - | 0 | 3 |
| [lonsonho.x712a](../devices/lonsonho/x712a.cpp) | - | 0 | 3 |
| [lonsonho.x713a](../devices/lonsonho/x713a.cpp) | - | 0 | 3 |
| [lupus.12031](../devices/lupus/12031.cpp) | - | 0 | 4 |
| [lupus.ls12128](../devices/lupus/ls12128.cpp) | - | 0 | 4 |
| [makediy.md_gate_zb1](../devices/makediy/md_gate_zb1.cpp) | - | 0 | 4 |
| [meian.md_2105r_zb](../devices/meian/md_2105r_zb.cpp) | - | 0 | 8 |
| [miele.km6839](../devices/miele/km6839.cpp) | - | 0 | 2 |
| [moes.bht_002](../devices/moes/bht_002.cpp) | - | 0 | 8 |
| [moes.brt_100_trv](../devices/moes/brt_100_trv.cpp) | - | 0 | 8 |
| [moes.fwjzceh18a001](../devices/moes/fwjzceh18a001.cpp) | - | 0 | 8 |
| [moes.zc_lp01](../devices/moes/zc_lp01.cpp) | - | 0 | 8 |
| [moes.zs_sr_euc](../devices/moes/zs_sr_euc.cpp) | - | 0 | 8 |
| [moes.zts_eu_1gang](../devices/moes/zts_eu_1gang.cpp) | - | 0 | 8 |
| [moes.zts_eu_2gang](../devices/moes/zts_eu_2gang.cpp) | - | 0 | 8 |
| [moes.zts_eu_3gang](../devices/moes/zts_eu_3gang.cpp) | - | 0 | 8 |
| [moes.zts_eu_4gang](../devices/moes/zts_eu_4gang.cpp) | - | 0 | 8 |
| [moes.zts_eur_c](../devices/moes/zts_eur_c.cpp) | - | 0 | 8 |
| [multiterm.zc0101](../devices/multiterm/zc0101.cpp) | - | 0 | 4 |
| [mysmarthouse.msh_ina226](../devices/mysmarthouse/msh_ina226.cpp) | - | 0 | 6 |
| [mysmarthouse.msh_ina226m](../devices/mysmarthouse/msh_ina226m.cpp) | - | 0 | 8 |
| [mysmarthouse.msh_pzem_dc](../devices/mysmarthouse/msh_pzem_dc.cpp) | - | 0 | 4 |
| [neo.nas_ab02b0](../devices/neo/nas_ab02b0.cpp) | - | 0 | 8 |
| [neo.nas_ab02b2](../devices/neo/nas_ab02b2.cpp) | - | 0 | 8 |
| [neo.nas_pd07](../devices/neo/nas_pd07.cpp) | - | 0 | 8 |
| [neo_by_avant.stark_zigbee](../devices/neo_by_avant/stark_zigbee.cpp) | - | 0 | 5 |
| [nodon.sem_4_1_00](../devices/nodon/sem_4_1_00.cpp) | - | 0 | 4 |
| [nodon.sem_4_3_20](../devices/nodon/sem_4_3_20.cpp) | - | 0 | 4 |
| [nous.e6](../devices/nous/e6.cpp) | - | 0 | 8 |
| [nous.sz_t04](../devices/nous/sz_t04.cpp) | - | 0 | 8 |
| [novo.c10_3e_1_2](../devices/novo/c10_3e_1_2.cpp) | - | 0 | 2 |
| [nue_3a.hgzb_02s](../devices/nue_3a/hgzb_02s.cpp) | - | 0 | 3 |
| [nue_3a.hgzb_045](../devices/nue_3a/hgzb_045.cpp) | - | 0 | 3 |
| [nue_3a.hgzb_1s](../devices/nue_3a/hgzb_1s.cpp) | - | 0 | 3 |
| [openlumi.gwrjn5169](../devices/openlumi/gwrjn5169.cpp) | - | 0 | 2 |
| [openlumi.lr_dgnwg05lm](../devices/openlumi/lr_dgnwg05lm.cpp) | - | 0 | 2 |
| [openlumi.lr_zhwg11lm](../devices/openlumi/lr_zhwg11lm.cpp) | - | 0 | 2 |
| [orvibo.cr11s8uz](../devices/orvibo/cr11s8uz.cpp) | - | 0 | 1 |
| [orvibo.se20_o](../devices/orvibo/se20_o.cpp) | - | 0 | 1 |
| [orvibo.se21](../devices/orvibo/se21.cpp) | - | 0 | 1 |
| [orvibo.t20s3z](../devices/orvibo/t20s3z.cpp) | - | 0 | 1 |
| [orvibo.t30s3z](../devices/orvibo/t30s3z.cpp) | - | 0 | 1 |
| [orvibo.t40s6z](../devices/orvibo/t40s6z.cpp) | - | 0 | 1 |
| [osram.4052899930377](../devices/osram/4052899930377.cpp) | - | 0 | 5 |
| [owon.fds315](../devices/owon/fds315.cpp) | - | 0 | 4 |
| [owon.pc321](../devices/owon/pc321.cpp) | - | 0 | 2 |
| [philips.8718696743133](../devices/philips/8718696743133.cpp) | - | 0 | 2 |
| [philips.8720169277243](../devices/philips/8720169277243.cpp) | - | 0 | 2 |
| [profalux.nb102](../devices/profalux/nb102.cpp) | - | 0 | 0 |
| [profalux.nsav061](../devices/profalux/nsav061.cpp) | - | 0 | 4 |
| [qa.qadz4din](../devices/qa/qadz4din.cpp) | - | 0 | 8 |
| [qa.qat44z4h](../devices/qa/qat44z4h.cpp) | - | 0 | 3 |
| [qa.qat44z6h](../devices/qa/qat44z6h.cpp) | - | 0 | 3 |
| [qoto.qt_05m](../devices/qoto/qt_05m.cpp) | - | 0 | 4 |
| [quoya.m515egbztn](../devices/quoya/m515egbztn.cpp) | - | 0 | 8 |
| [rinnconnect.wser40](../devices/rinnconnect/wser40.cpp) | - | 0 | 8 |
| [rtx.zvg1](../devices/rtx/zvg1.cpp) | - | 0 | 8 |
| [salus_controls.kl08rf](../devices/salus_controls/kl08rf.cpp) | - | 0 | 2 |
| [salus_controls.re600](../devices/salus_controls/re600.cpp) | - | 0 | 0 |
| [salus_controls.sq610nh](../devices/salus_controls/sq610nh.cpp) | - | 0 | 2 |
| [salus_controls.sq610rfnh](../devices/salus_controls/sq610rfnh.cpp) | - | 0 | 3 |
| [saswell.sea801_zigbee_sea802_zigbee](../devices/saswell/sea801_zigbee_sea802_zigbee.cpp) | - | 0 | 8 |
| [schneider_electric.41ecsfwmz_vw](../devices/schneider_electric/41ecsfwmz_vw.cpp) | - | 0 | 4 |
| [schneider_electric.a9mem1570](../devices/schneider_electric/a9mem1570.cpp) | - | 0 | 2 |
| [schneider_electric.e8331scn200zb](../devices/schneider_electric/e8331scn200zb.cpp) | - | 0 | 4 |
| [schneider_electric.e8332rwmzb](../devices/schneider_electric/e8332rwmzb.cpp) | - | 0 | 2 |
| [schneider_electric.e8332scn300zb](../devices/schneider_electric/e8332scn300zb.cpp) | - | 0 | 4 |
| [schneider_electric.e8334rwmzb](../devices/schneider_electric/e8334rwmzb.cpp) | - | 0 | 2 |
| [schneider_electric.eer50000](../devices/schneider_electric/eer50000.cpp) | - | 0 | 6 |
| [securifi.b01m7y8bp9](../devices/securifi/b01m7y8bp9.cpp) | - | 0 | 1 |
| [sengled.e1e_g7f](../devices/sengled/e1e_g7f.cpp) | - | 0 | 1 |
| [shelly.s4em_001pxceu16](../devices/shelly/s4em_001pxceu16.cpp) | - | 0 | 6 |
| [shelly.s4sn_0a24x](../devices/shelly/s4sn_0a24x.cpp) | - | 0 | 8 |
| [shinasystem.pmm_300z1](../devices/shinasystem/pmm_300z1.cpp) | - | 0 | 4 |
| [silabs.silabs_series_2_router](../devices/silabs/silabs_series_2_router.cpp) | - | 0 | 2 |
| [siterwell.gs361a_h04](../devices/siterwell/gs361a_h04.cpp) | - | 0 | 2 |
| [skydance.wz5_cct](../devices/skydance/wz5_cct.cpp) | - | 0 | 2 |
| [skydance.wz5_dim_1](../devices/skydance/wz5_dim_1.cpp) | - | 0 | 2 |
| [skydance.wz5_rgb](../devices/skydance/wz5_rgb.cpp) | - | 0 | 2 |
| [skydance.wz5_rgbcct](../devices/skydance/wz5_rgbcct.cpp) | - | 0 | 2 |
| [skydance.wz5_rgbw](../devices/skydance/wz5_rgbw.cpp) | - | 0 | 2 |
| [slacky_diy.electricity_meter_tlsr8258](../devices/slacky_diy/electricity_meter_tlsr8258.cpp) | - | 0 | 6 |
| [slacky_diy.electricitymeter_abc_diy](../devices/slacky_diy/electricitymeter_abc_diy.cpp) | - | 0 | 6 |
| [slacky_diy.slacky_diy_co2_sensor_r01](../devices/slacky_diy/slacky_diy_co2_sensor_r01.cpp) | - | 0 | 2 |
| [slv.1002994](../devices/slv/1002994.cpp) | - | 0 | 0 |
| [smabit_bitron_video.av2010_14](../devices/smabit_bitron_video/av2010_14.cpp) | - | 0 | 1 |
| [smabit_bitron_video.av2010_22](../devices/smabit_bitron_video/av2010_22.cpp) | - | 0 | 1 |
| [smabit_bitron_video.av2010_22a](../devices/smabit_bitron_video/av2010_22a.cpp) | - | 0 | 1 |
| [smabit_bitron_video.av2010_22b](../devices/smabit_bitron_video/av2010_22b.cpp) | - | 0 | 1 |
| [smabit_bitron_video.av2010_34](../devices/smabit_bitron_video/av2010_34.cpp) | - | 0 | 1 |
| [smartthings.sz_srn12n](../devices/smartthings/sz_srn12n.cpp) | - | 0 | 0 |
| [smlight.zrel](../devices/smlight/zrel.cpp) | - | 0 | 2 |
| [somfy.9028412a](../devices/somfy/9028412a.cpp) | - | 0 | 2 |
| [somfy.9029425](../devices/somfy/9029425.cpp) | - | 0 | 6 |
| [somgoms.sm_1ctw_eu](../devices/somgoms/sm_1ctw_eu.cpp) | - | 0 | 2 |
| [somgoms.zsty_sm_11zg_us_w](../devices/somgoms/zsty_sm_11zg_us_w.cpp) | - | 0 | 3 |
| [somgoms.zsty_sm_1ctzg_us_w](../devices/somgoms/zsty_sm_1ctzg_us_w.cpp) | - | 0 | 2 |
| [somgoms.zsty_sm_1dmzg_us_w](../devices/somgoms/zsty_sm_1dmzg_us_w.cpp) | - | 0 | 2 |
| [sonoff.basic_zb1gsp](../devices/sonoff/basic_zb1gsp.cpp) | - | 0 | 5 |
| [sonoff.basiczbr3](../devices/sonoff/basiczbr3.cpp) | - | 0 | 2 |
| [sonoff.cam_router](../devices/sonoff/cam_router.cpp) | - | 0 | 2 |
| [sonoff.dongle_lmg21](../devices/sonoff/dongle_lmg21.cpp) | - | 0 | 2 |
| [sonoff.dongle_m](../devices/sonoff/dongle_m.cpp) | - | 0 | 2 |
| [sonoff.dongle_mp10](../devices/sonoff/dongle_mp10.cpp) | - | 0 | 2 |
| [sonoff.dongle_pmg24](../devices/sonoff/dongle_pmg24.cpp) | - | 0 | 2 |
| [sonoff.dongle_pp10](../devices/sonoff/dongle_pp10.cpp) | - | 0 | 2 |
| [sonoff.mini_zb1gp](../devices/sonoff/mini_zb1gp.cpp) | - | 0 | 2 |
| [sonoff.nspanelp_router](../devices/sonoff/nspanelp_router.cpp) | - | 0 | 2 |
| [sonoff.s31zb](../devices/sonoff/s31zb.cpp) | - | 0 | 2 |
| [sonoff.s40zbtpb](../devices/sonoff/s40zbtpb.cpp) | - | 0 | 2 |
| [sonoff.s61szbtpb](../devices/sonoff/s61szbtpb.cpp) | - | 0 | 7 |
| [sonoff.zbdongle_e](../devices/sonoff/zbdongle_e.cpp) | - | 0 | 4 |
| [spacetronik.zb_dg02](../devices/spacetronik/zb_dg02.cpp) | - | 0 | 8 |
| [spacetronik.zb_dg03](../devices/spacetronik/zb_dg03.cpp) | - | 0 | 8 |
| [sunricher.sr_zg9042mp](../devices/sunricher/sr_zg9042mp.cpp) | - | 0 | 4 |
| [sunricher.sr_zgp2801k2_dim](../devices/sunricher/sr_zgp2801k2_dim.cpp) | - | 0 | 2 |
| [sunricher.sr_zgp2801k4_dim](../devices/sunricher/sr_zgp2801k4_dim.cpp) | - | 0 | 2 |
| [sunricher.sr_zgp2801k_5c](../devices/sunricher/sr_zgp2801k_5c.cpp) | - | 0 | 2 |
| [swann.swo_kef1pa](../devices/swann/swo_kef1pa.cpp) | - | 0 | 2 |
| [tubeszb.tubeszb_router](../devices/tubeszb/tubeszb_router.cpp) | - | 0 | 2 |
| [tuya.d3_dpwk_ty](../devices/tuya/d3_dpwk_ty.cpp) | - | 0 | 2 |
| [tuya.dcr_co](../devices/tuya/dcr_co.cpp) | - | 0 | 2 |
| [tuya.gdc311zbq1](../devices/tuya/gdc311zbq1.cpp) | - | 0 | 2 |
| [tuya.gq8b1uv](../devices/tuya/gq8b1uv.cpp) | - | 0 | 2 |
| [tuya.hy08we](../devices/tuya/hy08we.cpp) | - | 0 | 8 |
| [tuya.jm_trh_zgb_v1](../devices/tuya/jm_trh_zgb_v1.cpp) | - | 0 | 8 |
| [tuya.lm35e_10_17](../devices/tuya/lm35e_10_17.cpp) | - | 0 | 8 |
| [tuya.m3tyw_2_0_13](../devices/tuya/m3tyw_2_0_13.cpp) | - | 0 | 2 |
| [tuya.s_lux_zb](../devices/tuya/s_lux_zb.cpp) | - | 0 | 2 |
| [tuya.sa12izl](../devices/tuya/sa12izl.cpp) | - | 0 | 8 |
| [tuya.sntz009](../devices/tuya/sntz009.cpp) | - | 0 | 1 |
| [tuya.ss9600zb](../devices/tuya/ss9600zb.cpp) | - | 0 | 2 |
| [tuya.tm001_za_tm081](../devices/tuya/tm001_za_tm081.cpp) | - | 0 | 1 |
| [tuya.ts0026](../devices/tuya/ts0026.cpp) | - | 0 | 3 |
| [tuya.ts0207_repeater](../devices/tuya/ts0207_repeater.cpp) | - | 0 | 2 |
| [tuya.ts0224](../devices/tuya/ts0224.cpp) | - | 0 | 2 |
| [tuya.ts0601_air_quality_sensor](../devices/tuya/ts0601_air_quality_sensor.cpp) | - | 0 | 2 |
| [tuya.ts0601_co2_sensor](../devices/tuya/ts0601_co2_sensor.cpp) | - | 0 | 2 |
| [tuya.ts0601_cover_1](../devices/tuya/ts0601_cover_1.cpp) | - | 0 | 3 |
| [tuya.ts0601_cover_2](../devices/tuya/ts0601_cover_2.cpp) | - | 0 | 2 |
| [tuya.ts0601_cover_8](../devices/tuya/ts0601_cover_8.cpp) | - | 0 | 8 |
| [tuya.ts0601_dimmer_2](../devices/tuya/ts0601_dimmer_2.cpp) | - | 0 | 4 |
| [tuya.ts0601_dimmer_knob](../devices/tuya/ts0601_dimmer_knob.cpp) | - | 0 | 8 |
| [tuya.ts0601_din](../devices/tuya/ts0601_din.cpp) | - | 0 | 3 |
| [tuya.ts0601_garage_door_opener](../devices/tuya/ts0601_garage_door_opener.cpp) | - | 0 | 4 |
| [tuya.ts0601_gas_sensor_3](../devices/tuya/ts0601_gas_sensor_3.cpp) | - | 0 | 8 |
| [tuya.ts0601_human_presence_sensor](../devices/tuya/ts0601_human_presence_sensor.cpp) | - | 0 | 8 |
| [tuya.ts0601_illuminance_temperature_humidity_sensor_1](../devices/tuya/ts0601_illuminance_temperature_humidity_sensor_1.cpp) | - | 0 | 2 |
| [tuya.ts0601_light](../devices/tuya/ts0601_light.cpp) | - | 0 | 8 |
| [tuya.ts0601_motion_sensor](../devices/tuya/ts0601_motion_sensor.cpp) | - | 0 | 1 |
| [tuya.ts0601_rcbo](../devices/tuya/ts0601_rcbo.cpp) | - | 0 | 2 |
| [tuya.ts0601_smart_air_house_keeper](../devices/tuya/ts0601_smart_air_house_keeper.cpp) | - | 0 | 2 |
| [tuya.ts0601_smart_human_presence_sensor_1](../devices/tuya/ts0601_smart_human_presence_sensor_1.cpp) | - | 0 | 2 |
| [tuya.ts0601_smoke_3](../devices/tuya/ts0601_smoke_3.cpp) | - | 0 | 8 |
| [tuya.ts0601_switch](../devices/tuya/ts0601_switch.cpp) | - | 0 | 3 |
| [tuya.ts0601_switch_1_gang](../devices/tuya/ts0601_switch_1_gang.cpp) | - | 0 | 3 |
| [tuya.ts0601_switch_2_gang](../devices/tuya/ts0601_switch_2_gang.cpp) | - | 0 | 3 |
| [tuya.ts0601_switch_3_gang](../devices/tuya/ts0601_switch_3_gang.cpp) | - | 0 | 3 |
| [tuya.ts0601_temperature_humidity_co2_sensor](../devices/tuya/ts0601_temperature_humidity_co2_sensor.cpp) | - | 0 | 2 |
| [tuya.ts0601_temperature_humidity_sensor_1](../devices/tuya/ts0601_temperature_humidity_sensor_1.cpp) | - | 0 | 2 |
| [tuya.ts0601_thermostat](../devices/tuya/ts0601_thermostat.cpp) | - | 0 | 8 |
| [tuya.ts0601_vibration_sensor](../devices/tuya/ts0601_vibration_sensor.cpp) | - | 0 | 2 |
| [tuya.ts0601_water_sensor](../devices/tuya/ts0601_water_sensor.cpp) | - | 0 | 1 |
| [tuya.ts130f_xbexmf8h](../devices/tuya/ts130f_xbexmf8h.cpp) | - | 0 | 8 |
| [tuya.tze204_7lb6j8wg](../devices/tuya/tze204_7lb6j8wg.cpp) | - | 0 | 8 |
| [tuya.tze204_q9xty0ad](../devices/tuya/tze204_q9xty0ad.cpp) | - | 0 | 8 |
| [tuya.u86kcj_zp](../devices/tuya/u86kcj_zp.cpp) | - | 0 | 2 |
| [tuya.wls_100z](../devices/tuya/wls_100z.cpp) | - | 0 | 9 |
| [tuya.x5h_gb_b](../devices/tuya/x5h_gb_b.cpp) | - | 0 | 8 |
| [tuya.xfy_cgq_zigb](../devices/tuya/xfy_cgq_zigb.cpp) | - | 0 | 2 |
| [tuya.yy_lt500](../devices/tuya/yy_lt500.cpp) | - | 0 | 8 |
| [tuya.zb_sm](../devices/tuya/zb_sm.cpp) | - | 0 | 8 |
| [tuya.zs06](../devices/tuya/zs06.cpp) | - | 0 | 6 |
| [ubisys.r0](../devices/ubisys/r0.cpp) | - | 0 | 2 |
| [woolley.bsd29_bsd59](../devices/woolley/bsd29_bsd59.cpp) | - | 0 | 4 |
| [woox.r7049](../devices/woox/r7049.cpp) | - | 0 | 3 |
| [woox.r7067](../devices/woox/r7067.cpp) | - | 0 | 8 |
| [xiaomi.a6121](../devices/xiaomi/a6121.cpp) | - | 0 | 2 |
| [xiaomi.mccgq01lm](../devices/xiaomi/mccgq01lm.cpp) | - | 0 | 4 |
| [xiaomi.rtcgq01lm](../devices/xiaomi/rtcgq01lm.cpp) | - | 0 | 4 |
| [xiaomi.wxkg01lm](../devices/xiaomi/wxkg01lm.cpp) | - | 0 | 4 |
| [yale.ymzb_100](../devices/yale/ymzb_100.cpp) | - | 0 | 7 |
| [yale.zya_c4_mod_s](../devices/yale/zya_c4_mod_s.cpp) | - | 0 | 4 |
| [yokis.mfp_up](../devices/yokis/mfp_up.cpp) | - | 0 | 8 |
| [zemismart.tb26_4](../devices/zemismart/tb26_4.cpp) | - | 0 | 3 |
| [zemismart.tb26_6](../devices/zemismart/tb26_6.cpp) | - | 0 | 3 |
| [zemismart.zm25r1](../devices/zemismart/zm25r1.cpp) | - | 0 | 8 |
| [zemismart.zm25tq](../devices/zemismart/zm25tq.cpp) | - | 0 | 8 |
| [zemismart.zm_am02_cover](../devices/zemismart/zm_am02_cover.cpp) | - | 0 | 2 |
| [zemismart.zm_rm02](../devices/zemismart/zm_rm02.cpp) | - | 0 | 8 |
| [zemismart.zmd_208_2](../devices/zemismart/zmd_208_2.cpp) | - | 0 | 4 |

## Partial decoders

| Product ID | Decoders | Points | Message types |
| --- | --- | ---: | ---: |
| [acmelec.ae_669k](../devices/acmelec/ae_669k.cpp) | - | 4 | 8 |
| [acmelec.ae_720k](../devices/acmelec/ae_720k.cpp) | - | 4 | 8 |
| [acmelec.ae_940k](../devices/acmelec/ae_940k.cpp) | - | 4 | 8 |
| [acova.alcantara2](../devices/acova/alcantara2.cpp) | heating | 0 | 4 |
| [acova.alcantara3](../devices/acova/alcantara3.cpp) | heating, local_temperature | 0 | 6 |
| [acova.ihc_enki](../devices/acova/ihc_enki.cpp) | heating, local_temperature | 0 | 2 |
| [acova.taffetas2_percale2](../devices/acova/taffetas2_percale2.cpp) | heating, local_temperature, occupancy | 0 | 6 |
| [acuity_brands_lighting_abl.cpxc_2x4_tuwh](../devices/acuity_brands_lighting_abl/cpxc_2x4_tuwh.cpp) | level, mired, occupancy, switch | 0 | 8 |
| [acuity_brands_lighting_abl.rb56ac](../devices/acuity_brands_lighting_abl/rb56ac.cpp) | level, mired, switch | 0 | 6 |
| [acuity_brands_lighting_abl.rb56sc](../devices/acuity_brands_lighting_abl/rb56sc.cpp) | level, mired, switch | 0 | 6 |
| [acuity_brands_lighting_abl.wf4c_wf6c](../devices/acuity_brands_lighting_abl/wf4c_wf6c.cpp) | level, mired, switch | 0 | 6 |
| [adeo.83633204](../devices/adeo/83633204.cpp) | battery, voltage | 0 | 3 |
| [adeo.83633205](../devices/adeo/83633205.cpp) | battery, humidity, low_battery, motion, motion_attribute, tamper, temperature | 0 | 11 |
| [adeo.83633206](../devices/adeo/83633206.cpp) | battery, low_battery, tamper | 0 | 5 |
| [adeo.84845506](../devices/adeo/84845506.cpp) | level, mired, switch | 0 | 6 |
| [adeo.84845509](../devices/adeo/84845509.cpp) | level, mired, switch | 0 | 6 |
| [adeo.84870054](../devices/adeo/84870054.cpp) | level, mired, switch | 0 | 6 |
| [adeo.84870058](../devices/adeo/84870058.cpp) | level, mired, switch | 0 | 6 |
| [adeo.96820343](../devices/adeo/96820343.cpp) | heating, local_temperature | 0 | 8 |
| [adeo.9cza_a806st_q1a](../devices/adeo/9cza_a806st_q1a.cpp) | level, mired, switch | 0 | 6 |
| [adeo.9cza_a806st_q1z](../devices/adeo/9cza_a806st_q1z.cpp) | level, mired, switch | 0 | 6 |
| [adeo.9cza_g1521_q1a](../devices/adeo/9cza_g1521_q1a.cpp) | level, mired, switch | 0 | 6 |
| [adeo.9cza_m350st_q1a](../devices/adeo/9cza_m350st_q1a.cpp) | level, mired, switch | 0 | 6 |
| [adeo.9cza_p470t_a1a](../devices/adeo/9cza_p470t_a1a.cpp) | level, mired, switch | 0 | 6 |
| [adeo.bd05c_fl_21_g_enk](../devices/adeo/bd05c_fl_21_g_enk.cpp) | level, mired, switch | 0 | 6 |
| [adeo.hr_c99c_z_c045](../devices/adeo/hr_c99c_z_c045.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 13 |
| [adeo.ia_cdzfb2aa007na_mzn_01](../devices/adeo/ia_cdzfb2aa007na_mzn_01.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ia_cdzfb2aa007na_mzn_02](../devices/adeo/ia_cdzfb2aa007na_mzn_02.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ia_cdzotaaa007ma_man](../devices/adeo/ia_cdzotaaa007ma_man.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ic_cdzfb2ac004ha_mzn](../devices/adeo/ic_cdzfb2ac004ha_mzn.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ic_cdzfb2ac005ha_mzn](../devices/adeo/ic_cdzfb2ac005ha_mzn.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ig_cdzb2ag009ra_mzn_01](../devices/adeo/ig_cdzb2ag009ra_mzn_01.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ig_cdzfb2ag010ra_mnz](../devices/adeo/ig_cdzfb2ag010ra_mnz.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ig_cdzfb2g009ra_mzn_02](../devices/adeo/ig_cdzfb2g009ra_mzn_02.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ig_cdzotaag014ra_man](../devices/adeo/ig_cdzotaag014ra_man.cpp) | level, mired, switch | 0 | 6 |
| [adeo.im_cdzdgaaa0005ka_man](../devices/adeo/im_cdzdgaaa0005ka_man.cpp) | level, mired, switch | 0 | 6 |
| [adeo.im_cdzdgaag005ka_mzn](../devices/adeo/im_cdzdgaag005ka_mzn.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ip_cdzotaap005ja_man](../devices/adeo/ip_cdzotaap005ja_man.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ist_cdzfb2as007na_mzn_01](../devices/adeo/ist_cdzfb2as007na_mzn_01.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ist_cdzfb2as007na_mzn_02](../devices/adeo/ist_cdzfb2as007na_mzn_02.cpp) | level, mired, switch | 0 | 6 |
| [adeo.ldsenk01f](../devices/adeo/ldsenk01f.cpp) | switch | 0 | 2 |
| [adeo.ldsenk01s](../devices/adeo/ldsenk01s.cpp) | switch | 0 | 2 |
| [adeo.ldsenk02f](../devices/adeo/ldsenk02f.cpp) | switch | 0 | 6 |
| [adeo.ldsenk02s](../devices/adeo/ldsenk02s.cpp) | switch | 0 | 6 |
| [adeo.ldsenk06](../devices/adeo/ldsenk06.cpp) | low_battery, tamper | 0 | 3 |
| [adeo.ldsenk07](../devices/adeo/ldsenk07.cpp) | battery, low_battery, tamper, voltage | 0 | 3 |
| [adeo.ldsenk08](../devices/adeo/ldsenk08.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [adeo.ldsenk10](../devices/adeo/ldsenk10.cpp) | low_battery, motion, tamper | 0 | 1 |
| [adeo.pez1_042_1020_c1d1](../devices/adeo/pez1_042_1020_c1d1.cpp) | level, mired, switch | 0 | 6 |
| [adeo.sin_4_1_20_equ](../devices/adeo/sin_4_1_20_equ.cpp) | switch | 0 | 6 |
| [adeo.sin_4_1_20_lex](../devices/adeo/sin_4_1_20_lex.cpp) | switch | 0 | 2 |
| [adeo.sin_4_1_21_equ](../devices/adeo/sin_4_1_21_equ.cpp) | switch | 0 | 4 |
| [adeo.sin_4_1_22_lex](../devices/adeo/sin_4_1_22_lex.cpp) | switch | 0 | 2 |
| [adeo.sin_4_fp_21_equ](../devices/adeo/sin_4_fp_21_equ.cpp) | switch | 0 | 6 |
| [adeo.sin_4_rs_20_lex](../devices/adeo/sin_4_rs_20_lex.cpp) | lift_inverse | 0 | 2 |
| [adeo.wsd005](../devices/adeo/wsd005.cpp) | lift_inverse | 0 | 2 |
| [adeo.zb_doorsensor_d0007](../devices/adeo/zb_doorsensor_d0007.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [adeo.zbek_30](../devices/adeo/zbek_30.cpp) | level, mired, switch | 0 | 6 |
| [adeo.zbek_32](../devices/adeo/zbek_32.cpp) | level, mired, switch | 0 | 6 |
| [adeo.zbek_33](../devices/adeo/zbek_33.cpp) | level, mired, switch | 0 | 6 |
| [adeo.zbek_37](../devices/adeo/zbek_37.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.81809_81813](../devices/adurosmart/81809_81813.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.81810](../devices/adurosmart/81810.cpp) | level, switch | 0 | 4 |
| [adurosmart.81812_81814](../devices/adurosmart/81812_81814.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.81822](../devices/adurosmart/81822.cpp) | battery, contact, contact_attribute | 0 | 5 |
| [adurosmart.81823](../devices/adurosmart/81823.cpp) | battery | 0 | 5 |
| [adurosmart.81848](../devices/adurosmart/81848.cpp) | switch | 0 | 4 |
| [adurosmart.81849](../devices/adurosmart/81849.cpp) | level, switch | 0 | 4 |
| [adurosmart.81853](../devices/adurosmart/81853.cpp) | switch | 0 | 4 |
| [adurosmart.81855](../devices/adurosmart/81855.cpp) | level, switch | 0 | 4 |
| [adurosmart.81856](../devices/adurosmart/81856.cpp) | switch | 0 | 2 |
| [adurosmart.81860](../devices/adurosmart/81860.cpp) | level, switch | 0 | 4 |
| [adurosmart.81863](../devices/adurosmart/81863.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.81868](../devices/adurosmart/81868.cpp) | alarm | 0 | 3 |
| [adurosmart.81869](../devices/adurosmart/81869.cpp) | switch | 0 | 2 |
| [adurosmart.81883](../devices/adurosmart/81883.cpp) | level, switch | 0 | 8 |
| [adurosmart.81895](../devices/adurosmart/81895.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.81898](../devices/adurosmart/81898.cpp) | switch | 0 | 2 |
| [adurosmart.81910](../devices/adurosmart/81910.cpp) | battery, contact, contact_attribute, humidity, temperature | 0 | 10 |
| [adurosmart.81915](../devices/adurosmart/81915.cpp) | battery, humidity, occupancy, temperature | 0 | 10 |
| [adurosmart.83839](../devices/adurosmart/83839.cpp) | switch | 0 | 4 |
| [adurosmart.ad_dl4ct3001](../devices/adurosmart/ad_dl4ct3001.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.ad_dl4rgbw3001](../devices/adurosmart/ad_dl4rgbw3001.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.ad_dl6ct3001](../devices/adurosmart/ad_dl6ct3001.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.ad_dl6rgbw3001](../devices/adurosmart/ad_dl6rgbw3001.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.ad_flmct3001](../devices/adurosmart/ad_flmct3001.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.ad_gu10rgb3001](../devices/adurosmart/ad_gu10rgb3001.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.e1xctw3001](../devices/adurosmart/e1xctw3001.cpp) | level, mired, switch | 0 | 6 |
| [adurosmart.extended_color_ws_strip_v1_0](../devices/adurosmart/extended_color_ws_strip_v1_0.cpp) | level, mired, switch | 0 | 6 |
| [aeotec.zga002](../devices/aeotec/zga002.cpp) | action_stop, switch | 0 | 20 |
| [aeotec.zga003](../devices/aeotec/zga003.cpp) | action_stop, switch | 0 | 20 |
| [aeotec.zga004](../devices/aeotec/zga004.cpp) | action_stop, lift_inverse | 0 | 19 |
| [airam.4713406](../devices/airam/4713406.cpp) | level, switch | 0 | 4 |
| [airam.4713407](../devices/airam/4713407.cpp) | level, switch | 0 | 4 |
| [airam.airam_ctr_u](../devices/airam/airam_ctr_u.cpp) | action_off, action_on, action_stop | 0 | 9 |
| [airam.ctr_ubx](../devices/airam/ctr_ubx.cpp) | action_off, action_on, action_stop | 0 | 9 |
| [airzone.azai6zbemhi](../devices/airzone/azai6zbemhi.cpp) | heating, local_temperature, switch | 0 | 6 |
| [ajax_online.aj_rgbcct_ctrl](../devices/ajax_online/aj_rgbcct_ctrl.cpp) | level, mired, switch | 0 | 6 |
| [ajax_online.aj_zb_gu10](../devices/ajax_online/aj_zb_gu10.cpp) | level, mired, switch | 0 | 6 |
| [ajax_online.aj_zigbee_led_strip](../devices/ajax_online/aj_zigbee_led_strip.cpp) | level, mired, switch | 0 | 6 |
| [ajax_online.aj_zigproa60](../devices/ajax_online/aj_zigproa60.cpp) | level, mired, switch | 0 | 6 |
| [ajax_online.zb_a60_rgbcw](../devices/ajax_online/zb_a60_rgbcw.cpp) | level, mired, switch | 0 | 6 |
| [ajax_online.zb_cct_filament](../devices/ajax_online/zb_cct_filament.cpp) | level, mired, switch | 0 | 6 |
| [akuvox.m423_9e](../devices/akuvox/m423_9e.cpp) | humidity, temperature, voltage | 0 | 6 |
| [alab.alab_switch](../devices/alab/alab_switch.cpp) | switch | 0 | 8 |
| [alchemy.al8rgb13w_ap](../devices/alchemy/al8rgb13w_ap.cpp) | level, mired, switch | 0 | 6 |
| [alchemy.al8tc13w_ap](../devices/alchemy/al8tc13w_ap.cpp) | level, mired, switch | 0 | 6 |
| [aldi.141l100rc](../devices/aldi/141l100rc.cpp) | action_off, action_on, action_stop | 0 | 8 |
| [allesin.allesin_cover](../devices/allesin/allesin_cover.cpp) | battery_full, lift_inverse | 0 | 4 |
| [amina_distribution_as.amina_s](../devices/amina_distribution_as/amina_s.cpp) | switch | 0 | 8 |
| [anchor.67200bl](../devices/anchor/67200bl.cpp) | switch | 0 | 2 |
| [aoyan.ay301z_2ch](../devices/aoyan/ay301z_2ch.cpp) | switch | 0 | 12 |
| [aoyan.ay_204z](../devices/aoyan/ay_204z.cpp) | battery, low_battery, motion, motion_attribute, tamper | 0 | 13 |
| [aoyan.ay_601zl](../devices/aoyan/ay_601zl.cpp) | switch | 0 | 10 |
| [aoyan.ay_602zl](../devices/aoyan/ay_602zl.cpp) | switch | 0 | 10 |
| [aoyan.ay_603zl](../devices/aoyan/ay_603zl.cpp) | switch | 0 | 10 |
| [appartme.aprm_04_005](../devices/appartme/aprm_04_005.cpp) | - | 6 | 8 |
| [aqara.c200](../devices/aqara/c200.cpp) | lift | 0 | 4 |
| [aqara.cd_m15d](../devices/aqara/cd_m15d.cpp) | lift_inverse | 0 | 2 |
| [aqara.cl_l02d](../devices/aqara/cl_l02d.cpp) | level, mired, switch | 0 | 18 |
| [aqara.dlkzmk11lm](../devices/aqara/dlkzmk11lm.cpp) | switch | 0 | 6 |
| [aqara.dlkzmk12lm](../devices/aqara/dlkzmk12lm.cpp) | switch | 0 | 4 |
| [aqara.ds_k02d_ds_k02e](../devices/aqara/ds_k02d_ds_k02e.cpp) | lift | 0 | 7 |
| [aqara.fp310](../devices/aqara/fp310.cpp) | humidity, temperature | 0 | 8 |
| [aqara.fp400](../devices/aqara/fp400.cpp) | occupancy | 0 | 16 |
| [aqara.gdsd12lm](../devices/aqara/gdsd12lm.cpp) | level, mired, switch | 0 | 10 |
| [aqara.gzcgq11lm](../devices/aqara/gzcgq11lm.cpp) | voltage | 0 | 6 |
| [aqara.h1_eu](../devices/aqara/h1_eu.cpp) | level, mired, switch | 0 | 6 |
| [aqara.hcxdd13lm](../devices/aqara/hcxdd13lm.cpp) | level, mired, switch | 0 | 8 |
| [aqara.hlqdq01lm](../devices/aqara/hlqdq01lm.cpp) | level, switch | 0 | 4 |
| [aqara.jwdl001a](../devices/aqara/jwdl001a.cpp) | level, mired, switch | 0 | 18 |
| [aqara.jwsp001a](../devices/aqara/jwsp001a.cpp) | level, mired, switch | 0 | 18 |
| [aqara.jy_gz_01aq](../devices/aqara/jy_gz_01aq.cpp) | low_battery, smoke, tamper, test, voltage | 0 | 7 |
| [aqara.kd_r01d](../devices/aqara/kd_r01d.cpp) | level, switch | 0 | 10 |
| [aqara.kqjcmb11lm](../devices/aqara/kqjcmb11lm.cpp) | humidity, temperature | 0 | 8 |
| [aqara.lb_l13d](../devices/aqara/lb_l13d.cpp) | level, mired, switch | 0 | 8 |
| [aqara.lb_l15d](../devices/aqara/lb_l15d.cpp) | level, mired, switch | 0 | 8 |
| [aqara.lb_l18d](../devices/aqara/lb_l18d.cpp) | level, mired, switch | 0 | 8 |
| [aqara.lgycdd01lm](../devices/aqara/lgycdd01lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.llkzmk11lm](../devices/aqara/llkzmk11lm.cpp) | switch | 0 | 9 |
| [aqara.llkzmk12lm](../devices/aqara/llkzmk12lm.cpp) | switch | 0 | 8 |
| [aqara.ls_l05e](../devices/aqara/ls_l05e.cpp) | level, mired, switch | 0 | 6 |
| [aqara.ls_l08d](../devices/aqara/ls_l08d.cpp) | level, mired, switch | 0 | 6 |
| [aqara.mccgq12lm](../devices/aqara/mccgq12lm.cpp) | contact, low_battery, tamper | 0 | 5 |
| [aqara.mccgq13lm](../devices/aqara/mccgq13lm.cpp) | contact, low_battery, tamper, voltage | 0 | 8 |
| [aqara.mccgq14lm](../devices/aqara/mccgq14lm.cpp) | contact, low_battery, tamper, voltage | 0 | 5 |
| [aqara.ps_s04d](../devices/aqara/ps_s04d.cpp) | humidity, temperature | 0 | 8 |
| [aqara.qbcz11lm](../devices/aqara/qbcz11lm.cpp) | switch | 0 | 6 |
| [aqara.qbcz14lm](../devices/aqara/qbcz14lm.cpp) | switch | 0 | 6 |
| [aqara.qbcz15lm](../devices/aqara/qbcz15lm.cpp) | switch | 0 | 6 |
| [aqara.qbkg03lm](../devices/aqara/qbkg03lm.cpp) | switch | 0 | 4 |
| [aqara.qbkg04lm](../devices/aqara/qbkg04lm.cpp) | switch | 0 | 4 |
| [aqara.qbkg11lm](../devices/aqara/qbkg11lm.cpp) | switch | 0 | 8 |
| [aqara.qbkg12lm](../devices/aqara/qbkg12lm.cpp) | switch | 0 | 8 |
| [aqara.qbkg17lm](../devices/aqara/qbkg17lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg18lm](../devices/aqara/qbkg18lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg19lm](../devices/aqara/qbkg19lm.cpp) | switch | 0 | 9 |
| [aqara.qbkg20lm](../devices/aqara/qbkg20lm.cpp) | switch | 0 | 9 |
| [aqara.qbkg21lm](../devices/aqara/qbkg21lm.cpp) | switch | 0 | 4 |
| [aqara.qbkg22lm](../devices/aqara/qbkg22lm.cpp) | switch | 0 | 4 |
| [aqara.qbkg23lm](../devices/aqara/qbkg23lm.cpp) | switch | 0 | 8 |
| [aqara.qbkg24lm](../devices/aqara/qbkg24lm.cpp) | switch | 0 | 10 |
| [aqara.qbkg25lm](../devices/aqara/qbkg25lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg26lm](../devices/aqara/qbkg26lm.cpp) | switch | 0 | 9 |
| [aqara.qbkg27lm](../devices/aqara/qbkg27lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg28lm](../devices/aqara/qbkg28lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg29lm](../devices/aqara/qbkg29lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg30lm](../devices/aqara/qbkg30lm.cpp) | switch | 0 | 9 |
| [aqara.qbkg31lm](../devices/aqara/qbkg31lm.cpp) | switch | 0 | 9 |
| [aqara.qbkg32lm](../devices/aqara/qbkg32lm.cpp) | switch | 0 | 9 |
| [aqara.qbkg33lm](../devices/aqara/qbkg33lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg34lm](../devices/aqara/qbkg34lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg38lm](../devices/aqara/qbkg38lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg39lm](../devices/aqara/qbkg39lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg40lm](../devices/aqara/qbkg40lm.cpp) | switch | 0 | 7 |
| [aqara.qbkg41lm](../devices/aqara/qbkg41lm.cpp) | switch | 0 | 7 |
| [aqara.rtcgq12lm](../devices/aqara/rtcgq12lm.cpp) | voltage | 0 | 4 |
| [aqara.rtcgq13lm](../devices/aqara/rtcgq13lm.cpp) | voltage | 0 | 6 |
| [aqara.rtcgq14lm](../devices/aqara/rtcgq14lm.cpp) | voltage | 0 | 4 |
| [aqara.rtcgq15lm](../devices/aqara/rtcgq15lm.cpp) | voltage | 0 | 4 |
| [aqara.sjcgq11lm](../devices/aqara/sjcgq11lm.cpp) | low_battery, water_leak | 0 | 5 |
| [aqara.sjcgq12lm](../devices/aqara/sjcgq12lm.cpp) | low_battery, tamper, water_leak | 0 | 5 |
| [aqara.sjcgq12lm_es](../devices/aqara/sjcgq12lm_es.cpp) | low_battery, water_leak | 0 | 3 |
| [aqara.sjcgq13lm](../devices/aqara/sjcgq13lm.cpp) | low_battery, tamper, voltage, water_leak | 0 | 5 |
| [aqara.sp_euc01](../devices/aqara/sp_euc01.cpp) | switch | 0 | 14 |
| [aqara.sp_p05d](../devices/aqara/sp_p05d.cpp) | level, mired, switch | 0 | 10 |
| [aqara.sp_p05e](../devices/aqara/sp_p05e.cpp) | switch | 0 | 6 |
| [aqara.sp_p06d](../devices/aqara/sp_p06d.cpp) | level, mired, switch | 0 | 10 |
| [aqara.sp_p06e](../devices/aqara/sp_p06e.cpp) | switch | 0 | 6 |
| [aqara.srts_a01](../devices/aqara/srts_a01.cpp) | battery, heating, local_temperature, voltage | 0 | 6 |
| [aqara.ssm_u01](../devices/aqara/ssm_u01.cpp) | switch | 0 | 12 |
| [aqara.ssm_u02](../devices/aqara/ssm_u02.cpp) | switch | 0 | 4 |
| [aqara.sswqd02lm](../devices/aqara/sswqd02lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.sswqd03lm](../devices/aqara/sswqd03lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.sswqd22lm](../devices/aqara/sswqd22lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.sswqdyh02](../devices/aqara/sswqdyh02.cpp) | level, mired, switch | 0 | 18 |
| [aqara.t2_e27](../devices/aqara/t2_e27.cpp) | level, mired, switch | 0 | 18 |
| [aqara.t2_e27_cct](../devices/aqara/t2_e27_cct.cpp) | level, mired, switch | 0 | 18 |
| [aqara.tdl01lm](../devices/aqara/tdl01lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.th_s04d](../devices/aqara/th_s04d.cpp) | humidity, temperature | 0 | 9 |
| [aqara.ut_a01e](../devices/aqara/ut_a01e.cpp) | heating, humidity, local_temperature | 0 | 10 |
| [aqara.vc_x01d](../devices/aqara/vc_x01d.cpp) | battery_full, switch | 0 | 4 |
| [aqara.vockqjk11lm](../devices/aqara/vockqjk11lm.cpp) | humidity, temperature, voltage | 0 | 10 |
| [aqara.wp_p01d](../devices/aqara/wp_p01d.cpp) | switch | 0 | 6 |
| [aqara.wp_p09d](../devices/aqara/wp_p09d.cpp) | switch | 0 | 8 |
| [aqara.ws_euk01](../devices/aqara/ws_euk01.cpp) | switch | 0 | 7 |
| [aqara.ws_euk02](../devices/aqara/ws_euk02.cpp) | switch | 0 | 7 |
| [aqara.ws_euk03](../devices/aqara/ws_euk03.cpp) | switch | 0 | 9 |
| [aqara.ws_euk04](../devices/aqara/ws_euk04.cpp) | switch | 0 | 9 |
| [aqara.ws_k01d](../devices/aqara/ws_k01d.cpp) | switch | 0 | 9 |
| [aqara.ws_k02e](../devices/aqara/ws_k02e.cpp) | switch | 0 | 9 |
| [aqara.ws_k03e](../devices/aqara/ws_k03e.cpp) | switch | 0 | 9 |
| [aqara.ws_k04e](../devices/aqara/ws_k04e.cpp) | switch | 0 | 9 |
| [aqara.ws_k05e](../devices/aqara/ws_k05e.cpp) | level, switch | 0 | 20 |
| [aqara.ws_k07e](../devices/aqara/ws_k07e.cpp) | switch | 0 | 10 |
| [aqara.ws_k08e](../devices/aqara/ws_k08e.cpp) | switch | 0 | 10 |
| [aqara.ws_usc01](../devices/aqara/ws_usc01.cpp) | switch | 0 | 7 |
| [aqara.ws_usc02](../devices/aqara/ws_usc02.cpp) | switch | 0 | 7 |
| [aqara.ws_usc03](../devices/aqara/ws_usc03.cpp) | switch | 0 | 9 |
| [aqara.ws_usc04](../devices/aqara/ws_usc04.cpp) | switch | 0 | 9 |
| [aqara.wsdcgq11lm](../devices/aqara/wsdcgq11lm.cpp) | humidity, pressure, temperature | 0 | 8 |
| [aqara.wsdcgq12lm](../devices/aqara/wsdcgq12lm.cpp) | humidity, pressure, temperature | 0 | 8 |
| [aqara.wt_a03e](../devices/aqara/wt_a03e.cpp) | heating, local_temperature | 0 | 7 |
| [aqara.wxcjkg11lm](../devices/aqara/wxcjkg11lm.cpp) | voltage | 0 | 8 |
| [aqara.wxcjkg12lm](../devices/aqara/wxcjkg12lm.cpp) | voltage | 0 | 10 |
| [aqara.wxcjkg13lm](../devices/aqara/wxcjkg13lm.cpp) | voltage | 0 | 13 |
| [aqara.wxkg05lm](../devices/aqara/wxkg05lm.cpp) | voltage | 0 | 7 |
| [aqara.wxkg13lm](../devices/aqara/wxkg13lm.cpp) | voltage | 0 | 6 |
| [aqara.wxkg14lm](../devices/aqara/wxkg14lm.cpp) | action_toggle | 0 | 5 |
| [aqara.wxkg15lm](../devices/aqara/wxkg15lm.cpp) | action_toggle, voltage | 0 | 7 |
| [aqara.wxkg20lm](../devices/aqara/wxkg20lm.cpp) | voltage | 0 | 6 |
| [aqara.wxkg21lm](../devices/aqara/wxkg21lm.cpp) | voltage | 0 | 6 |
| [aqara.wxkg22lm](../devices/aqara/wxkg22lm.cpp) | action_toggle, voltage | 0 | 7 |
| [aqara.xdd11lm](../devices/aqara/xdd11lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.xdd12lm](../devices/aqara/xdd12lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.xdd13lm](../devices/aqara/xdd13lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.zncjmb14lm](../devices/aqara/zncjmb14lm.cpp) | switch | 0 | 4 |
| [aqara.znclbl01lm](../devices/aqara/znclbl01lm.cpp) | battery, voltage | 0 | 8 |
| [aqara.zncldj01lm](../devices/aqara/zncldj01lm.cpp) | lift | 0 | 4 |
| [aqara.zncldj11lm](../devices/aqara/zncldj11lm.cpp) | lift | 0 | 6 |
| [aqara.zncldj12lm](../devices/aqara/zncldj12lm.cpp) | lift | 0 | 7 |
| [aqara.zncz11lm](../devices/aqara/zncz11lm.cpp) | switch | 0 | 8 |
| [aqara.zncz12lm](../devices/aqara/zncz12lm.cpp) | switch | 0 | 12 |
| [aqara.zncz15lm](../devices/aqara/zncz15lm.cpp) | switch | 0 | 6 |
| [aqara.znddmk11lm](../devices/aqara/znddmk11lm.cpp) | level, mired, switch | 0 | 10 |
| [aqara.znddqdq11lm](../devices/aqara/znddqdq11lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.znddqdq12lm](../devices/aqara/znddqdq12lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.znddqdq13lm](../devices/aqara/znddqdq13lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.zngzdj11lm](../devices/aqara/zngzdj11lm.cpp) | lift | 0 | 6 |
| [aqara.zngzdj16lm](../devices/aqara/zngzdj16lm.cpp) | lift | 0 | 6 |
| [aqara.znldp12lm](../devices/aqara/znldp12lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.znldp13lm](../devices/aqara/znldp13lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.znmhldj01lm](../devices/aqara/znmhldj01lm.cpp) | lift | 0 | 4 |
| [aqara.znqbcz11lm](../devices/aqara/znqbcz11lm.cpp) | switch | 0 | 6 |
| [aqara.znqbkg24lm](../devices/aqara/znqbkg24lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg25lm](../devices/aqara/znqbkg25lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg26lm](../devices/aqara/znqbkg26lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg31lm](../devices/aqara/znqbkg31lm.cpp) | switch | 0 | 7 |
| [aqara.znqbkg38lm](../devices/aqara/znqbkg38lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg39lm](../devices/aqara/znqbkg39lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg40lm](../devices/aqara/znqbkg40lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg41lm](../devices/aqara/znqbkg41lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg42lm](../devices/aqara/znqbkg42lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg43lm](../devices/aqara/znqbkg43lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg44lm](../devices/aqara/znqbkg44lm.cpp) | switch | 0 | 9 |
| [aqara.znqbkg45lm](../devices/aqara/znqbkg45lm.cpp) | switch | 0 | 9 |
| [aqara.zntgmk11lm](../devices/aqara/zntgmk11lm.cpp) | level, mired, switch | 0 | 6 |
| [aqara.zntgmk12lm](../devices/aqara/zntgmk12lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.znxdd01lm](../devices/aqara/znxdd01lm.cpp) | level, mired, switch | 0 | 18 |
| [aqara.znxnkg01lm](../devices/aqara/znxnkg01lm.cpp) | switch | 0 | 9 |
| [aqara.znyb01lm](../devices/aqara/znyb01lm.cpp) | level, mired, switch | 0 | 10 |
| [ariston.rem4_heater](../devices/ariston/rem4_heater.cpp) | heating, local_temperature, switch | 0 | 4 |
| [arteco.zp_301z](../devices/arteco/zp_301z.cpp) | - | 7 | 8 |
| [arteco.zs_300z](../devices/arteco/zs_300z.cpp) | - | 5 | 8 |
| [arteco.zs_301z](../devices/arteco/zs_301z.cpp) | - | 6 | 8 |
| [arteco.zs_sf00](../devices/arteco/zs_sf00.cpp) | - | 13 | 8 |
| [asteroid.sensor_unit_t1_z](../devices/asteroid/sensor_unit_t1_z.cpp) | temperature | 0 | 8 |
| [asteroid.sensor_unit_tp1_z](../devices/asteroid/sensor_unit_tp1_z.cpp) | pressure, temperature | 0 | 10 |
| [atlantic_group.100040070400](../devices/atlantic_group/100040070400.cpp) | heating, local_temperature | 0 | 4 |
| [atlantic_group.100042838900](../devices/atlantic_group/100042838900.cpp) | heating, local_temperature, occupancy | 0 | 6 |
| [atlantic_group.100050060900](../devices/atlantic_group/100050060900.cpp) | heating, local_temperature, occupancy | 0 | 6 |
| [atlantic_group.100050072300](../devices/atlantic_group/100050072300.cpp) | heating, local_temperature, occupancy | 0 | 10 |
| [atlantic_group.100050768800](../devices/atlantic_group/100050768800.cpp) | heating, level, local_temperature, occupancy, switch | 0 | 10 |
| [atlantic_group.100052992400](../devices/atlantic_group/100052992400.cpp) | heating, local_temperature, occupancy | 0 | 10 |
| [atlantic_group.100052994200](../devices/atlantic_group/100052994200.cpp) | heating, local_temperature, occupancy | 0 | 6 |
| [atlantic_group.gw003_as_in_te_fc](../devices/atlantic_group/gw003_as_in_te_fc.cpp) | heating, local_temperature | 0 | 4 |
| [atsmart.z6](../devices/atsmart/z6.cpp) | switch | 0 | 2 |
| [aurora.au_a1zb2wdm_slave](../devices/aurora/au_a1zb2wdm_slave.cpp) | action_stop, switch | 0 | 14 |
| [aurora_lighting.au_a1ce14zcx6](../devices/aurora_lighting/au_a1ce14zcx6.cpp) | level, mired, switch | 0 | 6 |
| [aurora_lighting.au_a1gsz9b_27](../devices/aurora_lighting/au_a1gsz9b_27.cpp) | level, switch | 0 | 4 |
| [aurora_lighting.au_a1gsz9cx](../devices/aurora_lighting/au_a1gsz9cx.cpp) | level, mired, switch | 0 | 6 |
| [aurora_lighting.au_a1gsz9rgbw_hv_gscxzb269k](../devices/aurora_lighting/au_a1gsz9rgbw_hv_gscxzb269k.cpp) | level, mired, switch | 0 | 6 |
| [aurora_lighting.au_a1guzb5_30](../devices/aurora_lighting/au_a1guzb5_30.cpp) | level, switch | 0 | 4 |
| [aurora_lighting.au_a1guzbcx5](../devices/aurora_lighting/au_a1guzbcx5.cpp) | level, mired, switch | 0 | 6 |
| [aurora_lighting.au_a1guzbrgbw](../devices/aurora_lighting/au_a1guzbrgbw.cpp) | level, mired, switch | 0 | 6 |
| [aurora_lighting.au_a1vg125z5e_19](../devices/aurora_lighting/au_a1vg125z5e_19.cpp) | level, switch | 0 | 4 |
| [aurora_lighting.au_a1vgsz5e_19](../devices/aurora_lighting/au_a1vgsz5e_19.cpp) | level, switch | 0 | 4 |
| [aurora_lighting.au_a1zb110](../devices/aurora_lighting/au_a1zb110.cpp) | level, switch | 0 | 4 |
| [aurora_lighting.au_a1zb2wdm](../devices/aurora_lighting/au_a1zb2wdm.cpp) | level, switch | 0 | 4 |
| [aurora_lighting.au_a1zbdss](../devices/aurora_lighting/au_a1zbdss.cpp) | level, switch | 0 | 8 |
| [aurora_lighting.au_a1zbdws](../devices/aurora_lighting/au_a1zbdws.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [aurora_lighting.au_a1zbmpro1zx](../devices/aurora_lighting/au_a1zbmpro1zx.cpp) | level, mired, switch | 0 | 6 |
| [aurora_lighting.au_a1zbpia](../devices/aurora_lighting/au_a1zbpia.cpp) | switch | 0 | 10 |
| [aurora_lighting.au_a1zbpiab](../devices/aurora_lighting/au_a1zbpiab.cpp) | switch | 0 | 6 |
| [aurora_lighting.au_a1zbpirs](../devices/aurora_lighting/au_a1zbpirs.cpp) | low_battery, motion, tamper | 0 | 3 |
| [aurora_lighting.au_a1zbr16a](../devices/aurora_lighting/au_a1zbr16a.cpp) | switch | 0 | 6 |
| [aurora_lighting.au_a1zbr1gw](../devices/aurora_lighting/au_a1zbr1gw.cpp) | action_off, action_on, voltage | 0 | 7 |
| [aurora_lighting.au_a1zbr2gw](../devices/aurora_lighting/au_a1zbr2gw.cpp) | action_off, action_on, voltage | 0 | 7 |
| [aurora_lighting.au_a1zbrc](../devices/aurora_lighting/au_a1zbrc.cpp) | action_off, action_on, battery, voltage | 0 | 8 |
| [aurora_lighting.au_a1zbscrgbcx](../devices/aurora_lighting/au_a1zbscrgbcx.cpp) | level, mired, switch | 0 | 6 |
| [automaton.aut000069](../devices/automaton/aut000069.cpp) | switch | 0 | 12 |
| [automaton.ch8z](../devices/automaton/ch8z.cpp) | - | 16 | 8 |
| [avatto.lzwsm16_1](../devices/avatto/lzwsm16_1.cpp) | switch | 0 | 12 |
| [avatto.me168_avatto](../devices/avatto/me168_avatto.cpp) | - | 11 | 8 |
| [avatto.trv26](../devices/avatto/trv26.cpp) | - | 16 | 8 |
| [avatto.trv60_thermostat](../devices/avatto/trv60_thermostat.cpp) | - | 14 | 8 |
| [avatto.ts0601_thermostat_14](../devices/avatto/ts0601_thermostat_14.cpp) | - | 11 | 8 |
| [avatto.zbs16](../devices/avatto/zbs16.cpp) | - | 8 | 8 |
| [avatto.zdms16_1](../devices/avatto/zdms16_1.cpp) | - | 2 | 8 |
| [avatto.zdms16_2](../devices/avatto/zdms16_2.cpp) | - | 4 | 8 |
| [avatto.zdms16_us_w2](../devices/avatto/zdms16_us_w2.cpp) | - | 4 | 8 |
| [avatto.zot60](../devices/avatto/zot60.cpp) | - | 7 | 8 |
| [avatto.zsd20](../devices/avatto/zsd20.cpp) | - | 3 | 8 |
| [avatto.zwpm16](../devices/avatto/zwpm16.cpp) | - | 5 | 8 |
| [avatto.zwpm16_2](../devices/avatto/zwpm16_2.cpp) | - | 10 | 8 |
| [avatto.zwsh16](../devices/avatto/zwsh16.cpp) | - | 3 | 8 |
| [avatto.zwt100](../devices/avatto/zwt100.cpp) | - | 14 | 8 |
| [awox.110285](../devices/awox/110285.cpp) | level, switch | 0 | 4 |
| [awox.110308](../devices/awox/110308.cpp) | level, mired, switch | 0 | 6 |
| [awox.110385](../devices/awox/110385.cpp) | level, mired, switch | 0 | 6 |
| [awox.12226](../devices/awox/12226.cpp) | level, switch | 0 | 4 |
| [awox.33943_33944_33946](../devices/awox/33943_33944_33946.cpp) | level, mired, switch | 0 | 6 |
| [awox.33952](../devices/awox/33952.cpp) | action_off, action_on, action_stop | 0 | 15 |
| [awox.33955](../devices/awox/33955.cpp) | level, mired, switch | 0 | 6 |
| [awox.33957](../devices/awox/33957.cpp) | level, mired, switch | 0 | 6 |
| [awox.awox_light](../devices/awox/awox_light.cpp) | level, switch | 0 | 4 |
| [awox.ebf_rgb_zm](../devices/awox/ebf_rgb_zm.cpp) | level, mired, switch | 0 | 10 |
| [awox.eglo_zm_rgb_w](../devices/awox/eglo_zm_rgb_w.cpp) | level, mired, switch | 0 | 6 |
| [awox.epir_zm](../devices/awox/epir_zm.cpp) | action_stop, battery, occupancy | 0 | 16 |
| [awox.ercu_ws_zm](../devices/awox/ercu_ws_zm.cpp) | action_stop | 0 | 25 |
| [awox.ezmb_rgb_tw_i2c](../devices/awox/ezmb_rgb_tw_i2c.cpp) | level, mired, switch | 0 | 6 |
| [axis.gr_zb01_w](../devices/axis/gr_zb01_w.cpp) | battery, lift_inverse, voltage | 0 | 4 |
| [bacchus.bacchus_water_level_meter](../devices/bacchus/bacchus_water_level_meter.cpp) | battery, temperature, voltage | 0 | 8 |
| [bacchus.duck_pool_thermometer](../devices/bacchus/duck_pool_thermometer.cpp) | battery, temperature, voltage | 0 | 4 |
| [bacchus.flower_sensor_v2](../devices/bacchus/flower_sensor_v2.cpp) | battery, temperature, voltage | 0 | 8 |
| [bacchus.flower_sensor_v4](../devices/bacchus/flower_sensor_v4.cpp) | battery, temperature, voltage | 0 | 8 |
| [bacchus.mercury_3ph_counter](../devices/bacchus/mercury_3ph_counter.cpp) | temperature | 0 | 6 |
| [bacchus.mercury_counter](../devices/bacchus/mercury_counter.cpp) | temperature | 0 | 6 |
| [bacchus.presence_sensor_v2](../devices/bacchus/presence_sensor_v2.cpp) | occupancy | 0 | 10 |
| [bacchus.presence_sensor_v2_6](../devices/bacchus/presence_sensor_v2_6.cpp) | occupancy | 0 | 8 |
| [bankamp.2189_1_xx](../devices/bankamp/2189_1_xx.cpp) | level, switch | 0 | 4 |
| [beca.bht_209_gczb](../devices/beca/bht_209_gczb.cpp) | - | 7 | 8 |
| [beca.bht_209wm_gczb](../devices/beca/bht_209wm_gczb.cpp) | - | 8 | 8 |
| [beca.bvrf_l001](../devices/beca/bvrf_l001.cpp) | - | 4 | 8 |
| [bega.13557](../devices/bega/13557.cpp) | level, mired, switch | 0 | 6 |
| [bega.70049](../devices/bega/70049.cpp) | level, switch | 0 | 4 |
| [bega.85000](../devices/bega/85000.cpp) | level, mired, switch | 0 | 6 |
| [belkin.f7c033](../devices/belkin/f7c033.cpp) | level, switch | 0 | 4 |
| [beok.bot_r9v_zb](../devices/beok/bot_r9v_zb.cpp) | - | 9 | 8 |
| [besisglas.ms01](../devices/besisglas/ms01.cpp) | battery, low_battery, motion, motion_attribute | 0 | 5 |
| [besisglas.wl01](../devices/besisglas/wl01.cpp) | battery, low_battery, water_leak | 0 | 5 |
| [bituo_technik.sdm01b_u01](../devices/bituo_technik/sdm01b_u01.cpp) | switch | 0 | 6 |
| [bituo_technik.sdm01w_u01](../devices/bituo_technik/sdm01w_u01.cpp) | switch | 0 | 6 |
| [bituo_technik.sdm02_u00](../devices/bituo_technik/sdm02_u00.cpp) | switch | 0 | 6 |
| [bituo_technik.sdm02_u01](../devices/bituo_technik/sdm02_u01.cpp) | switch | 0 | 6 |
| [bituo_technik.spm01_u00](../devices/bituo_technik/spm01_u00.cpp) | switch | 0 | 6 |
| [bituo_technik.spm01_u01](../devices/bituo_technik/spm01_u01.cpp) | switch | 0 | 6 |
| [bituo_technik.spm02_u00](../devices/bituo_technik/spm02_u00.cpp) | switch | 0 | 6 |
| [bituo_technik.spm02_u01](../devices/bituo_technik/spm02_u01.cpp) | switch | 0 | 6 |
| [blitzwolf.bw_is9](../devices/blitzwolf/bw_is9.cpp) | battery, low_battery, tamper | 0 | 5 |
| [blitzwolf.bw_ss7_1gang](../devices/blitzwolf/bw_ss7_1gang.cpp) | switch | 0 | 2 |
| [blitzwolf.bw_ss7_2gang](../devices/blitzwolf/bw_ss7_2gang.cpp) | switch | 0 | 2 |
| [bosch.bhi_us](../devices/bosch/bhi_us.cpp) | battery, voltage | 0 | 5 |
| [bosch.bmct_dz](../devices/bosch/bmct_dz.cpp) | level, switch | 0 | 7 |
| [bosch.bmct_rz](../devices/bosch/bmct_rz.cpp) | switch | 0 | 5 |
| [bosch.bmct_slz](../devices/bosch/bmct_slz.cpp) | lift_inverse, switch | 0 | 11 |
| [bosch.bsd_2](../devices/bosch/bsd_2.cpp) | battery, smoke | 0 | 5 |
| [bosch.bsen_c2](../devices/bosch/bsen_c2.cpp) | battery, contact, contact_attribute | 0 | 7 |
| [bosch.bsen_c2d](../devices/bosch/bsen_c2d.cpp) | battery, contact, contact_attribute | 0 | 7 |
| [bosch.bsen_cv](../devices/bosch/bsen_cv.cpp) | battery, contact, contact_attribute | 0 | 7 |
| [bosch.bsen_m](../devices/bosch/bsen_m.cpp) | battery, temperature, voltage | 0 | 9 |
| [bosch.bsen_w](../devices/bosch/bsen_w.cpp) | battery, tamper, water_leak | 0 | 8 |
| [bosch.bsir_ez](../devices/bosch/bsir_ez.cpp) | battery | 0 | 7 |
| [bosch.bsp_fd](../devices/bosch/bsp_fd.cpp) | switch | 0 | 8 |
| [bosch.bsp_fz2](../devices/bosch/bsp_fz2.cpp) | switch | 0 | 8 |
| [bosch.bth_ra](../devices/bosch/bth_ra.cpp) | battery, heating, local_temperature | 0 | 7 |
| [bosch.bth_rm](../devices/bosch/bth_rm.cpp) | battery, heating, humidity, local_temperature, voltage | 0 | 8 |
| [bosch.bth_rm230z](../devices/bosch/bth_rm230z.cpp) | heating, humidity, local_temperature, switch | 0 | 9 |
| [bosch.isw_zpr1_wp13](../devices/bosch/isw_zpr1_wp13.cpp) | low_battery, motion, tamper, temperature, voltage | 0 | 7 |
| [bosch.radion_tritech_zb](../devices/bosch/radion_tritech_zb.cpp) | low_battery, motion, tamper, temperature, voltage | 0 | 7 |
| [bouffalolab.rmc002](../devices/bouffalolab/rmc002.cpp) | switch | 0 | 2 |
| [brimate.fzb8708hd_s1](../devices/brimate/fzb8708hd_s1.cpp) | low_battery, motion, tamper | 0 | 1 |
| [brun_holding.fire_fence](../devices/brun_holding/fire_fence.cpp) | battery, switch, temperature | 0 | 10 |
| [bticino.4411c_l4411c_n4411c_nt4411c](../devices/bticino/4411c_l4411c_n4411c_nt4411c.cpp) | level, switch | 0 | 9 |
| [bticino.k4003c_l4003c_n4003c_nt4003c](../devices/bticino/k4003c_l4003c_n4003c_nt4003c.cpp) | switch | 0 | 6 |
| [bticino.l4531c](../devices/bticino/l4531c.cpp) | switch | 0 | 7 |
| [bubendorff.mono_id4](../devices/bubendorff/mono_id4.cpp) | lift_inverse | 0 | 2 |
| [busch_jaeger.6717_84](../devices/busch_jaeger/6717_84.cpp) | switch | 0 | 2 |
| [busch_jaeger.6735_6736_6737](../devices/busch_jaeger/6735_6736_6737.cpp) | action_off, action_on, action_stop, level, switch | 0 | 11 |
| [calex.421782](../devices/calex/421782.cpp) | action_off, action_on, action_stop | 0 | 10 |
| [calex.421786](../devices/calex/421786.cpp) | level, switch | 0 | 4 |
| [calex.421792](../devices/calex/421792.cpp) | level, mired, switch | 0 | 6 |
| [candeo.c201](../devices/candeo/c201.cpp) | level, switch | 0 | 4 |
| [candeo.c202](../devices/candeo/c202.cpp) | level, switch | 0 | 4 |
| [candeo.c202_1](../devices/candeo/c202_1.cpp) | level, switch | 0 | 4 |
| [candeo.c203](../devices/candeo/c203.cpp) | level, switch | 0 | 6 |
| [candeo.c204](../devices/candeo/c204.cpp) | level, switch | 0 | 10 |
| [candeo.c205](../devices/candeo/c205.cpp) | switch | 0 | 4 |
| [candeo.c210](../devices/candeo/c210.cpp) | level, switch | 0 | 4 |
| [candeo.c_rfzb_sm1](../devices/candeo/c_rfzb_sm1.cpp) | switch | 0 | 2 |
| [candeo.c_zb_dm201_2g](../devices/candeo/c_zb_dm201_2g.cpp) | level, switch | 0 | 4 |
| [candeo.c_zb_dm204](../devices/candeo/c_zb_dm204.cpp) | level, switch | 0 | 10 |
| [candeo.c_zb_dm204v2](../devices/candeo/c_zb_dm204v2.cpp) | level, switch | 0 | 10 |
| [candeo.c_zb_lc20_cct](../devices/candeo/c_zb_lc20_cct.cpp) | level, mired, switch | 0 | 6 |
| [candeo.c_zb_lc20_dim](../devices/candeo/c_zb_lc20_dim.cpp) | level, switch | 0 | 4 |
| [candeo.c_zb_lc20_rgb](../devices/candeo/c_zb_lc20_rgb.cpp) | level, mired, switch | 0 | 6 |
| [candeo.c_zb_lc20_rgbcct](../devices/candeo/c_zb_lc20_rgbcct.cpp) | level, mired, switch | 0 | 6 |
| [candeo.c_zb_lc20_rgbw](../devices/candeo/c_zb_lc20_rgbw.cpp) | level, mired, switch | 0 | 6 |
| [candeo.c_zb_rd1](../devices/candeo/c_zb_rd1.cpp) | level, switch | 0 | 8 |
| [candeo.c_zb_rd1p_dim](../devices/candeo/c_zb_rd1p_dim.cpp) | level, switch | 0 | 8 |
| [candeo.c_zb_rd1p_dpm](../devices/candeo/c_zb_rd1p_dpm.cpp) | level, switch | 0 | 15 |
| [candeo.c_zb_rd1pv2_dim](../devices/candeo/c_zb_rd1pv2_dim.cpp) | level, switch | 0 | 12 |
| [candeo.c_zb_sedc](../devices/candeo/c_zb_sedc.cpp) | battery, contact, contact_attribute | 0 | 5 |
| [candeo.c_zb_semo](../devices/candeo/c_zb_semo.cpp) | battery, motion, motion_attribute | 1 | 15 |
| [candeo.c_zb_sete](../devices/candeo/c_zb_sete.cpp) | battery, humidity, temperature | 0 | 6 |
| [candeo.c_zb_sewa](../devices/candeo/c_zb_sewa.cpp) | battery, water_leak | 0 | 5 |
| [candeo.c_zb_sm205_2g](../devices/candeo/c_zb_sm205_2g.cpp) | switch | 0 | 8 |
| [candeo.c_zb_sm30_2g](../devices/candeo/c_zb_sm30_2g.cpp) | switch | 0 | 6 |
| [candeo.c_zb_sr5br](../devices/candeo/c_zb_sr5br.cpp) | battery | 0 | 3 |
| [candeo.c_zb_ssfs](../devices/candeo/c_zb_ssfs.cpp) | switch | 0 | 6 |
| [casaia.ccb432](../devices/casaia/ccb432.cpp) | switch | 0 | 6 |
| [casaia.csac451_wtc_e](../devices/casaia/csac451_wtc_e.cpp) | switch | 0 | 2 |
| [casaia.cslc601_d_e](../devices/casaia/cslc601_d_e.cpp) | switch | 0 | 2 |
| [casaia.cths_317_et](../devices/casaia/cths_317_et.cpp) | temperature, voltage | 0 | 4 |
| [cbe.1443zk](../devices/cbe/1443zk.cpp) | - | 2 | 8 |
| [centralite.3156105](../devices/centralite/3156105.cpp) | heating, local_temperature, voltage | 0 | 6 |
| [centralite.3157100](../devices/centralite/3157100.cpp) | heating, local_temperature, voltage | 0 | 6 |
| [centralite.3200_fr](../devices/centralite/3200_fr.cpp) | switch | 0 | 4 |
| [centralite.3310_g](../devices/centralite/3310_g.cpp) | temperature, voltage | 0 | 6 |
| [centralite.3315_geu](../devices/centralite/3315_geu.cpp) | low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [centralite.3323_g](../devices/centralite/3323_g.cpp) | contact, low_battery, tamper, temperature | 0 | 3 |
| [centralite.3328_g](../devices/centralite/3328_g.cpp) | low_battery, tamper, temperature | 0 | 3 |
| [centralite.3400_d](../devices/centralite/3400_d.cpp) | temperature, voltage | 0 | 6 |
| [centralite.3420_g](../devices/centralite/3420_g.cpp) | level, switch | 0 | 4 |
| [centralite.4200_c](../devices/centralite/4200_c.cpp) | switch | 0 | 2 |
| [centralite.4256050_rzhac](../devices/centralite/4256050_rzhac.cpp) | switch | 0 | 4 |
| [centralite.4256050_zhac](../devices/centralite/4256050_zhac.cpp) | switch | 0 | 6 |
| [centralite.4256251_rzhac](../devices/centralite/4256251_rzhac.cpp) | switch | 0 | 4 |
| [centralite.4257050_rzhac](../devices/centralite/4257050_rzhac.cpp) | switch | 0 | 4 |
| [centralite.4257050_zhac](../devices/centralite/4257050_zhac.cpp) | switch | 0 | 6 |
| [chacon.zb_ersm_01](../devices/chacon/zb_ersm_01.cpp) | lift | 0 | 5 |
| [chacon.zb_pm_01](../devices/chacon/zb_pm_01.cpp) | switch | 0 | 2 |
| [chayo.to_q_sa1](../devices/chayo/to_q_sa1.cpp) | - | 16 | 8 |
| [chayo.to_q_sys_jzt](../devices/chayo/to_q_sys_jzt.cpp) | - | 21 | 8 |
| [chayo.toqcb2_80](../devices/chayo/toqcb2_80.cpp) | - | 15 | 8 |
| [chayo.towsmr1](../devices/chayo/towsmr1.cpp) | - | 15 | 8 |
| [cigol_electronics.cigol_connect](../devices/cigol_electronics/cigol_connect.cpp) | switch | 0 | 6 |
| [cleode.zplug_boost](../devices/cleode/zplug_boost.cpp) | switch | 0 | 4 |
| [cleverio.ss300](../devices/cleverio/ss300.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [clicksmart.cma30651](../devices/clicksmart/cma30651.cpp) | switch | 0 | 10 |
| [clicksmart.csp041](../devices/clicksmart/csp041.cpp) | switch | 0 | 2 |
| [clicksmart.csp042](../devices/clicksmart/csp042.cpp) | switch | 0 | 10 |
| [clicksmart.csp043](../devices/clicksmart/csp043.cpp) | switch | 0 | 2 |
| [clicksmart.csp051](../devices/clicksmart/csp051.cpp) | level, switch | 0 | 4 |
| [clicksmart.csp052](../devices/clicksmart/csp052.cpp) | level, switch | 0 | 4 |
| [climax.co_8zbs](../devices/climax/co_8zbs.cpp) | battery, carbon_monoxide, low_battery, tamper, voltage | 0 | 3 |
| [climax.kp_23el_zbs_ace](../devices/climax/kp_23el_zbs_ace.cpp) | battery, low_battery, tamper, voltage | 0 | 6 |
| [climax.prl_1zbs_12_24v](../devices/climax/prl_1zbs_12_24v.cpp) | switch | 0 | 2 |
| [climax.psm_29zbs](../devices/climax/psm_29zbs.cpp) | switch | 0 | 6 |
| [climax.psm_29zbsr](../devices/climax/psm_29zbsr.cpp) | switch | 0 | 4 |
| [climax.pss_23zbs](../devices/climax/pss_23zbs.cpp) | switch | 0 | 2 |
| [climax.rs_23zbs](../devices/climax/rs_23zbs.cpp) | humidity, temperature | 0 | 4 |
| [climax.sd_8sczbs](../devices/climax/sd_8sczbs.cpp) | battery, low_battery, smoke, tamper, voltage | 0 | 5 |
| [climax.srac_23b_zbsr](../devices/climax/srac_23b_zbsr.cpp) | alarm, battery, tamper | 0 | 7 |
| [climax.wls_15zbs](../devices/climax/wls_15zbs.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [climax.ws_15zbs](../devices/climax/ws_15zbs.cpp) | low_battery, tamper, water_leak | 0 | 1 |
| [commercial_electric.53170161](../devices/commercial_electric/53170161.cpp) | level, mired, switch | 0 | 6 |
| [control4.vb_ftw_a19](../devices/control4/vb_ftw_a19.cpp) | mired, switch | 0 | 6 |
| [control4.vb_rgbtw_a19](../devices/control4/vb_rgbtw_a19.cpp) | mired, switch | 0 | 6 |
| [coolo.cs_201z](../devices/coolo/cs_201z.cpp) | - | 11 | 8 |
| [coswall.sm_pw801ez](../devices/coswall/sm_pw801ez.cpp) | switch | 0 | 10 |
| [cree.b00tn589zg](../devices/cree/b00tn589zg.cpp) | level, switch | 0 | 4 |
| [ctl.ctl_mini_dtp_tyz_ac](../devices/ctl/ctl_mini_dtp_tyz_ac.cpp) | - | 15 | 8 |
| [ctm_lyng.4503145](../devices/ctm_lyng/4503145.cpp) | level, switch | 0 | 4 |
| [ctm_lyng.6254380](../devices/ctm_lyng/6254380.cpp) | low_battery, tamper | 0 | 7 |
| [ctm_lyng.ax_valve_controller](../devices/ctm_lyng/ax_valve_controller.cpp) | low_battery, switch | 0 | 5 |
| [ctm_lyng.ax_water_sensor](../devices/ctm_lyng/ax_water_sensor.cpp) | low_battery, voltage | 0 | 5 |
| [ctm_lyng.ctm_mbd_dim](../devices/ctm_lyng/ctm_mbd_dim.cpp) | level, occupancy | 0 | 10 |
| [ctm_lyng.mbd_s](../devices/ctm_lyng/mbd_s.cpp) | occupancy | 0 | 6 |
| [ctm_lyng.mkomfy25](../devices/ctm_lyng/mkomfy25.cpp) | low_battery, switch, tamper | 0 | 7 |
| [ctm_lyng.mkomfy_sensor](../devices/ctm_lyng/mkomfy_sensor.cpp) | battery, temperature, voltage | 0 | 6 |
| [ctm_lyng.mstikk_outlet](../devices/ctm_lyng/mstikk_outlet.cpp) | switch | 0 | 6 |
| [ctm_lyng.mswitch_mic](../devices/ctm_lyng/mswitch_mic.cpp) | action_off, action_on, low_battery, smoke, tamper, temperature, voltage | 0 | 11 |
| [ctm_lyng.mtouch_air_sensor](../devices/ctm_lyng/mtouch_air_sensor.cpp) | humidity, temperature, voltage | 0 | 6 |
| [ctm_lyng.mtouch_astro](../devices/ctm_lyng/mtouch_astro.cpp) | action_off, action_on, switch | 0 | 6 |
| [ctm_lyng.mtouch_bryter](../devices/ctm_lyng/mtouch_bryter.cpp) | action_off, action_on, action_stop, action_toggle, temperature, voltage | 0 | 14 |
| [ctm_lyng.mtouch_dim](../devices/ctm_lyng/mtouch_dim.cpp) | level, switch | 0 | 6 |
| [ctm_lyng.mtouch_one](../devices/ctm_lyng/mtouch_one.cpp) | heating, local_temperature | 0 | 2 |
| [ctm_lyng.mtouch_onoff](../devices/ctm_lyng/mtouch_onoff.cpp) | switch | 0 | 10 |
| [current_products_corp.cp180335e_01](../devices/current_products_corp/cp180335e_01.cpp) | battery, lift_inverse, voltage | 0 | 4 |
| [custom_devices_diy.acw02_zb](../devices/custom_devices_diy/acw02_zb.cpp) | heating, local_temperature, switch | 0 | 8 |
| [custom_devices_diy.b_parasite](../devices/custom_devices_diy/b_parasite.cpp) | battery, humidity, temperature, voltage | 0 | 10 |
| [custom_devices_diy.dnckatsd001](../devices/custom_devices_diy/dnckatsd001.cpp) | level, switch | 0 | 4 |
| [custom_devices_diy.dnckatsw001](../devices/custom_devices_diy/dnckatsw001.cpp) | switch | 0 | 2 |
| [custom_devices_diy.dnckatsw002](../devices/custom_devices_diy/dnckatsw002.cpp) | switch | 0 | 2 |
| [custom_devices_diy.dnckatsw003](../devices/custom_devices_diy/dnckatsw003.cpp) | switch | 0 | 2 |
| [custom_devices_diy.dnckatsw004](../devices/custom_devices_diy/dnckatsw004.cpp) | switch | 0 | 2 |
| [custom_devices_diy.lywsd03mmc](../devices/custom_devices_diy/lywsd03mmc.cpp) | battery, humidity, temperature | 0 | 8 |
| [custom_devices_diy.m5nanoc6](../devices/custom_devices_diy/m5nanoc6.cpp) | level, mired, switch | 0 | 6 |
| [custom_devices_diy.micasagascounter](../devices/custom_devices_diy/micasagascounter.cpp) | battery, voltage | 0 | 4 |
| [custom_devices_diy.ptvo_counter_2ch](../devices/custom_devices_diy/ptvo_counter_2ch.cpp) | battery, switch, voltage | 0 | 6 |
| [custom_devices_diy.ptvo_switch](../devices/custom_devices_diy/ptvo_switch.cpp) | battery, humidity, level, mired, pressure, switch, temperature, voltage | 0 | 28 |
| [custom_devices_diy.tlsr_diy_zr01_light_cct](../devices/custom_devices_diy/tlsr_diy_zr01_light_cct.cpp) | level, mired, switch | 0 | 6 |
| [custom_devices_diy.zbee154](../devices/custom_devices_diy/zbee154.cpp) | battery, voltage | 0 | 8 |
| [custom_devices_diy.zbee213](../devices/custom_devices_diy/zbee213.cpp) | battery, voltage | 0 | 8 |
| [custom_devices_diy.zbee350](../devices/custom_devices_diy/zbee350.cpp) | battery, voltage | 0 | 8 |
| [custom_devices_diy.zbee420](../devices/custom_devices_diy/zbee420.cpp) | battery, voltage | 0 | 8 |
| [custom_devices_diy.zbee437](../devices/custom_devices_diy/zbee437.cpp) | battery, voltage | 0 | 8 |
| [custom_devices_diy.zeeflora](../devices/custom_devices_diy/zeeflora.cpp) | battery, temperature, voltage | 0 | 8 |
| [custom_devices_diy.zigup](../devices/custom_devices_diy/zigup.cpp) | switch | 0 | 2 |
| [custom_devices_diy.zwallremote0](../devices/custom_devices_diy/zwallremote0.cpp) | action_toggle | 0 | 1 |
| [cwd.hll6948v1](../devices/cwd/hll6948v1.cpp) | level, mired, switch | 0 | 6 |
| [cy_lighting.dm_a60f](../devices/cy_lighting/dm_a60f.cpp) | level, switch | 0 | 4 |
| [d_link.dch_b112](../devices/d_link/dch_b112.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [daewoo.wke502z](../devices/daewoo/wke502z.cpp) | - | 9 | 8 |
| [danalock.v3_btzb_v3_btzbe](../devices/danalock/v3_btzb_v3_btzbe.cpp) | battery, voltage | 0 | 7 |
| [danfoss.014g2461](../devices/danfoss/014g2461.cpp) | battery, heating, local_temperature | 0 | 9 |
| [danfoss.icon](../devices/danfoss/icon.cpp) | battery, heating, local_temperature, temperature | 0 | 10 |
| [danfoss.icon2](../devices/danfoss/icon2.cpp) | battery, heating, humidity, local_temperature, temperature | 0 | 12 |
| [databyte_ch.ed2004_012](../devices/databyte_ch/ed2004_012.cpp) | switch | 0 | 2 |
| [databyte_ch.touch4](../devices/databyte_ch/touch4.cpp) | battery, voltage | 0 | 4 |
| [datek.0402946](../devices/datek/0402946.cpp) | battery, voltage | 0 | 9 |
| [datek.hbr2917e](../devices/datek/hbr2917e.cpp) | action_off, action_on, action_stop, temperature, voltage | 0 | 11 |
| [datek.hlu2909k](../devices/datek/hlu2909k.cpp) | switch, temperature | 0 | 6 |
| [datek.hse2905e](../devices/datek/hse2905e.cpp) | temperature | 0 | 8 |
| [datek.hse2919e](../devices/datek/hse2919e.cpp) | low_battery, tamper, temperature, voltage, water_leak | 0 | 7 |
| [datek.hse2920e](../devices/datek/hse2920e.cpp) | contact, contact_attribute, low_battery, tamper, temperature | 0 | 5 |
| [datek.hse2927e](../devices/datek/hse2927e.cpp) | battery, low_battery, motion, motion_attribute, occupancy, tamper, temperature, voltage | 0 | 11 |
| [datek.hse2936t](../devices/datek/hse2936t.cpp) | contact, contact_attribute, low_battery, tamper, temperature | 0 | 5 |
| [dawon_dns.kb_b540r_zb](../devices/dawon_dns/kb_b540r_zb.cpp) | switch | 0 | 4 |
| [dawon_dns.kb_hd100_zb](../devices/dawon_dns/kb_hd100_zb.cpp) | low_battery | 0 | 1 |
| [dawon_dns.pm_b430_zb](../devices/dawon_dns/pm_b430_zb.cpp) | switch | 0 | 4 |
| [dawon_dns.pm_b530_zb](../devices/dawon_dns/pm_b530_zb.cpp) | switch | 0 | 4 |
| [dawon_dns.pm_b540_zb](../devices/dawon_dns/pm_b540_zb.cpp) | switch | 0 | 6 |
| [dawon_dns.pm_c140_zb](../devices/dawon_dns/pm_c140_zb.cpp) | switch | 0 | 4 |
| [dawon_dns.pm_c150_zb](../devices/dawon_dns/pm_c150_zb.cpp) | switch | 0 | 4 |
| [dawon_dns.pm_s140_zb](../devices/dawon_dns/pm_s140_zb.cpp) | switch | 0 | 2 |
| [dawon_dns.pm_s140r_zb](../devices/dawon_dns/pm_s140r_zb.cpp) | switch | 0 | 2 |
| [dawon_dns.pm_s150_zb](../devices/dawon_dns/pm_s150_zb.cpp) | switch | 0 | 2 |
| [dawon_dns.pm_s240_zb](../devices/dawon_dns/pm_s240_zb.cpp) | switch | 0 | 2 |
| [dawon_dns.pm_s240r_zb](../devices/dawon_dns/pm_s240r_zb.cpp) | switch | 0 | 2 |
| [dawon_dns.pm_s250_zb](../devices/dawon_dns/pm_s250_zb.cpp) | switch | 0 | 2 |
| [dawon_dns.pm_s340_zb](../devices/dawon_dns/pm_s340_zb.cpp) | switch | 0 | 2 |
| [dawon_dns.pm_s340r_zb](../devices/dawon_dns/pm_s340r_zb.cpp) | switch | 0 | 2 |
| [dawon_dns.pm_s350_zb](../devices/dawon_dns/pm_s350_zb.cpp) | switch | 0 | 2 |
| [dawon_dns.sg_v100_zb](../devices/dawon_dns/sg_v100_zb.cpp) | battery, switch, voltage | 0 | 4 |
| [dawon_dns.th_110_zb](../devices/dawon_dns/th_110_zb.cpp) | battery_full, humidity, temperature, voltage | 0 | 6 |
| [develco.aqszb_110](../devices/develco/aqszb_110.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [develco.co019](../devices/develco/co019.cpp) | switch | 0 | 6 |
| [develco.flszb_110](../devices/develco/flszb_110.cpp) | battery, low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [develco.heszb_120](../devices/develco/heszb_120.cpp) | battery, low_battery, smoke, temperature, test, voltage | 0 | 11 |
| [develco.hmszb_110](../devices/develco/hmszb_110.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [develco.iomzb_110](../devices/develco/iomzb_110.cpp) | switch | 0 | 4 |
| [develco.keyzb_110](../devices/develco/keyzb_110.cpp) | battery, low_battery, tamper, voltage | 0 | 8 |
| [develco.moszb_130](../devices/develco/moszb_130.cpp) | low_battery, motion, tamper | 0 | 1 |
| [develco.moszb_140](../devices/develco/moszb_140.cpp) | battery, low_battery, motion, tamper, temperature, voltage | 0 | 11 |
| [develco.moszb_141](../devices/develco/moszb_141.cpp) | low_battery, motion, motion_attribute | 0 | 3 |
| [develco.moszb_153](../devices/develco/moszb_153.cpp) | battery, motion, motion_attribute, temperature, voltage | 0 | 11 |
| [develco.rexzb_111](../devices/develco/rexzb_111.cpp) | battery, low_battery, voltage | 0 | 7 |
| [develco.sbtzb_110](../devices/develco/sbtzb_110.cpp) | battery, voltage | 0 | 5 |
| [develco.sirzb_110](../devices/develco/sirzb_110.cpp) | battery, low_battery, smoke, temperature, test, voltage | 0 | 9 |
| [develco.sirzb_111](../devices/develco/sirzb_111.cpp) | battery, low_battery, smoke, test, voltage | 0 | 7 |
| [develco.smrzb_143](../devices/develco/smrzb_143.cpp) | switch | 0 | 8 |
| [develco.smrzb_332](../devices/develco/smrzb_332.cpp) | switch | 0 | 4 |
| [develco.smszb_120](../devices/develco/smszb_120.cpp) | battery, low_battery, smoke, temperature, test, voltage | 0 | 11 |
| [develco.splzb_131](../devices/develco/splzb_131.cpp) | switch | 0 | 8 |
| [develco.splzb_132](../devices/develco/splzb_132.cpp) | switch | 0 | 8 |
| [develco.splzb_134](../devices/develco/splzb_134.cpp) | switch | 0 | 8 |
| [develco.splzb_137](../devices/develco/splzb_137.cpp) | switch | 0 | 6 |
| [develco.splzb_141](../devices/develco/splzb_141.cpp) | switch | 0 | 6 |
| [develco.wiszb_120](../devices/develco/wiszb_120.cpp) | battery, contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [develco.wiszb_121](../devices/develco/wiszb_121.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [develco.wiszb_134](../devices/develco/wiszb_134.cpp) | battery, contact, contact_attribute, low_battery, tamper, voltage | 0 | 5 |
| [develco.wiszb_137](../devices/develco/wiszb_137.cpp) | battery, low_battery, tamper, temperature, vibration, voltage | 0 | 5 |
| [develco.wiszb_138](../devices/develco/wiszb_138.cpp) | battery, contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [develco.zhot201](../devices/develco/zhot201.cpp) | low_battery, occupancy, tamper, temperature | 0 | 10 |
| [devi.140f1170](../devices/devi/140f1170.cpp) | heating, local_temperature | 0 | 6 |
| [directsigns.ds_z_001de](../devices/directsigns/ds_z_001de.cpp) | level, mired, switch | 0 | 6 |
| [diyruz.diyruz_airsense](../devices/diyruz/diyruz_airsense.cpp) | humidity, pressure, temperature | 0 | 8 |
| [diyruz.diyruz_flower](../devices/diyruz/diyruz_flower.cpp) | battery, humidity, pressure, temperature, voltage | 0 | 12 |
| [diyruz.diyruz_freepad](../devices/diyruz/diyruz_freepad.cpp) | battery, voltage | 0 | 5 |
| [diyruz.diyruz_geiger](../devices/diyruz/diyruz_geiger.cpp) | action_off, action_on | 0 | 5 |
| [diyruz.diyruz_r4_5](../devices/diyruz/diyruz_r4_5.cpp) | switch | 0 | 2 |
| [diyruz.diyruz_r8_8](../devices/diyruz/diyruz_r8_8.cpp) | switch | 0 | 4 |
| [diyruz.diyruz_rspm](../devices/diyruz/diyruz_rspm.cpp) | switch | 0 | 2 |
| [diyruz.diyruz_rt](../devices/diyruz/diyruz_rt.cpp) | switch, temperature | 0 | 4 |
| [diyruz.diyruz_zintercom](../devices/diyruz/diyruz_zintercom.cpp) | battery, voltage | 0 | 4 |
| [diyruz.freepad_letv_8](../devices/diyruz/freepad_letv_8.cpp) | battery, voltage | 0 | 5 |
| [dnake.cs_z_cz_2402](../devices/dnake/cs_z_cz_2402.cpp) | switch | 0 | 2 |
| [domraem.dom_z_105p_cct](../devices/domraem/dom_z_105p_cct.cpp) | level, mired, switch | 0 | 6 |
| [domraem.dom_z_105p_dimmer](../devices/domraem/dom_z_105p_dimmer.cpp) | level, switch | 0 | 4 |
| [domraem.dom_z_105p_rgb](../devices/domraem/dom_z_105p_rgb.cpp) | level, mired, switch | 0 | 6 |
| [domraem.dom_z_105p_rgbcct](../devices/domraem/dom_z_105p_rgbcct.cpp) | level, mired, switch | 0 | 6 |
| [domraem.dom_z_105p_rgbw](../devices/domraem/dom_z_105p_rgbw.cpp) | level, mired, switch | 0 | 6 |
| [domraem.dom_z_105p_ww_cw](../devices/domraem/dom_z_105p_ww_cw.cpp) | level, mired, switch | 0 | 6 |
| [dongguan_pinjia_technology_co_ltd.pj3201a](../devices/dongguan_pinjia_technology_co_ltd/pj3201a.cpp) | - | 11 | 8 |
| [dowsing_reynolds.dr3000](../devices/dowsing_reynolds/dr3000.cpp) | level, switch | 0 | 4 |
| [dqhome.dqhome_re4](../devices/dqhome/dqhome_re4.cpp) | switch | 0 | 2 |
| [dresden_elektronik.bn_600085](../devices/dresden_elektronik/bn_600085.cpp) | action_stop | 0 | 30 |
| [dresden_elektronik.bn_600087](../devices/dresden_elektronik/bn_600087.cpp) | action_stop, battery | 0 | 27 |
| [dresden_elektronik.fls_a](../devices/dresden_elektronik/fls_a.cpp) | level, switch | 0 | 4 |
| [dresden_elektronik.fls_ct](../devices/dresden_elektronik/fls_ct.cpp) | level, mired, switch | 0 | 6 |
| [dresden_elektronik.fls_h](../devices/dresden_elektronik/fls_h.cpp) | level, mired, switch | 0 | 6 |
| [dresden_elektronik.fls_m](../devices/dresden_elektronik/fls_m.cpp) | level, mired, switch | 0 | 6 |
| [dresden_elektronik.fls_pp](../devices/dresden_elektronik/fls_pp.cpp) | level, mired, switch | 0 | 6 |
| [dresden_elektronik.kobold](../devices/dresden_elektronik/kobold.cpp) | level, switch | 0 | 4 |
| [earu.eaycbm_z_1p](../devices/earu/eaycbm_z_1p.cpp) | - | 3 | 8 |
| [easyaccess.easycode903g2_1](../devices/easyaccess/easycode903g2_1.cpp) | battery, voltage | 0 | 5 |
| [easyiot.zb_ds01](../devices/easyiot/zb_ds01.cpp) | battery, low_battery | 0 | 5 |
| [easyiot.zb_lth01](../devices/easyiot/zb_lth01.cpp) | battery, humidity, temperature | 0 | 8 |
| [easyiot.zb_mpl01](../devices/easyiot/zb_mpl01.cpp) | switch | 0 | 6 |
| [easyiot.zb_ms01](../devices/easyiot/zb_ms01.cpp) | battery, low_battery | 0 | 5 |
| [easyiot.zb_pm01](../devices/easyiot/zb_pm01.cpp) | switch | 0 | 6 |
| [easyiot.zb_psw04](../devices/easyiot/zb_psw04.cpp) | switch | 0 | 2 |
| [easyiot.zb_sw01_easyiot](../devices/easyiot/zb_sw01_easyiot.cpp) | switch | 0 | 2 |
| [easyiot.zb_sw02_easyiot](../devices/easyiot/zb_sw02_easyiot.cpp) | switch | 0 | 2 |
| [easyiot.zb_sw03_easyiot](../devices/easyiot/zb_sw03_easyiot.cpp) | switch | 0 | 2 |
| [easyiot.zb_sw04_easyiot](../devices/easyiot/zb_sw04_easyiot.cpp) | switch | 0 | 2 |
| [easyiot.zb_sw08](../devices/easyiot/zb_sw08.cpp) | switch | 0 | 2 |
| [easyiot.zb_wc01](../devices/easyiot/zb_wc01.cpp) | lift_inverse | 0 | 2 |
| [easyiot.zb_wc02](../devices/easyiot/zb_wc02.cpp) | lift_inverse | 0 | 3 |
| [easyiot.zb_ws01](../devices/easyiot/zb_ws01.cpp) | battery, low_battery | 0 | 5 |
| [easyiot.zb_zl01](../devices/easyiot/zb_zl01.cpp) | battery | 0 | 2 |
| [eaton_halo_led.rl460whzha69](../devices/eaton_halo_led/rl460whzha69.cpp) | level, mired, switch | 0 | 6 |
| [echostar.sage206611](../devices/echostar/sage206611.cpp) | action_off, action_on | 0 | 2 |
| [echostar.sage206612](../devices/echostar/sage206612.cpp) | voltage | 0 | 4 |
| [ecobuy_well.me173](../devices/ecobuy_well/me173.cpp) | - | 12 | 8 |
| [ecodim.eco_dim_05](../devices/ecodim/eco_dim_05.cpp) | level, switch | 0 | 4 |
| [ecodim.eco_dim_06_zgb](../devices/ecodim/eco_dim_06_zgb.cpp) | level, switch | 0 | 4 |
| [ecodim.eco_dim_07_eco_dim_10](../devices/ecodim/eco_dim_07_eco_dim_10.cpp) | level, switch | 0 | 4 |
| [ecodim.eco_dim_13](../devices/ecodim/eco_dim_13.cpp) | level, switch | 0 | 4 |
| [ecodim.ed_10010](../devices/ecodim/ed_10010.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [ecodim.ed_10011](../devices/ecodim/ed_10011.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [ecodim.ed_10012](../devices/ecodim/ed_10012.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 8 |
| [ecodim.ed_10013](../devices/ecodim/ed_10013.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [ecodim.ed_10014](../devices/ecodim/ed_10014.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [ecodim.ed_10015](../devices/ecodim/ed_10015.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [ecodim.ed_10041](../devices/ecodim/ed_10041.cpp) | level, mired, switch | 0 | 6 |
| [ecodim.ed_10042](../devices/ecodim/ed_10042.cpp) | level, switch | 0 | 4 |
| [ecodo.ecd_zb_repeater](../devices/ecodo/ecd_zb_repeater.cpp) | level, switch | 0 | 4 |
| [ecolink.4655bc0_r](../devices/ecolink/4655bc0_r.cpp) | battery, contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [ecolink.ffzb1_sm_eco](../devices/ecolink/ffzb1_sm_eco.cpp) | alarm, battery, low_battery, tamper, temperature, voltage | 0 | 7 |
| [ecosmart.a9a19a60wesdz02](../devices/ecosmart/a9a19a60wesdz02.cpp) | level, mired, switch | 0 | 6 |
| [ecosmart.a9br3065wesdz02](../devices/ecosmart/a9br3065wesdz02.cpp) | level, mired, switch | 0 | 6 |
| [ecosmart.d1523](../devices/ecosmart/d1523.cpp) | level, switch | 0 | 4 |
| [ecosmart.d1531](../devices/ecosmart/d1531.cpp) | level, switch | 0 | 4 |
| [ecosmart.d1532](../devices/ecosmart/d1532.cpp) | level, switch | 0 | 4 |
| [ecosmart.d1533](../devices/ecosmart/d1533.cpp) | level, switch | 0 | 4 |
| [ecosmart.d1542](../devices/ecosmart/d1542.cpp) | level, mired, switch | 0 | 6 |
| [ecosmart.d1821](../devices/ecosmart/d1821.cpp) | level, mired, switch | 0 | 6 |
| [ecozy.1tst_eu](../devices/ecozy/1tst_eu.cpp) | battery, heating, local_temperature, voltage | 0 | 4 |
| [edflab.zigbee_erl](../devices/edflab/zigbee_erl.cpp) | switch | 0 | 21 |
| [edp.plug_edp_re_dy](../devices/edp/plug_edp_re_dy.cpp) | switch | 0 | 4 |
| [edp.switch_edp_re_dy](../devices/edp/switch_edp_re_dy.cpp) | switch | 0 | 2 |
| [efekta.diyruz_airsense_reloaded](../devices/efekta/diyruz_airsense_reloaded.cpp) | humidity, temperature | 0 | 10 |
| [efekta.diyruz_airsense_reloaded_2](../devices/efekta/diyruz_airsense_reloaded_2.cpp) | humidity, temperature | 0 | 12 |
| [efekta.efekta_air_freshener](../devices/efekta/efekta_air_freshener.cpp) | battery, switch, voltage | 0 | 6 |
| [efekta.efekta_air_monitor](../devices/efekta/efekta_air_monitor.cpp) | battery | 0 | 6 |
| [efekta.efekta_air_quality_station](../devices/efekta/efekta_air_quality_station.cpp) | humidity, temperature | 0 | 12 |
| [efekta.efekta_air_quality_station_2](../devices/efekta/efekta_air_quality_station_2.cpp) | humidity, temperature | 0 | 12 |
| [efekta.efekta_air_quality_station_2c](../devices/efekta/efekta_air_quality_station_2c.cpp) | humidity, temperature | 0 | 14 |
| [efekta.efekta_air_quality_station_2o](../devices/efekta/efekta_air_quality_station_2o.cpp) | humidity, temperature | 0 | 14 |
| [efekta.efekta_aq_smart_monitor](../devices/efekta/efekta_aq_smart_monitor.cpp) | humidity, temperature | 0 | 8 |
| [efekta.efekta_aq_smart_monitor_gen2](../devices/efekta/efekta_aq_smart_monitor_gen2.cpp) | humidity, level, switch, temperature | 0 | 16 |
| [efekta.efekta_co2_smart_monitor](../devices/efekta/efekta_co2_smart_monitor.cpp) | humidity, temperature | 0 | 6 |
| [efekta.efekta_co2_smart_monitor_gen2](../devices/efekta/efekta_co2_smart_monitor_gen2.cpp) | humidity, level, switch, temperature | 0 | 14 |
| [efekta.efekta_digibaro](../devices/efekta/efekta_digibaro.cpp) | battery, humidity, temperature | 0 | 8 |
| [efekta.efekta_eair_monitor](../devices/efekta/efekta_eair_monitor.cpp) | battery | 0 | 6 |
| [efekta.efekta_eflora](../devices/efekta/efekta_eflora.cpp) | battery, humidity, temperature, voltage | 0 | 10 |
| [efekta.efekta_eflora_max_pro](../devices/efekta/efekta_eflora_max_pro.cpp) | battery, humidity, temperature, voltage | 0 | 10 |
| [efekta.efekta_eflora_pro](../devices/efekta/efekta_eflora_pro.cpp) | battery, humidity, temperature, voltage | 0 | 10 |
| [efekta.efekta_eflower_pro](../devices/efekta/efekta_eflower_pro.cpp) | battery, humidity, temperature, voltage | 0 | 10 |
| [efekta.efekta_eon213wz](../devices/efekta/efekta_eon213wz.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_eon213z](../devices/efekta/efekta_eon213z.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [efekta.efekta_eon29wz](../devices/efekta/efekta_eon29wz.cpp) | battery, humidity, temperature, voltage | 0 | 10 |
| [efekta.efekta_epst_pow](../devices/efekta/efekta_epst_pow.cpp) | battery, temperature | 0 | 6 |
| [efekta.efekta_epst_pow_v2](../devices/efekta/efekta_epst_pow_v2.cpp) | battery, temperature | 0 | 6 |
| [efekta.efekta_epws](../devices/efekta/efekta_epws.cpp) | battery, temperature, voltage | 0 | 6 |
| [efekta.efekta_eth102](../devices/efekta/efekta_eth102.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [efekta.efekta_eth102z](../devices/efekta/efekta_eth102z.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [efekta.efekta_eth102zex](../devices/efekta/efekta_eth102zex.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [efekta.efekta_eth_pow](../devices/efekta/efekta_eth_pow.cpp) | battery, humidity, temperature | 0 | 6 |
| [efekta.efekta_iaq](../devices/efekta/efekta_iaq.cpp) | humidity, temperature | 0 | 8 |
| [efekta.efekta_iaq2_r2](../devices/efekta/efekta_iaq2_r2.cpp) | humidity, temperature | 0 | 10 |
| [efekta.efekta_iaq3](../devices/efekta/efekta_iaq3.cpp) | humidity, temperature | 0 | 10 |
| [efekta.efekta_iaq_s_i](../devices/efekta/efekta_iaq_s_i.cpp) | humidity, temperature | 0 | 8 |
| [efekta.efekta_iaq_s_ii](../devices/efekta/efekta_iaq_s_ii.cpp) | humidity, temperature | 0 | 10 |
| [efekta.efekta_iaq_s_iii](../devices/efekta/efekta_iaq_s_iii.cpp) | humidity, temperature | 0 | 10 |
| [efekta.efekta_minipws](../devices/efekta/efekta_minipws.cpp) | battery, voltage | 0 | 4 |
| [efekta.efekta_ms_v1_a](../devices/efekta/efekta_ms_v1_a.cpp) | humidity, temperature | 0 | 14 |
| [efekta.efekta_ms_v1_b](../devices/efekta/efekta_ms_v1_b.cpp) | humidity, temperature | 0 | 18 |
| [efekta.efekta_pixel_open_air](../devices/efekta/efekta_pixel_open_air.cpp) | humidity, temperature | 0 | 6 |
| [efekta.efekta_pixel_open_air_ii](../devices/efekta/efekta_pixel_open_air_ii.cpp) | humidity, temperature | 0 | 6 |
| [efekta.efekta_ps_pow_pro](../devices/efekta/efekta_ps_pow_pro.cpp) | battery | 0 | 6 |
| [efekta.efekta_pst_duo_v1](../devices/efekta/efekta_pst_duo_v1.cpp) | battery, temperature, voltage | 0 | 8 |
| [efekta.efekta_pst_duo_v1_lr](../devices/efekta/efekta_pst_duo_v1_lr.cpp) | battery, temperature, voltage | 0 | 8 |
| [efekta.efekta_pst_pow_duo_v1_lr](../devices/efekta/efekta_pst_pow_duo_v1_lr.cpp) | battery, temperature | 0 | 8 |
| [efekta.efekta_pst_pow_duo_v2_lr](../devices/efekta/efekta_pst_pow_duo_v2_lr.cpp) | battery, temperature | 0 | 8 |
| [efekta.efekta_pst_pow_v1_lr](../devices/efekta/efekta_pst_pow_v1_lr.cpp) | battery, temperature | 0 | 8 |
| [efekta.efekta_pst_pow_v2_lr](../devices/efekta/efekta_pst_pow_v2_lr.cpp) | battery, temperature | 0 | 8 |
| [efekta.efekta_pst_v1](../devices/efekta/efekta_pst_v1.cpp) | battery, temperature, voltage | 0 | 8 |
| [efekta.efekta_pst_v1_lr](../devices/efekta/efekta_pst_v1_lr.cpp) | battery, temperature, voltage | 0 | 8 |
| [efekta.efekta_pws](../devices/efekta/efekta_pws.cpp) | battery, temperature, voltage | 0 | 6 |
| [efekta.efekta_pws_max](../devices/efekta/efekta_pws_max.cpp) | battery, humidity, temperature, voltage | 0 | 10 |
| [efekta.efekta_pws_maxpro](../devices/efekta/efekta_pws_maxpro.cpp) | battery, humidity, temperature, voltage | 0 | 10 |
| [efekta.efekta_smart_aq_box_r3](../devices/efekta/efekta_smart_aq_box_r3.cpp) | humidity, temperature | 0 | 12 |
| [efekta.efekta_t1_max](../devices/efekta/efekta_t1_max.cpp) | battery, temperature | 0 | 6 |
| [efekta.efekta_t1_ntc10k](../devices/efekta/efekta_t1_ntc10k.cpp) | battery, temperature | 0 | 6 |
| [efekta.efekta_t1_pow_ntc10k](../devices/efekta/efekta_t1_pow_ntc10k.cpp) | battery, temperature | 0 | 6 |
| [efekta.efekta_t1_v2](../devices/efekta/efekta_t1_v2.cpp) | battery, temperature, voltage | 0 | 6 |
| [efekta.efekta_t1_v2_lr](../devices/efekta/efekta_t1_v2_lr.cpp) | battery, temperature, voltage | 0 | 6 |
| [efekta.efekta_t1_y](../devices/efekta/efekta_t1_y.cpp) | battery, temperature, voltage | 0 | 4 |
| [efekta.efekta_t1_y_lr](../devices/efekta/efekta_t1_y_lr.cpp) | battery, temperature, voltage | 0 | 4 |
| [efekta.efekta_t2_v3](../devices/efekta/efekta_t2_v3.cpp) | battery, temperature | 0 | 6 |
| [efekta.efekta_t2_v3_lr](../devices/efekta/efekta_t2_v3_lr.cpp) | battery, temperature | 0 | 6 |
| [efekta.efekta_t8_pow](../devices/efekta/efekta_t8_pow.cpp) | battery, temperature | 0 | 6 |
| [efekta.efekta_tds_monitor](../devices/efekta/efekta_tds_monitor.cpp) | temperature | 0 | 6 |
| [efekta.efekta_th_combo](../devices/efekta/efekta_th_combo.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_combo_lr](../devices/efekta/efekta_th_combo_lr.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_duo](../devices/efekta/efekta_th_duo.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_duo_lr](../devices/efekta/efekta_th_duo_lr.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_duo_max](../devices/efekta/efekta_th_duo_max.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_duo_max_lr](../devices/efekta/efekta_th_duo_max_lr.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_max](../devices/efekta/efekta_th_max.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_max_lr](../devices/efekta/efekta_th_max_lr.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_pow](../devices/efekta/efekta_th_pow.cpp) | battery, humidity, temperature | 0 | 8 |
| [efekta.efekta_th_v1](../devices/efekta/efekta_th_v1.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_v1_lr](../devices/efekta/efekta_th_v1_lr.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_v2](../devices/efekta/efekta_th_v2.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_th_v2_lr](../devices/efekta/efekta_th_v2_lr.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_thp](../devices/efekta/efekta_thp.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.efekta_thp_lr](../devices/efekta/efekta_thp_lr.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [efekta.egony_flower](../devices/efekta/egony_flower.cpp) | battery, temperature, voltage | 0 | 10 |
| [efekta.modkam_flower](../devices/efekta/modkam_flower.cpp) | battery, temperature | 0 | 10 |
| [efekta.netuya_co2_smart_box](../devices/efekta/netuya_co2_smart_box.cpp) | level, switch | 0 | 8 |
| [efekta.open_pm_monitor](../devices/efekta/open_pm_monitor.cpp) | level, switch | 0 | 8 |
| [efekta.snzb_02_efekta](../devices/efekta/snzb_02_efekta.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [efekta.zflora_pro](../devices/efekta/zflora_pro.cpp) | battery, humidity, temperature, voltage | 0 | 12 |
| [efekta.zflora_promax](../devices/efekta/zflora_promax.cpp) | battery, humidity, temperature, voltage | 0 | 12 |
| [efekta.zflora_s](../devices/efekta/zflora_s.cpp) | battery, humidity, temperature, voltage | 0 | 10 |
| [efekta.zflora_s_max](../devices/efekta/zflora_s_max.cpp) | battery, humidity, temperature, voltage | 0 | 12 |
| [efekta.zflora_x_max](../devices/efekta/zflora_x_max.cpp) | battery, temperature | 0 | 8 |
| [eglo.12242](../devices/eglo/12242.cpp) | level, mired, switch | 0 | 6 |
| [eglo.300686](../devices/eglo/300686.cpp) | action_stop, level, mired, switch | 0 | 31 |
| [eglo.900024_12253](../devices/eglo/900024_12253.cpp) | level, mired, switch | 0 | 6 |
| [eglo.900091](../devices/eglo/900091.cpp) | level, mired, switch | 0 | 6 |
| [eglo.901471](../devices/eglo/901471.cpp) | action_stop, level, mired, switch | 0 | 31 |
| [eglo.901471_1](../devices/eglo/901471_1.cpp) | level, mired, switch | 0 | 6 |
| [eglo.98847](../devices/eglo/98847.cpp) | level, mired, switch | 0 | 6 |
| [eglo.99106](../devices/eglo/99106.cpp) | action_on | 0 | 4 |
| [ekaza.ekac_t3095z](../devices/ekaza/ekac_t3095z.cpp) | switch | 0 | 12 |
| [ekaza.ekac_t3096z](../devices/ekaza/ekac_t3096z.cpp) | - | 2 | 8 |
| [ekaza.mercurio_3](../devices/ekaza/mercurio_3.cpp) | switch | 0 | 10 |
| [ekaza.ts0225_ekaza](../devices/ekaza/ts0225_ekaza.cpp) | motion, motion_attribute | 2 | 13 |
| [electsmart.pro_900z](../devices/electsmart/pro_900z.cpp) | - | 14 | 8 |
| [elko.316gledrf](../devices/elko/316gledrf.cpp) | level, switch | 0 | 4 |
| [elko.4523430](../devices/elko/4523430.cpp) | heating, local_temperature | 0 | 2 |
| [elko.eko05806](../devices/elko/eko05806.cpp) | action_toggle | 0 | 3 |
| [enbrighten.43076](../devices/enbrighten/43076.cpp) | switch | 0 | 6 |
| [enbrighten.43078](../devices/enbrighten/43078.cpp) | switch | 0 | 8 |
| [enbrighten.43080](../devices/enbrighten/43080.cpp) | action_stop, level, switch | 0 | 16 |
| [enbrighten.43082](../devices/enbrighten/43082.cpp) | action_stop, level, switch | 0 | 18 |
| [engo.e25_230](../devices/engo/e25_230.cpp) | - | 11 | 8 |
| [engo.e25_batb](../devices/engo/e25_batb.cpp) | - | 17 | 8 |
| [engo.e40](../devices/engo/e40.cpp) | - | 11 | 8 |
| [engo.ecb62_zb](../devices/engo/ecb62_zb.cpp) | - | 26 | 8 |
| [engo.eone_230](../devices/engo/eone_230.cpp) | - | 19 | 8 |
| [engo.eone_bat](../devices/engo/eone_bat.cpp) | - | 19 | 8 |
| [engo.erel_16zb](../devices/engo/erel_16zb.cpp) | switch | 0 | 12 |
| [enkin.zdm150](../devices/enkin/zdm150.cpp) | level, switch | 0 | 4 |
| [ensystec.ensystec_leak_protect_zigbee](../devices/ensystec/ensystec_leak_protect_zigbee.cpp) | switch | 0 | 11 |
| [envilar.1ch_hp_relay_7853](../devices/envilar/1ch_hp_relay_7853.cpp) | switch | 0 | 6 |
| [envilar.2ch_zg_box_relay](../devices/envilar/2ch_zg_box_relay.cpp) | switch | 0 | 2 |
| [envilar.5463](../devices/envilar/5463.cpp) | level, mired, switch | 0 | 6 |
| [envilar.5480](../devices/envilar/5480.cpp) | level, switch | 0 | 4 |
| [envilar.5491](../devices/envilar/5491.cpp) | level, mired, switch | 0 | 6 |
| [envilar.7848](../devices/envilar/7848.cpp) | level, switch | 0 | 4 |
| [envilar.7859](../devices/envilar/7859.cpp) | level, switch | 0 | 8 |
| [envilar.zg102_box_unidim](../devices/envilar/zg102_box_unidim.cpp) | level, switch | 0 | 4 |
| [envilar.zg302_box_relay](../devices/envilar/zg302_box_relay.cpp) | switch | 0 | 2 |
| [envilar.zg50cc_cct_driver](../devices/envilar/zg50cc_cct_driver.cpp) | level, mired, switch | 0 | 6 |
| [envilar.zg_led_driver42cc](../devices/envilar/zg_led_driver42cc.cpp) | level, switch | 0 | 4 |
| [envilar.zgr904_s](../devices/envilar/zgr904_s.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 9 |
| [essentials.tze200_i48qyn9s](../devices/essentials/tze200_i48qyn9s.cpp) | - | 7 | 8 |
| [essentielb.eb_e14_fla_cct](../devices/essentielb/eb_e14_fla_cct.cpp) | level, mired, switch | 0 | 6 |
| [essentielb.eb_e14_p45_rgbw](../devices/essentielb/eb_e14_p45_rgbw.cpp) | level, mired, switch | 0 | 6 |
| [essentielb.eb_e27_a60_cct](../devices/essentielb/eb_e27_a60_cct.cpp) | level, mired, switch | 0 | 6 |
| [essentielb.eb_e27_a60_cct_fc](../devices/essentielb/eb_e27_a60_cct_fc.cpp) | level, mired, switch | 0 | 6 |
| [essentielb.eb_e27_a60_rgbw](../devices/essentielb/eb_e27_a60_rgbw.cpp) | level, mired, switch | 0 | 6 |
| [essentielb.eb_e27_g95_cct_fv](../devices/essentielb/eb_e27_g95_cct_fv.cpp) | level, mired, switch | 0 | 6 |
| [essentielb.eb_e27_st64_cct_fv](../devices/essentielb/eb_e27_st64_cct_fv.cpp) | level, mired, switch | 0 | 6 |
| [essentielb.eb_gu10_mr16_cct](../devices/essentielb/eb_gu10_mr16_cct.cpp) | level, mired, switch | 0 | 6 |
| [essentielb.eb_gu10_mr16_rgbw](../devices/essentielb/eb_gu10_mr16_rgbw.cpp) | level, mired, switch | 0 | 6 |
| [essentielb.eb_sb_1b](../devices/essentielb/eb_sb_1b.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 9 |
| [eucontrols.lcm_1c09_zb](../devices/eucontrols/lcm_1c09_zb.cpp) | level, switch | 0 | 4 |
| [eurotronic.cozb0001](../devices/eurotronic/cozb0001.cpp) | battery, heating, local_temperature, voltage | 0 | 4 |
| [eurotronic.cozb_dha](../devices/eurotronic/cozb_dha.cpp) | battery, heating, local_temperature, voltage | 0 | 4 |
| [eurotronic.spzb0001](../devices/eurotronic/spzb0001.cpp) | battery, heating, local_temperature, voltage | 0 | 4 |
| [evn.zb24100vs](../devices/evn/zb24100vs.cpp) | level, mired, switch | 0 | 6 |
| [evn.zbhs4rgbw](../devices/evn/zbhs4rgbw.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 14 |
| [evn.zbpd23400](../devices/evn/zbpd23400.cpp) | level, switch | 0 | 4 |
| [evology.pse03_v1_1_0](../devices/evology/pse03_v1_1_0.cpp) | alarm, tamper | 0 | 5 |
| [evvr.srb01](../devices/evvr/srb01.cpp) | switch | 0 | 2 |
| [ewelink.am25b_1_25_es_e_z](../devices/ewelink/am25b_1_25_es_e_z.cpp) | battery, lift, voltage | 0 | 5 |
| [ewelink.ck_bl702_al_01_1](../devices/ewelink/ck_bl702_al_01_1.cpp) | level, mired, switch | 0 | 6 |
| [ewelink.ck_bl702_msw_01_7010](../devices/ewelink/ck_bl702_msw_01_7010.cpp) | - | 0 | 2 |
| [ewelink.ck_mg22_jldj_01_7015](../devices/ewelink/ck_mg22_jldj_01_7015.cpp) | battery, lift, voltage | 0 | 5 |
| [ewelink.ck_tlsr8258_l5pi_01_7009](../devices/ewelink/ck_tlsr8258_l5pi_01_7009.cpp) | level, mired, switch | 0 | 6 |
| [ewelink.ck_tlsr8656_ss5_01_7035](../devices/ewelink/ck_tlsr8656_ss5_01_7035.cpp) | battery, smoke | 0 | 7 |
| [ewelink.ck_tlsr8656_ss5_01_7037](../devices/ewelink/ck_tlsr8656_ss5_01_7037.cpp) | battery, carbon_monoxide, voltage | 0 | 7 |
| [ewelink.ck_tlsr8656_ss5_02_7014](../devices/ewelink/ck_tlsr8656_ss5_02_7014.cpp) | battery, humidity, temperature | 0 | 6 |
| [ewelink.mg3_5rz](../devices/ewelink/mg3_5rz.cpp) | occupancy | 0 | 4 |
| [ewelink.myrx25z_1](../devices/ewelink/myrx25z_1.cpp) | battery, lift, voltage | 0 | 5 |
| [ewelink.nas_ab03b3](../devices/ewelink/nas_ab03b3.cpp) | battery, low_battery | 0 | 9 |
| [ewelink.nas_ab06b3](../devices/ewelink/nas_ab06b3.cpp) | battery, low_battery | 0 | 9 |
| [ewelink.sa_030_1](../devices/ewelink/sa_030_1.cpp) | - | 0 | 2 |
| [ewelink.snzb_05](../devices/ewelink/snzb_05.cpp) | battery, low_battery, voltage, water_leak | 0 | 5 |
| [ewelink.switch_zr03_1](../devices/ewelink/switch_zr03_1.cpp) | - | 0 | 2 |
| [ewelink.zb_sw02](../devices/ewelink/zb_sw02.cpp) | switch | 0 | 2 |
| [ewelink.zb_sw03](../devices/ewelink/zb_sw03.cpp) | switch | 0 | 2 |
| [ewelink.zb_sw04](../devices/ewelink/zb_sw04.cpp) | switch | 0 | 2 |
| [ewelink.zb_sw05](../devices/ewelink/zb_sw05.cpp) | switch | 0 | 2 |
| [excellux.dht0001](../devices/excellux/dht0001.cpp) | - | 10 | 8 |
| [excellux.ez_104upt](../devices/excellux/ez_104upt.cpp) | - | 17 | 8 |
| [excellux.ez_500fl](../devices/excellux/ez_500fl.cpp) | - | 22 | 8 |
| [excellux.ez_500fs](../devices/excellux/ez_500fs.cpp) | - | 18 | 8 |
| [excellux.zg_101k](../devices/excellux/zg_101k.cpp) | action_off, action_on | 1 | 19 |
| [excellux.zg_102mv](../devices/excellux/zg_102mv.cpp) | - | 3 | 8 |
| [excellux.zg_103v](../devices/excellux/zg_103v.cpp) | - | 3 | 8 |
| [excellux.zg_104plv](../devices/excellux/zg_104plv.cpp) | - | 9 | 8 |
| [excellux.zg_105nth](../devices/excellux/zg_105nth.cpp) | - | 14 | 8 |
| [excellux.zg_109tds](../devices/excellux/zg_109tds.cpp) | - | 21 | 8 |
| [excellux.zg_301a](../devices/excellux/zg_301a.cpp) | - | 8 | 8 |
| [excellux.zs_300tf](../devices/excellux/zs_300tf.cpp) | - | 15 | 8 |
| [eyzee.ts011f_gpo](../devices/eyzee/ts011f_gpo.cpp) | switch | 2 | 7 |
| [eyzee.tze284_0kihjsys](../devices/eyzee/tze284_0kihjsys.cpp) | - | 17 | 8 |
| [ezex.ecw_100_a03](../devices/ezex/ecw_100_a03.cpp) | switch | 0 | 2 |
| [ezviz.cs_t10c](../devices/ezviz/cs_t10c.cpp) | battery, low_battery, tamper, water_leak | 0 | 5 |
| [ezviz.cs_t2c](../devices/ezviz/cs_t2c.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [fantem.zb003_x](../devices/fantem/zb003_x.cpp) | battery, motion, tamper, voltage | 0 | 8 |
| [fantem.zb006_x](../devices/fantem/zb006_x.cpp) | action_off, action_on, action_stop, level, switch | 0 | 18 |
| [feibit.fb56_dos06hm1_1](../devices/feibit/fb56_dos06hm1_1.cpp) | low_battery, tamper | 0 | 3 |
| [feibit.fmrc209w](../devices/feibit/fmrc209w.cpp) | action_stop, battery | 0 | 14 |
| [feibit.fzcwd2hw_yh](../devices/feibit/fzcwd2hw_yh.cpp) | level, mired, switch | 0 | 6 |
| [feibit.fzcwf2lw_bw](../devices/feibit/fzcwf2lw_bw.cpp) | level, mired, switch | 0 | 6 |
| [feibit.nzrc106w_m2](../devices/feibit/nzrc106w_m2.cpp) | battery, voltage | 0 | 3 |
| [feibit.nzsn421w_q](../devices/feibit/nzsn421w_q.cpp) | battery | 0 | 6 |
| [feibit.sbm01zb](../devices/feibit/sbm01zb.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 3 |
| [feibit.sca01zb](../devices/feibit/sca01zb.cpp) | battery, carbon_monoxide, low_battery, tamper, voltage | 0 | 3 |
| [feibit.sdm01zb](../devices/feibit/sdm01zb.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [feibit.seb01zb](../devices/feibit/seb01zb.cpp) | battery, low_battery, tamper, voltage | 0 | 3 |
| [feibit.sfs01zb](../devices/feibit/sfs01zb.cpp) | switch | 0 | 2 |
| [feibit.sga01zb](../devices/feibit/sga01zb.cpp) | low_battery, tamper | 0 | 1 |
| [feibit.sky01_ts1_101](../devices/feibit/sky01_ts1_101.cpp) | switch | 0 | 2 |
| [feibit.sls301zb_2](../devices/feibit/sls301zb_2.cpp) | switch | 0 | 2 |
| [feibit.sls301zb_3](../devices/feibit/sls301zb_3.cpp) | switch | 0 | 2 |
| [feibit.ssa01zb](../devices/feibit/ssa01zb.cpp) | battery, low_battery, smoke, tamper, voltage | 0 | 5 |
| [feibit.sskt11iw_f1](../devices/feibit/sskt11iw_f1.cpp) | switch | 0 | 2 |
| [feibit.sss401zb_t](../devices/feibit/sss401zb_t.cpp) | heating, local_temperature, switch | 0 | 6 |
| [feibit.sth01zb](../devices/feibit/sth01zb.cpp) | humidity, temperature, voltage | 0 | 6 |
| [feibit.swa01zb](../devices/feibit/swa01zb.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [feibit.szt211_aw_p1](../devices/feibit/szt211_aw_p1.cpp) | lift_inverse | 0 | 2 |
| [feibit.tcur218w_v1](../devices/feibit/tcur218w_v1.cpp) | lift_inverse | 0 | 2 |
| [feibit.tskt106w_m1](../devices/feibit/tskt106w_m1.cpp) | switch | 0 | 2 |
| [feibit.tskt113w_h4](../devices/feibit/tskt113w_h4.cpp) | switch | 0 | 2 |
| [feibit.tskt222w_h4](../devices/feibit/tskt222w_h4.cpp) | switch | 0 | 6 |
| [feibit.tzsc302w_v1](../devices/feibit/tzsc302w_v1.cpp) | level, switch | 0 | 4 |
| [feibit.tzsw22fw_l4](../devices/feibit/tzsw22fw_l4.cpp) | switch | 0 | 2 |
| [fireangel.w2_module](../devices/fireangel/w2_module.cpp) | battery, voltage | 0 | 3 |
| [fireangel.zbco_ae_10x_eur](../devices/fireangel/zbco_ae_10x_eur.cpp) | carbon_monoxide, low_battery, tamper | 0 | 1 |
| [fischer_honsel.020b0b](../devices/fischer_honsel/020b0b.cpp) | level, mired, switch | 0 | 6 |
| [fontastic.tyst11_yfmeg60f](../devices/fontastic/tyst11_yfmeg60f.cpp) | - | 8 | 8 |
| [foria.f00xn00_04_1](../devices/foria/f00xn00_04_1.cpp) | action_stop, battery, voltage | 0 | 15 |
| [frankever.fk_bv05](../devices/frankever/fk_bv05.cpp) | - | 19 | 8 |
| [frankever.fk_v02](../devices/frankever/fk_v02.cpp) | - | 4 | 8 |
| [freelux.frx104](../devices/freelux/frx104.cpp) | level, switch | 0 | 4 |
| [frient.emizb_141](../devices/frient/emizb_141.cpp) | battery | 0 | 4 |
| [frient.sirzb_112](../devices/frient/sirzb_112.cpp) | battery, low_battery, tamper | 0 | 5 |
| [frient.smrzb_153](../devices/frient/smrzb_153.cpp) | switch | 0 | 6 |
| [frient.smrzb_342](../devices/frient/smrzb_342.cpp) | switch | 0 | 8 |
| [frient.wiszb_131](../devices/frient/wiszb_131.cpp) | battery, contact, contact_attribute, low_battery, temperature | 0 | 7 |
| [futurehome.4509243](../devices/futurehome/4509243.cpp) | level, switch | 0 | 4 |
| [futurehome.fh9127](../devices/futurehome/fh9127.cpp) | level, switch | 0 | 4 |
| [futurehome.ts0601_futurehome_thermostat](../devices/futurehome/ts0601_futurehome_thermostat.cpp) | - | 8 | 8 |
| [ge.22670](../devices/ge/22670.cpp) | level, switch | 0 | 4 |
| [ge.45852ge](../devices/ge/45852ge.cpp) | level, switch | 0 | 4 |
| [ge.45853ge](../devices/ge/45853ge.cpp) | switch | 0 | 4 |
| [ge.45856ge](../devices/ge/45856ge.cpp) | switch | 0 | 4 |
| [ge.45857ge](../devices/ge/45857ge.cpp) | level, switch | 0 | 6 |
| [ge.potlk_wh02](../devices/ge/potlk_wh02.cpp) | switch | 0 | 2 |
| [ge.pqc19_dy01](../devices/ge/pqc19_dy01.cpp) | level, switch | 0 | 4 |
| [ge.psb19_sw27](../devices/ge/psb19_sw27.cpp) | level, switch | 0 | 4 |
| [ge.ptapt_wh02](../devices/ge/ptapt_wh02.cpp) | switch | 0 | 2 |
| [gewiss.gwa1201](../devices/gewiss/gwa1201.cpp) | switch | 0 | 4 |
| [gewiss.gwa1221](../devices/gewiss/gwa1221.cpp) | level, switch | 0 | 12 |
| [gewiss.gwa1231](../devices/gewiss/gwa1231.cpp) | lift | 0 | 4 |
| [gewiss.gwa1501](../devices/gewiss/gwa1501.cpp) | battery | 0 | 4 |
| [gewiss.gwa1521](../devices/gewiss/gwa1521.cpp) | switch | 0 | 2 |
| [gewiss.gwa1522](../devices/gewiss/gwa1522.cpp) | switch | 0 | 2 |
| [gidealed.zc05m](../devices/gidealed/zc05m.cpp) | level, mired, switch | 0 | 6 |
| [giderwel.gd_zcrgb012](../devices/giderwel/gd_zcrgb012.cpp) | level, mired, switch | 0 | 6 |
| [giex.gx03](../devices/giex/gx03.cpp) | - | 5 | 8 |
| [girier.jr_zds01](../devices/girier/jr_zds01.cpp) | switch | 0 | 12 |
| [girier.tze284_4cqhd2ha](../devices/girier/tze284_4cqhd2ha.cpp) | - | 2 | 8 |
| [gise.gsks_zb](../devices/gise/gsks_zb.cpp) | - | 2 | 8 |
| [gledopto.gd_cz_006](../devices/gledopto/gd_cz_006.cpp) | level, switch | 0 | 4 |
| [gledopto.gl_b_001p](../devices/gledopto/gl_b_001p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_001z](../devices/gledopto/gl_b_001z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_001zs](../devices/gledopto/gl_b_001zs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_002p](../devices/gledopto/gl_b_002p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_003p](../devices/gledopto/gl_b_003p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_004p](../devices/gledopto/gl_b_004p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_007p](../devices/gledopto/gl_b_007p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_007z](../devices/gledopto/gl_b_007z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_007zs](../devices/gledopto/gl_b_007zs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_008p](../devices/gledopto/gl_b_008p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_008z](../devices/gledopto/gl_b_008z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_b_008zs](../devices/gledopto/gl_b_008zs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_003p](../devices/gledopto/gl_c_003p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_004p](../devices/gledopto/gl_c_004p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_006](../devices/gledopto/gl_c_006.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_006p](../devices/gledopto/gl_c_006p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_006s](../devices/gledopto/gl_c_006s.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_007_1id](../devices/gledopto/gl_c_007_1id.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_007_2id](../devices/gledopto/gl_c_007_2id.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_007p](../devices/gledopto/gl_c_007p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_007s](../devices/gledopto/gl_c_007s.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_008_1id](../devices/gledopto/gl_c_008_1id.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_008_2id](../devices/gledopto/gl_c_008_2id.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_008p](../devices/gledopto/gl_c_008p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_008s](../devices/gledopto/gl_c_008s.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_009](../devices/gledopto/gl_c_009.cpp) | level, switch | 0 | 4 |
| [gledopto.gl_c_009p](../devices/gledopto/gl_c_009p.cpp) | level, switch | 0 | 4 |
| [gledopto.gl_c_009s](../devices/gledopto/gl_c_009s.cpp) | level, switch | 0 | 4 |
| [gledopto.gl_c_103p](../devices/gledopto/gl_c_103p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_c_310p](../devices/gledopto/gl_c_310p.cpp) | switch | 0 | 2 |
| [gledopto.gl_d_001p](../devices/gledopto/gl_d_001p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_002p](../devices/gledopto/gl_d_002p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_003p](../devices/gledopto/gl_d_003p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_003z](../devices/gledopto/gl_d_003z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_003zs](../devices/gledopto/gl_d_003zs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_004p](../devices/gledopto/gl_d_004p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_004z](../devices/gledopto/gl_d_004z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_004zs](../devices/gledopto/gl_d_004zs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_005p](../devices/gledopto/gl_d_005p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_005z](../devices/gledopto/gl_d_005z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_005zs](../devices/gledopto/gl_d_005zs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_006p](../devices/gledopto/gl_d_006p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_007p](../devices/gledopto/gl_d_007p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_008p](../devices/gledopto/gl_d_008p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_009p](../devices/gledopto/gl_d_009p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_010p](../devices/gledopto/gl_d_010p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_013p](../devices/gledopto/gl_d_013p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_d_015p](../devices/gledopto/gl_d_015p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_001p](../devices/gledopto/gl_fl_001p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_004p](../devices/gledopto/gl_fl_004p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_004tz](../devices/gledopto/gl_fl_004tz.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_004tzs](../devices/gledopto/gl_fl_004tzs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_005p](../devices/gledopto/gl_fl_005p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_005tz](../devices/gledopto/gl_fl_005tz.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_005tzs](../devices/gledopto/gl_fl_005tzs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_006p](../devices/gledopto/gl_fl_006p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_006tz](../devices/gledopto/gl_fl_006tz.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_006tzs](../devices/gledopto/gl_fl_006tzs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_fl_007p](../devices/gledopto/gl_fl_007p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_g_001p](../devices/gledopto/gl_g_001p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_g_001z](../devices/gledopto/gl_g_001z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_g_001zs](../devices/gledopto/gl_g_001zs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_g_002p](../devices/gledopto/gl_g_002p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_g_003p](../devices/gledopto/gl_g_003p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_g_004p](../devices/gledopto/gl_g_004p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_g_005p](../devices/gledopto/gl_g_005p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_g_007z](../devices/gledopto/gl_g_007z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_g_101p](../devices/gledopto/gl_g_101p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_h_001](../devices/gledopto/gl_h_001.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_lb_001p](../devices/gledopto/gl_lb_001p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_mc_001](../devices/gledopto/gl_mc_001.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_mc_001p](../devices/gledopto/gl_mc_001p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_mc_002p](../devices/gledopto/gl_mc_002p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_p_101p](../devices/gledopto/gl_p_101p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_003z](../devices/gledopto/gl_s_003z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_004p](../devices/gledopto/gl_s_004p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_004z](../devices/gledopto/gl_s_004z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_004zs](../devices/gledopto/gl_s_004zs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_005z](../devices/gledopto/gl_s_005z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_006p](../devices/gledopto/gl_s_006p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_007p](../devices/gledopto/gl_s_007p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_007z](../devices/gledopto/gl_s_007z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_007zs](../devices/gledopto/gl_s_007zs.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_008z](../devices/gledopto/gl_s_008z.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_s_014p](../devices/gledopto/gl_s_014p.cpp) | level, mired, switch | 0 | 6 |
| [gledopto.gl_sd_001](../devices/gledopto/gl_sd_001.cpp) | level, switch | 0 | 4 |
| [gledopto.gl_sd_001p](../devices/gledopto/gl_sd_001p.cpp) | level, switch | 0 | 4 |
| [gledopto.gl_sd_002](../devices/gledopto/gl_sd_002.cpp) | switch | 0 | 2 |
| [gledopto.gl_sd_003p](../devices/gledopto/gl_sd_003p.cpp) | level, switch | 0 | 4 |
| [gledopto.gl_sd_301p](../devices/gledopto/gl_sd_301p.cpp) | level, switch | 0 | 4 |
| [gledopto.gl_spi_206p](../devices/gledopto/gl_spi_206p.cpp) | - | 6 | 8 |
| [gledopto.gl_w_001z](../devices/gledopto/gl_w_001z.cpp) | switch | 0 | 2 |
| [gluon.st001](../devices/gluon/st001.cpp) | - | 5 | 8 |
| [gmy_smart_bulb.b07kg5kf5r](../devices/gmy_smart_bulb/b07kg5kf5r.cpp) | level, mired, switch | 0 | 6 |
| [gs.bdhm8e27w70_i1](../devices/gs/bdhm8e27w70_i1.cpp) | level, mired, switch | 0 | 6 |
| [gs.brhm8e27w70_i1](../devices/gs/brhm8e27w70_i1.cpp) | level, mired, switch | 0 | 6 |
| [gs.skhmp30_i1](../devices/gs/skhmp30_i1.cpp) | switch | 0 | 6 |
| [gs.smhm_i1](../devices/gs/smhm_i1.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 5 |
| [gs.sohm_i1](../devices/gs/sohm_i1.cpp) | battery, contact, contact_attribute, low_battery, tamper, voltage | 0 | 5 |
| [gs.srhmp_i1](../devices/gs/srhmp_i1.cpp) | battery | 0 | 4 |
| [gs.sshm_i1](../devices/gs/sshm_i1.cpp) | battery, low_battery, smoke, tamper | 0 | 5 |
| [gs.sthm_i1h](../devices/gs/sthm_i1h.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [gs.swhm_i1](../devices/gs/swhm_i1.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 5 |
| [gumax.lst103](../devices/gumax/lst103.cpp) | level, mired, switch | 0 | 6 |
| [halemeier.ha_zbm_mw2](../devices/halemeier/ha_zbm_mw2.cpp) | action_off, action_on, battery, voltage | 0 | 8 |
| [halemeier.ha_zgmw2_e](../devices/halemeier/ha_zgmw2_e.cpp) | level, mired, switch | 0 | 6 |
| [halemeier.ha_zgmw2_s](../devices/halemeier/ha_zgmw2_s.cpp) | action_stop, battery | 0 | 32 |
| [halemeier.ha_zm12_24_1k](../devices/halemeier/ha_zm12_24_1k.cpp) | level, switch | 0 | 4 |
| [halemeier.ha_zm12_24_4k](../devices/halemeier/ha_zm12_24_4k.cpp) | level, switch | 0 | 4 |
| [halemeier.ha_zm12_24_mw2](../devices/halemeier/ha_zm12_24_mw2.cpp) | level, mired, switch | 0 | 6 |
| [halemeier.ha_zm12mw2_4k](../devices/halemeier/ha_zm12mw2_4k.cpp) | level, mired, switch | 0 | 6 |
| [halemeier.ha_zsm_mw2](../devices/halemeier/ha_zsm_mw2.cpp) | action_off, action_on, battery, voltage | 0 | 8 |
| [halemeier.ha_zx1](../devices/halemeier/ha_zx1.cpp) | action_off, action_on, action_stop, battery | 0 | 8 |
| [halo_smart_labs.halo](../devices/halo_smart_labs/halo.cpp) | battery, humidity, level, low_battery, mired, pressure, switch, tamper, temperature, voltage | 0 | 23 |
| [halo_smart_labs.halo_e359f8ef](../devices/halo_smart_labs/halo_e359f8ef.cpp) | battery, humidity, level, low_battery, mired, pressure, switch, tamper, temperature, voltage | 0 | 25 |
| [hampton_bay.54668161](../devices/hampton_bay/54668161.cpp) | level, mired, switch | 0 | 6 |
| [hampton_bay.99432](../devices/hampton_bay/99432.cpp) | level, switch | 0 | 6 |
| [handshake_finland.2619839](../devices/handshake_finland/2619839.cpp) | level, switch | 0 | 4 |
| [haozee.hz_sl10](../devices/haozee/hz_sl10.cpp) | - | 11 | 8 |
| [haozee.hz_wt02](../devices/haozee/hz_wt02.cpp) | battery, switch | 0 | 5 |
| [heat_decor.hd_t1000](../devices/heat_decor/hd_t1000.cpp) | - | 13 | 8 |
| [heathub.hhst001](../devices/heathub/hhst001.cpp) | - | 14 | 8 |
| [heatit.1444420](../devices/heatit/1444420.cpp) | level, switch | 0 | 4 |
| [heatzy.micro_duo](../devices/heatzy/micro_duo.cpp) | switch | 0 | 13 |
| [heiman.c1_m](../devices/heiman/c1_m.cpp) | battery, carbon_monoxide, low_battery, temperature, test | 0 | 11 |
| [heiman.d1_e](../devices/heiman/d1_e.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 7 |
| [heiman.d1_efa](../devices/heiman/d1_efa.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [heiman.h1_e](../devices/heiman/h1_e.cpp) | battery | 0 | 8 |
| [heiman.heiman_m1](../devices/heiman/heiman_m1.cpp) | contact, low_battery, tamper | 0 | 1 |
| [heiman.hm1rc_2_e](../devices/heiman/hm1rc_2_e.cpp) | battery, voltage | 0 | 4 |
| [heiman.hm_5ha_e](../devices/heiman/hm_5ha_e.cpp) | alarm, battery, low_battery, tamper, temperature, test | 0 | 9 |
| [heiman.hm_636thv_ac_m](../devices/heiman/hm_636thv_ac_m.cpp) | battery, humidity, low_battery, smoke, temperature, test | 0 | 13 |
| [heiman.hm_722esy_e_plus](../devices/heiman/hm_722esy_e_plus.cpp) | battery, carbon_monoxide, low_battery, temperature, test | 0 | 11 |
| [heiman.hs15a_m](../devices/heiman/hs15a_m.cpp) | battery, low_battery, smoke, tamper | 0 | 5 |
| [heiman.hs1ca_e](../devices/heiman/hs1ca_e.cpp) | battery, carbon_monoxide, low_battery, tamper, voltage | 0 | 3 |
| [heiman.hs1ca_e_plus](../devices/heiman/hs1ca_e_plus.cpp) | battery, carbon_monoxide, low_battery, temperature, test | 0 | 11 |
| [heiman.hs1ca_m](../devices/heiman/hs1ca_m.cpp) | battery, carbon_monoxide, low_battery, tamper, voltage | 0 | 3 |
| [heiman.hs1cg](../devices/heiman/hs1cg.cpp) | gas, low_battery, tamper | 0 | 1 |
| [heiman.hs1cg_e](../devices/heiman/hs1cg_e.cpp) | gas, low_battery, tamper | 0 | 1 |
| [heiman.hs1cg_e_3_0](../devices/heiman/hs1cg_e_3_0.cpp) | low_battery, tamper | 0 | 1 |
| [heiman.hs1cg_h](../devices/heiman/hs1cg_h.cpp) | gas, low_battery, tamper | 0 | 1 |
| [heiman.hs1cg_m](../devices/heiman/hs1cg_m.cpp) | gas, low_battery, tamper | 0 | 1 |
| [heiman.hs1cg_m_0d336232](../devices/heiman/hs1cg_m_0d336232.cpp) | low_battery, tamper | 0 | 1 |
| [heiman.hs1ds](../devices/heiman/hs1ds.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [heiman.hs1eb_hs1eb_e](../devices/heiman/hs1eb_hs1eb_e.cpp) | battery, voltage | 0 | 3 |
| [heiman.hs1ht](../devices/heiman/hs1ht.cpp) | humidity, temperature, voltage | 0 | 6 |
| [heiman.hs1ht_n](../devices/heiman/hs1ht_n.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [heiman.hs1irc](../devices/heiman/hs1irc.cpp) | battery, voltage | 0 | 5 |
| [heiman.hs1mis_3_0](../devices/heiman/hs1mis_3_0.cpp) | battery, occupancy, voltage | 0 | 6 |
| [heiman.hs1ms_ef](../devices/heiman/hs1ms_ef.cpp) | low_battery, motion, tamper | 0 | 1 |
| [heiman.hs1ms_m](../devices/heiman/hs1ms_m.cpp) | low_battery, motion, tamper | 0 | 1 |
| [heiman.hs1rc_em](../devices/heiman/hs1rc_em.cpp) | battery, voltage | 0 | 4 |
| [heiman.hs1rc_n](../devices/heiman/hs1rc_n.cpp) | battery, voltage | 0 | 4 |
| [heiman.hs1rgb](../devices/heiman/hs1rgb.cpp) | level, mired, switch | 0 | 6 |
| [heiman.hs1rm_e](../devices/heiman/hs1rm_e.cpp) | switch | 0 | 8 |
| [heiman.hs1sa_e](../devices/heiman/hs1sa_e.cpp) | battery, low_battery, smoke, tamper, test, voltage | 0 | 5 |
| [heiman.hs1sa_e_lover](../devices/heiman/hs1sa_e_lover.cpp) | battery, low_battery, smoke, test | 0 | 7 |
| [heiman.hs1sa_e_plus](../devices/heiman/hs1sa_e_plus.cpp) | battery, low_battery, smoke, tamper, temperature, test, voltage | 0 | 9 |
| [heiman.hs1vs_ef](../devices/heiman/hs1vs_ef.cpp) | battery, low_battery, tamper, vibration, voltage | 0 | 3 |
| [heiman.hs1vs_n](../devices/heiman/hs1vs_n.cpp) | battery, low_battery, tamper, vibration, voltage | 0 | 3 |
| [heiman.hs1wl_hs3wl](../devices/heiman/hs1wl_hs3wl.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [heiman.hs1zt](../devices/heiman/hs1zt.cpp) | switch | 0 | 2 |
| [heiman.hs2aq_ef_3_0](../devices/heiman/hs2aq_ef_3_0.cpp) | battery, humidity, temperature | 0 | 12 |
| [heiman.hs2aq_em](../devices/heiman/hs2aq_em.cpp) | battery, humidity, temperature, voltage | 0 | 12 |
| [heiman.hs2db](../devices/heiman/hs2db.cpp) | battery, voltage | 0 | 3 |
| [heiman.hs2esk_e](../devices/heiman/hs2esk_e.cpp) | switch | 0 | 4 |
| [heiman.hs2fd_ef1_3_0](../devices/heiman/hs2fd_ef1_3_0.cpp) | occupancy | 0 | 6 |
| [heiman.hs2ht](../devices/heiman/hs2ht.cpp) | battery, humidity, temperature | 0 | 8 |
| [heiman.hs2nlv](../devices/heiman/hs2nlv.cpp) | humidity, level, mired, switch, temperature | 0 | 12 |
| [heiman.hs2rnl](../devices/heiman/hs2rnl.cpp) | battery, switch, voltage | 0 | 4 |
| [heiman.hs2sa_1](../devices/heiman/hs2sa_1.cpp) | - | 2 | 8 |
| [heiman.hs2sa_ef_3_0](../devices/heiman/hs2sa_ef_3_0.cpp) | battery, low_battery, smoke, tamper, test, voltage | 0 | 5 |
| [heiman.hs2sk](../devices/heiman/hs2sk.cpp) | switch | 0 | 6 |
| [heiman.hs2sk_nxp](../devices/heiman/hs2sk_nxp.cpp) | switch | 0 | 4 |
| [heiman.hs2ss](../devices/heiman/hs2ss.cpp) | battery, voltage | 0 | 7 |
| [heiman.hs2ss_e_v03](../devices/heiman/hs2ss_e_v03.cpp) | battery, voltage | 0 | 3 |
| [heiman.hs2sw1a_hs2sw1a_n](../devices/heiman/hs2sw1a_hs2sw1a_n.cpp) | switch | 0 | 4 |
| [heiman.hs2sw2a_hs2sw2a_n](../devices/heiman/hs2sw2a_hs2sw2a_n.cpp) | switch | 0 | 4 |
| [heiman.hs2sw3a_hs2sw3a_n](../devices/heiman/hs2sw3a_hs2sw3a_n.cpp) | switch | 0 | 4 |
| [heiman.hs2td](../devices/heiman/hs2td.cpp) | battery, contact, contact_attribute, humidity, low_battery, temperature | 0 | 11 |
| [heiman.hs2vtd](../devices/heiman/hs2vtd.cpp) | battery, contact, contact_attribute, humidity, low_battery, temperature | 0 | 11 |
| [heiman.hs2wd_e](../devices/heiman/hs2wd_e.cpp) | battery | 0 | 4 |
| [heiman.hs2wd_ef](../devices/heiman/hs2wd_ef.cpp) | battery | 0 | 4 |
| [heiman.hs2wds](../devices/heiman/hs2wds.cpp) | level, mired, switch | 0 | 6 |
| [heiman.hs2wdsc_e](../devices/heiman/hs2wdsc_e.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 10 |
| [heiman.hs2wdsr_e](../devices/heiman/hs2wdsr_e.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 9 |
| [heiman.hs2wl](../devices/heiman/hs2wl.cpp) | battery, temperature, water_leak | 0 | 7 |
| [heiman.hs3aq](../devices/heiman/hs3aq.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [heiman.hs3cg](../devices/heiman/hs3cg.cpp) | low_battery, tamper | 0 | 1 |
| [heiman.hs3ds](../devices/heiman/hs3ds.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [heiman.hs3ht](../devices/heiman/hs3ht.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [heiman.hs3ms](../devices/heiman/hs3ms.cpp) | low_battery, motion, tamper | 0 | 1 |
| [heiman.hs3sa_hs1sa](../devices/heiman/hs3sa_hs1sa.cpp) | battery, low_battery, smoke, tamper, test, voltage | 0 | 5 |
| [heiman.hs8ds_efa](../devices/heiman/hs8ds_efa.cpp) | battery, contact, contact_attribute, low_battery | 0 | 5 |
| [heiman.hs8mis_ef1_3_0](../devices/heiman/hs8mis_ef1_3_0.cpp) | occupancy | 0 | 6 |
| [heiman.hs8mls_ef1_3_0](../devices/heiman/hs8mls_ef1_3_0.cpp) | occupancy, switch | 0 | 8 |
| [heiman.hs8os_ef1_3_0](../devices/heiman/hs8os_ef1_3_0.cpp) | occupancy | 0 | 6 |
| [heiman.hs9ms_e](../devices/heiman/hs9ms_e.cpp) | battery, low_battery, motion, motion_attribute, tamper | 0 | 9 |
| [heiman.hs_720es_zb](../devices/heiman/hs_720es_zb.cpp) | battery, carbon_monoxide, low_battery, tamper | 0 | 5 |
| [heiman.l1_e](../devices/heiman/l1_e.cpp) | battery, low_battery, water_leak | 0 | 7 |
| [heiman.m1p_e](../devices/heiman/m1p_e.cpp) | battery, humidity, occupancy, temperature | 0 | 12 |
| [heiman.pir_tpv12](../devices/heiman/pir_tpv12.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 5 |
| [heiman.s1_e](../devices/heiman/s1_e.cpp) | battery, humidity, low_battery, smoke, temperature, test | 0 | 11 |
| [heiman.s1_m](../devices/heiman/s1_m.cpp) | battery, low_battery, smoke, temperature, test | 0 | 9 |
| [heiman.s1_tl](../devices/heiman/s1_tl.cpp) | battery, humidity, low_battery, smoke, temperature, test | 0 | 11 |
| [heiman.s1_tl_ai](../devices/heiman/s1_tl_ai.cpp) | battery, humidity, low_battery, smoke, temperature, test | 0 | 12 |
| [heiman.s2_e_edge](../devices/heiman/s2_e_edge.cpp) | battery, low_battery, smoke, tamper, temperature, test | 0 | 9 |
| [heiman.sc6](../devices/heiman/sc6.cpp) | battery, humidity, low_battery, smoke, temperature, test | 0 | 17 |
| [heimgard_technologies.hc_bpw4_1](../devices/heimgard_technologies/hc_bpw4_1.cpp) | action_stop, battery | 0 | 27 |
| [heimgard_technologies.hc_iwdim_1](../devices/heimgard_technologies/hc_iwdim_1.cpp) | level, switch | 0 | 8 |
| [heimgard_technologies.hc_iwswi_1](../devices/heimgard_technologies/hc_iwswi_1.cpp) | switch | 0 | 2 |
| [heimgard_technologies.hc_slm_1](../devices/heimgard_technologies/hc_slm_1.cpp) | battery, voltage | 0 | 8 |
| [heimgard_technologies.ht_dwm_2](../devices/heimgard_technologies/ht_dwm_2.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [heimgard_technologies.ht_ins_2](../devices/heimgard_technologies/ht_ins_2.cpp) | battery | 0 | 2 |
| [heimgard_technologies.ht_mot_2](../devices/heimgard_technologies/ht_mot_2.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 5 |
| [heimgard_technologies.ht_slm_2](../devices/heimgard_technologies/ht_slm_2.cpp) | battery, voltage | 0 | 6 |
| [heimgard_technologies.ht_slm_3](../devices/heimgard_technologies/ht_slm_3.cpp) | battery, voltage | 0 | 6 |
| [heimgard_technologies.ht_smo_2](../devices/heimgard_technologies/ht_smo_2.cpp) | battery, low_battery, smoke, tamper, voltage | 0 | 5 |
| [hej.glsk3zb_1711](../devices/hej/glsk3zb_1711.cpp) | switch | 0 | 2 |
| [hej.glsk3zb_1712](../devices/hej/glsk3zb_1712.cpp) | switch | 0 | 2 |
| [hej.glsk3zb_1713](../devices/hej/glsk3zb_1713.cpp) | switch | 0 | 2 |
| [hej.glsk6zb_1714](../devices/hej/glsk6zb_1714.cpp) | switch | 0 | 2 |
| [hej.glsk6zb_1715](../devices/hej/glsk6zb_1715.cpp) | switch | 0 | 2 |
| [hej.glsk6zb_1716](../devices/hej/glsk6zb_1716.cpp) | switch | 0 | 2 |
| [hej.kkz_do021](../devices/hej/kkz_do021.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [hej.kkz_mo021](../devices/hej/kkz_mo021.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 3 |
| [hejhome.gkz_lb431rgbcw_e26](../devices/hejhome/gkz_lb431rgbcw_e26.cpp) | level, mired, switch | 0 | 6 |
| [hfh_solutions.303_0136](../devices/hfh_solutions/303_0136.cpp) | level, mired, switch | 0 | 6 |
| [hilux.d160_zg](../devices/hilux/d160_zg.cpp) | level, switch | 0 | 4 |
| [hilux.dz8](../devices/hilux/dz8.cpp) | level, mired, switch | 0 | 6 |
| [hive.1613v](../devices/hive/1613v.cpp) | switch | 0 | 4 |
| [hive.dws003](../devices/hive/dws003.cpp) | battery, contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [hive.fwgu10bulb02uk](../devices/hive/fwgu10bulb02uk.cpp) | level, switch | 0 | 4 |
| [hive.fwgu10bulb03uk](../devices/hive/fwgu10bulb03uk.cpp) | level, switch | 0 | 4 |
| [hive.halightdimwwb22](../devices/hive/halightdimwwb22.cpp) | level, switch | 0 | 4 |
| [hive.halightdimwwe14](../devices/hive/halightdimwwe14.cpp) | level, switch | 0 | 4 |
| [hive.halightdimwwe27](../devices/hive/halightdimwwe27.cpp) | level, switch | 0 | 4 |
| [hive.hv_ce14cxzb6](../devices/hive/hv_ce14cxzb6.cpp) | level, mired, switch | 0 | 6 |
| [hive.hv_gscxzb229b](../devices/hive/hv_gscxzb229b.cpp) | level, mired, switch | 0 | 6 |
| [hive.hv_gscxzb269](../devices/hive/hv_gscxzb269.cpp) | level, mired, switch | 0 | 6 |
| [hive.hv_gscxzb279_hv_gscxzb229_hv_gscxzb229k](../devices/hive/hv_gscxzb279_hv_gscxzb229_hv_gscxzb229k.cpp) | level, mired, switch | 0 | 6 |
| [hive.hv_gucxzb5](../devices/hive/hv_gucxzb5.cpp) | level, mired, switch | 0 | 6 |
| [hive.keypad001](../devices/hive/keypad001.cpp) | low_battery, tamper, voltage | 0 | 8 |
| [hive.mot003](../devices/hive/mot003.cpp) | battery, temperature, voltage | 0 | 7 |
| [hive.otr1](../devices/hive/otr1.cpp) | heating, local_temperature | 0 | 3 |
| [hive.slr1](../devices/hive/slr1.cpp) | heating, local_temperature | 0 | 3 |
| [hive.slr1b](../devices/hive/slr1b.cpp) | heating, local_temperature | 0 | 3 |
| [hive.slr1c](../devices/hive/slr1c.cpp) | heating, local_temperature | 0 | 3 |
| [hive.slr1d](../devices/hive/slr1d.cpp) | heating, local_temperature | 0 | 3 |
| [hive.slr2](../devices/hive/slr2.cpp) | heating, local_temperature | 0 | 3 |
| [hive.slr2b](../devices/hive/slr2b.cpp) | heating, local_temperature | 0 | 3 |
| [hive.slr2c](../devices/hive/slr2c.cpp) | heating, local_temperature | 0 | 3 |
| [hive.slt2](../devices/hive/slt2.cpp) | temperature, voltage | 0 | 4 |
| [hive.slt3](../devices/hive/slt3.cpp) | battery, voltage | 0 | 2 |
| [hive.slt3b](../devices/hive/slt3b.cpp) | battery, voltage | 0 | 2 |
| [hive.slt3c](../devices/hive/slt3c.cpp) | battery, voltage | 0 | 2 |
| [hive.slt3d](../devices/hive/slt3d.cpp) | battery, voltage | 0 | 2 |
| [hive.slt6](../devices/hive/slt6.cpp) | battery, voltage | 0 | 2 |
| [hive.slt6b](../devices/hive/slt6b.cpp) | battery, temperature | 0 | 4 |
| [hive.uk7004240](../devices/hive/uk7004240.cpp) | battery, heating, local_temperature | 0 | 9 |
| [hive.wpt1](../devices/hive/wpt1.cpp) | battery, voltage | 0 | 2 |
| [hobeian.zg_101z_d](../devices/hobeian/zg_101z_d.cpp) | battery, voltage | 0 | 14 |
| [hobeian.zg_101zd](../devices/hobeian/zg_101zd.cpp) | action_toggle, battery, voltage | 0 | 20 |
| [hobeian.zg_102z](../devices/hobeian/zg_102z.cpp) | - | 1 | 8 |
| [hobeian.zg_102za](../devices/hobeian/zg_102za.cpp) | contact, contact_attribute, low_battery, tamper, voltage | 0 | 5 |
| [hobeian.zg_102zl](../devices/hobeian/zg_102zl.cpp) | - | 3 | 8 |
| [hobeian.zg_102zm](../devices/hobeian/zg_102zm.cpp) | - | 2 | 8 |
| [hobeian.zg_106z](../devices/hobeian/zg_106z.cpp) | battery, voltage | 0 | 6 |
| [hobeian.zg_107z](../devices/hobeian/zg_107z.cpp) | - | 12 | 8 |
| [hobeian.zg_204z](../devices/hobeian/zg_204z.cpp) | battery, motion_attribute, voltage | 0 | 5 |
| [hobeian.zg_204z_z](../devices/hobeian/zg_204z_z.cpp) | battery, occupancy, switch, voltage | 0 | 10 |
| [hobeian.zg_204ze](../devices/hobeian/zg_204ze.cpp) | - | 6 | 8 |
| [hobeian.zg_204zh](../devices/hobeian/zg_204zh.cpp) | - | 13 | 8 |
| [hobeian.zg_204zk](../devices/hobeian/zg_204zk.cpp) | - | 7 | 8 |
| [hobeian.zg_204zl](../devices/hobeian/zg_204zl.cpp) | - | 6 | 8 |
| [hobeian.zg_204zl_z](../devices/hobeian/zg_204zl_z.cpp) | battery, occupancy, switch, voltage | 0 | 14 |
| [hobeian.zg_204zm](../devices/hobeian/zg_204zm.cpp) | - | 7 | 10 |
| [hobeian.zg_204zq](../devices/hobeian/zg_204zq.cpp) | - | 9 | 8 |
| [hobeian.zg_204zs_z](../devices/hobeian/zg_204zs_z.cpp) | battery, occupancy, switch, voltage | 0 | 14 |
| [hobeian.zg_204zv](../devices/hobeian/zg_204zv.cpp) | - | 10 | 8 |
| [hobeian.zg_204zv1_z](../devices/hobeian/zg_204zv1_z.cpp) | battery, occupancy, switch, voltage | 0 | 14 |
| [hobeian.zg_204zv2_th_z](../devices/hobeian/zg_204zv2_th_z.cpp) | battery, humidity, occupancy, switch, temperature, voltage | 0 | 20 |
| [hobeian.zg_204zv2_z](../devices/hobeian/zg_204zv2_z.cpp) | battery, occupancy, switch, voltage | 0 | 14 |
| [hobeian.zg_204zv_z](../devices/hobeian/zg_204zv_z.cpp) | battery, humidity, occupancy, switch, temperature, voltage | 0 | 20 |
| [hobeian.zg_204zx](../devices/hobeian/zg_204zx.cpp) | - | 12 | 8 |
| [hobeian.zg_205z_a](../devices/hobeian/zg_205z_a.cpp) | - | 11 | 8 |
| [hobeian.zg_205zl](../devices/hobeian/zg_205zl.cpp) | - | 10 | 8 |
| [hobeian.zg_210z](../devices/hobeian/zg_210z.cpp) | - | 9 | 8 |
| [hobeian.zg_222z](../devices/hobeian/zg_222z.cpp) | battery, low_battery, tamper, voltage | 0 | 3 |
| [hobeian.zg_223z](../devices/hobeian/zg_223z.cpp) | - | 4 | 8 |
| [hobeian.zg_223z_z](../devices/hobeian/zg_223z_z.cpp) | battery, temperature, voltage | 0 | 18 |
| [hobeian.zg_225z](../devices/hobeian/zg_225z.cpp) | - | 3 | 8 |
| [hobeian.zg_226z](../devices/hobeian/zg_226z.cpp) | - | 3 | 8 |
| [hobeian.zg_227zp](../devices/hobeian/zg_227zp.cpp) | - | 10 | 8 |
| [hobeian.zg_228z](../devices/hobeian/zg_228z.cpp) | - | 4 | 8 |
| [hobeian.zg_229z](../devices/hobeian/zg_229z.cpp) | - | 5 | 8 |
| [hobeian.zg_301z](../devices/hobeian/zg_301z.cpp) | switch | 0 | 12 |
| [hobeian.zg_301z_2ch](../devices/hobeian/zg_301z_2ch.cpp) | switch | 0 | 12 |
| [hobeian.zg_301z_3ch](../devices/hobeian/zg_301z_3ch.cpp) | switch | 0 | 12 |
| [hobeian.zg_301z_moto](../devices/hobeian/zg_301z_moto.cpp) | - | 4 | 8 |
| [hobeian.zg_302zl](../devices/hobeian/zg_302zl.cpp) | - | 6 | 8 |
| [hobeian.zg_302zm](../devices/hobeian/zg_302zm.cpp) | - | 10 | 8 |
| [hobeian.zg_303z](../devices/hobeian/zg_303z.cpp) | - | 10 | 8 |
| [hobeian.zg_303z_z](../devices/hobeian/zg_303z_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [hobeian.zg_305z](../devices/hobeian/zg_305z.cpp) | switch | 0 | 10 |
| [hobeian.zg_307z](../devices/hobeian/zg_307z.cpp) | - | 24 | 8 |
| [hobeian.zg_308z](../devices/hobeian/zg_308z.cpp) | - | 7 | 8 |
| [hobeian.zg_ir01](../devices/hobeian/zg_ir01.cpp) | battery, voltage | 22 | 16 |
| [hoftronic.hd300w_zb](../devices/hoftronic/hd300w_zb.cpp) | level, switch | 0 | 4 |
| [homcloud.hy_szlumpir](../devices/homcloud/hy_szlumpir.cpp) | - | 2 | 8 |
| [homeseer.ds150zb](../devices/homeseer/ds150zb.cpp) | battery, contact, contact_attribute, low_battery | 0 | 5 |
| [hommyn.ms_20_z](../devices/hommyn/ms_20_z.cpp) | battery, voltage | 0 | 3 |
| [hommyn.ws_20_z](../devices/hommyn/ws_20_z.cpp) | low_battery, tamper, water_leak | 0 | 1 |
| [homycloud.ept_a30z_gy_pl](../devices/homycloud/ept_a30z_gy_pl.cpp) | - | 11 | 8 |
| [honyar.u2_86k11nd10_zd](../devices/honyar/u2_86k11nd10_zd.cpp) | switch | 0 | 2 |
| [honyar.u2_86k21nd10_zd](../devices/honyar/u2_86k21nd10_zd.cpp) | switch | 0 | 2 |
| [honyar.u2_86k31nd10_zd](../devices/honyar/u2_86k31nd10_zd.cpp) | switch | 0 | 2 |
| [honyar.u86k31nd6](../devices/honyar/u86k31nd6.cpp) | switch | 0 | 2 |
| [honyar.u86z13a16_zjh_ha](../devices/honyar/u86z13a16_zjh_ha.cpp) | switch | 0 | 6 |
| [honyar.u86z223a10_zju01_gd](../devices/honyar/u86z223a10_zju01_gd.cpp) | switch | 0 | 6 |
| [hornbach.10011722](../devices/hornbach/10011722.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10011723](../devices/hornbach/10011723.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10011724](../devices/hornbach/10011724.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10011725](../devices/hornbach/10011725.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10297665](../devices/hornbach/10297665.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10297666](../devices/hornbach/10297666.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10297667](../devices/hornbach/10297667.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10447293](../devices/hornbach/10447293.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10454466](../devices/hornbach/10454466.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10454467](../devices/hornbach/10454467.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10454468](../devices/hornbach/10454468.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10454469](../devices/hornbach/10454469.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10454470](../devices/hornbach/10454470.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10454471](../devices/hornbach/10454471.cpp) | level, mired, switch | 0 | 6 |
| [hornbach.10731781](../devices/hornbach/10731781.cpp) | battery, contact, contact_attribute, low_battery | 0 | 5 |
| [hysyiot.hs206z](../devices/hysyiot/hs206z.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 3 | 13 |
| [hysyiot.hs207z](../devices/hysyiot/hs207z.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 14 | 13 |
| [hysyiot.hs208z](../devices/hysyiot/hs208z.cpp) | battery, motion, motion_attribute | 15 | 13 |
| [hysyiot.hs209z](../devices/hysyiot/hs209z.cpp) | battery, low_battery, motion, motion_attribute | 0 | 13 |
| [hysyiot.hs300tf](../devices/hysyiot/hs300tf.cpp) | - | 16 | 8 |
| [hzc_electric.d077_zg](../devices/hzc_electric/d077_zg.cpp) | level, switch | 0 | 4 |
| [hzc_electric.d086_zg](../devices/hzc_electric/d086_zg.cpp) | level, switch | 0 | 4 |
| [hzc_electric.d692_zg](../devices/hzc_electric/d692_zg.cpp) | level, switch | 0 | 8 |
| [hzc_electric.s093th_zg](../devices/hzc_electric/s093th_zg.cpp) | humidity, temperature | 0 | 6 |
| [hzc_electric.s900w_zg](../devices/hzc_electric/s900w_zg.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [hzc_electric.s902m_zg](../devices/hzc_electric/s902m_zg.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 5 |
| [hzc_electric.t000r_zg](../devices/hzc_electric/t000r_zg.cpp) | battery, heating, local_temperature | 0 | 10 |
| [ialarm.sp02_zb001](../devices/ialarm/sp02_zb001.cpp) | - | 2 | 8 |
| [icasa.iczb_b1fc60_b3fc64_b2fc95_b2fc125](../devices/icasa/iczb_b1fc60_b3fc64_b2fc95_b2fc125.cpp) | level, mired, switch | 0 | 6 |
| [icasa.iczb_dc11](../devices/icasa/iczb_dc11.cpp) | level, switch | 0 | 4 |
| [icasa.iczb_iw11d](../devices/icasa/iczb_iw11d.cpp) | level, switch | 0 | 4 |
| [icasa.iczb_iw11sw](../devices/icasa/iczb_iw11sw.cpp) | switch | 0 | 2 |
| [icasa.iczb_iw21d](../devices/icasa/iczb_iw21d.cpp) | level, switch | 0 | 10 |
| [icasa.iczb_kpd12](../devices/icasa/iczb_kpd12.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 8 |
| [icasa.iczb_kpd14s](../devices/icasa/iczb_kpd14s.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 10 |
| [icasa.iczb_kpd18s](../devices/icasa/iczb_kpd18s.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 10 |
| [icasa.iczb_r11d](../devices/icasa/iczb_r11d.cpp) | level, switch | 0 | 4 |
| [icasa.iczb_r12d](../devices/icasa/iczb_r12d.cpp) | level, switch | 0 | 4 |
| [icasa.iczb_rm11s](../devices/icasa/iczb_rm11s.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 9 |
| [idinio.0140302](../devices/idinio/0140302.cpp) | level, switch | 0 | 4 |
| [ihorn.ho_09zb](../devices/ihorn/ho_09zb.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [ihorn.lh03121](../devices/ihorn/lh03121.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [ihorn.lh_09521](../devices/ihorn/lh_09521.cpp) | low_battery, tamper | 0 | 3 |
| [ihorn.lh_32zb](../devices/ihorn/lh_32zb.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [ihorn.lh_990f](../devices/ihorn/lh_990f.cpp) | low_battery, motion, tamper | 0 | 1 |
| [ihorn.lh_990zb](../devices/ihorn/lh_990zb.cpp) | low_battery, motion, tamper | 0 | 1 |
| [ihorn.lh_992zb](../devices/ihorn/lh_992zb.cpp) | low_battery, motion, tamper | 0 | 1 |
| [ihseno.ts0601_human_presence](../devices/ihseno/ts0601_human_presence.cpp) | - | 1 | 8 |
| [ihseno.tz3000_pgq7ormg](../devices/ihseno/tz3000_pgq7ormg.cpp) | switch | 0 | 12 |
| [ihseno.zc_w1](../devices/ihseno/zc_w1.cpp) | battery, humidity, temperature | 0 | 6 |
| [ikea.90504044](../devices/ikea/90504044.cpp) | level, mired, switch | 0 | 6 |
| [ikea.e1524_e1810](../devices/ikea/e1524_e1810.cpp) | battery | 0 | 13 |
| [ikea.e1525_e1745](../devices/ikea/e1525_e1745.cpp) | battery | 0 | 4 |
| [ikea.e160x_e170x_e190x](../devices/ikea/e160x_e170x_e190x.cpp) | switch | 0 | 2 |
| [ikea.e1743](../devices/ikea/e1743.cpp) | action_stop, battery | 0 | 14 |
| [ikea.e1744](../devices/ikea/e1744.cpp) | action_stop, battery | 0 | 14 |
| [ikea.e1757](../devices/ikea/e1757.cpp) | battery, lift_inverse | 0 | 4 |
| [ikea.e1766](../devices/ikea/e1766.cpp) | battery | 0 | 5 |
| [ikea.e1812](../devices/ikea/e1812.cpp) | action_stop, battery | 0 | 14 |
| [ikea.e1836](../devices/ikea/e1836.cpp) | switch | 0 | 2 |
| [ikea.e1841](../devices/ikea/e1841.cpp) | battery | 0 | 6 |
| [ikea.e1842](../devices/ikea/e1842.cpp) | switch, water_leak | 0 | 5 |
| [ikea.e1926](../devices/ikea/e1926.cpp) | battery, lift_inverse | 0 | 4 |
| [ikea.e2001_e2002_e2313](../devices/ikea/e2001_e2002_e2313.cpp) | action_stop, battery | 0 | 17 |
| [ikea.e2013](../devices/ikea/e2013.cpp) | battery, contact, contact_attribute, voltage | 0 | 6 |
| [ikea.e2102](../devices/ikea/e2102.cpp) | battery, lift_inverse | 0 | 4 |
| [ikea.e2103](../devices/ikea/e2103.cpp) | battery, lift_inverse | 0 | 4 |
| [ikea.e2112](../devices/ikea/e2112.cpp) | humidity, temperature | 0 | 8 |
| [ikea.e2123](../devices/ikea/e2123.cpp) | battery, voltage | 0 | 15 |
| [ikea.e2134](../devices/ikea/e2134.cpp) | battery, occupancy, voltage | 0 | 8 |
| [ikea.e2201](../devices/ikea/e2201.cpp) | action_stop, battery, voltage | 0 | 14 |
| [ikea.e2202](../devices/ikea/e2202.cpp) | battery, voltage, water_leak | 0 | 5 |
| [ikea.e2213](../devices/ikea/e2213.cpp) | battery, voltage | 0 | 8 |
| [ikea.e22x4](../devices/ikea/e22x4.cpp) | switch | 0 | 4 |
| [ikea.e22xx](../devices/ikea/e22xx.cpp) | switch | 0 | 8 |
| [ikea.e2435_e2491](../devices/ikea/e2435_e2491.cpp) | switch | 0 | 2 |
| [ikea.e2435_na](../devices/ikea/e2435_na.cpp) | switch | 0 | 2 |
| [ikea.e2489](../devices/ikea/e2489.cpp) | action_stop, battery, voltage | 0 | 15 |
| [ikea.e2490](../devices/ikea/e2490.cpp) | action_stop, battery, voltage | 0 | 15 |
| [ikea.e2499](../devices/ikea/e2499.cpp) | level, mired, switch | 0 | 6 |
| [ikea.g2015](../devices/ikea/g2015.cpp) | level, switch | 0 | 4 |
| [ikea.icpshc24_10eu_il_1_icpshc24_10eu_il_2](../devices/ikea/icpshc24_10eu_il_1_icpshc24_10eu_il_2.cpp) | level, switch | 0 | 4 |
| [ikea.icpshc24_30_il44_1](../devices/ikea/icpshc24_30_il44_1.cpp) | level, switch | 0 | 4 |
| [ikea.icpshc24_30eu_il_1_icpshc24_10eu_il_2](../devices/ikea/icpshc24_30eu_il_1_icpshc24_10eu_il_2.cpp) | level, switch | 0 | 4 |
| [ikea.ictc_g_1](../devices/ikea/ictc_g_1.cpp) | action_stop, battery_full | 0 | 10 |
| [ikea.kajplats_cws](../devices/ikea/kajplats_cws.cpp) | level, mired, switch | 0 | 6 |
| [ikea.kajplats_ws](../devices/ikea/kajplats_ws.cpp) | level, mired, switch | 0 | 6 |
| [ikea.kajplats_ws_clear](../devices/ikea/kajplats_ws_clear.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l1527](../devices/ikea/l1527.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l1528](../devices/ikea/l1528.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l1529](../devices/ikea/l1529.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l1530](../devices/ikea/l1530.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l1531](../devices/ikea/l1531.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l2112](../devices/ikea/l2112.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l2205](../devices/ikea/l2205.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l2206](../devices/ikea/l2206.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l2207](../devices/ikea/l2207.cpp) | level, mired, switch | 0 | 6 |
| [ikea.l2208](../devices/ikea/l2208.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1536g5](../devices/ikea/led1536g5.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1537r6_led1739r5](../devices/ikea/led1537r6_led1739r5.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1545g12](../devices/ikea/led1545g12.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1546g12](../devices/ikea/led1546g12.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1622g12](../devices/ikea/led1622g12.cpp) | level, switch | 0 | 4 |
| [ikea.led1623g12](../devices/ikea/led1623g12.cpp) | level, switch | 0 | 4 |
| [ikea.led1624g9](../devices/ikea/led1624g9.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1649c5](../devices/ikea/led1649c5.cpp) | level, switch | 0 | 4 |
| [ikea.led1650r5](../devices/ikea/led1650r5.cpp) | level, switch | 0 | 4 |
| [ikea.led1732g11](../devices/ikea/led1732g11.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1733g7](../devices/ikea/led1733g7.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1736g9](../devices/ikea/led1736g9.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1738g7](../devices/ikea/led1738g7.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1835c6](../devices/ikea/led1835c6.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1836g9](../devices/ikea/led1836g9.cpp) | level, switch | 0 | 4 |
| [ikea.led1837r5](../devices/ikea/led1837r5.cpp) | level, switch | 0 | 4 |
| [ikea.led1842g3](../devices/ikea/led1842g3.cpp) | level, switch | 0 | 4 |
| [ikea.led1923r5](../devices/ikea/led1923r5.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1924g9](../devices/ikea/led1924g9.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1925g6](../devices/ikea/led1925g6.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1934g3](../devices/ikea/led1934g3.cpp) | level, switch | 0 | 4 |
| [ikea.led1935c3](../devices/ikea/led1935c3.cpp) | level, switch | 0 | 4 |
| [ikea.led1936g5](../devices/ikea/led1936g5.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1937t5](../devices/ikea/led1937t5.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led1949c5](../devices/ikea/led1949c5.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2002g5](../devices/ikea/led2002g5.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2003g10](../devices/ikea/led2003g10.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2004g8](../devices/ikea/led2004g8.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2005r5_led2106r3](../devices/ikea/led2005r5_led2106r3.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2006r9](../devices/ikea/led2006r9.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2008g3](../devices/ikea/led2008g3.cpp) | level, switch | 0 | 4 |
| [ikea.led2009c3](../devices/ikea/led2009c3.cpp) | level, switch | 0 | 4 |
| [ikea.led2035g10](../devices/ikea/led2035g10.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2101g4](../devices/ikea/led2101g4.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2102g3](../devices/ikea/led2102g3.cpp) | level, switch | 0 | 4 |
| [ikea.led2103g5](../devices/ikea/led2103g5.cpp) | level, switch | 0 | 4 |
| [ikea.led2104r3](../devices/ikea/led2104r3.cpp) | level, switch | 0 | 4 |
| [ikea.led2107c4](../devices/ikea/led2107c4.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2109g6](../devices/ikea/led2109g6.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2110r3](../devices/ikea/led2110r3.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2111g6](../devices/ikea/led2111g6.cpp) | level, mired, switch | 0 | 6 |
| [ikea.led2201g8](../devices/ikea/led2201g8.cpp) | level, mired, switch | 0 | 6 |
| [ikea.t1820](../devices/ikea/t1820.cpp) | level, mired, switch | 0 | 6 |
| [ikea.t1828](../devices/ikea/t1828.cpp) | level, mired, switch | 0 | 6 |
| [ikea.t1829](../devices/ikea/t1829.cpp) | level, mired, switch | 0 | 6 |
| [ikea.t2011](../devices/ikea/t2011.cpp) | level, mired, switch | 0 | 6 |
| [ikea.t2030](../devices/ikea/t2030.cpp) | level, switch | 0 | 4 |
| [ikea.t2035](../devices/ikea/t2035.cpp) | level, switch | 0 | 4 |
| [ikea.t2037](../devices/ikea/t2037.cpp) | level, switch | 0 | 4 |
| [ikea.t2105](../devices/ikea/t2105.cpp) | level, switch | 0 | 4 |
| [ikea.t2106](../devices/ikea/t2106.cpp) | level, switch | 0 | 4 |
| [ilightsin.hlc610](../devices/ilightsin/hlc610.cpp) | level, switch | 0 | 4 |
| [ilightsin.hssa18_z_mid](../devices/ilightsin/hssa18_z_mid.cpp) | level, low_battery, motion, motion_attribute, occupancy, switch, tamper | 0 | 11 |
| [iluminize.5110_40](../devices/iluminize/5110_40.cpp) | level, mired, switch | 0 | 6 |
| [iluminize.5112_80](../devices/iluminize/5112_80.cpp) | level, switch | 0 | 4 |
| [iluminize.511_000](../devices/iluminize/511_000.cpp) | level, mired, switch | 0 | 6 |
| [iluminize.511_010](../devices/iluminize/511_010.cpp) | level, switch | 0 | 4 |
| [iluminize.511_012](../devices/iluminize/511_012.cpp) | level, switch | 0 | 4 |
| [iluminize.511_020](../devices/iluminize/511_020.cpp) | level, mired, switch | 0 | 6 |
| [iluminize.511_040](../devices/iluminize/511_040.cpp) | level, mired, switch | 0 | 6 |
| [iluminize.511_050](../devices/iluminize/511_050.cpp) | level, mired, switch | 0 | 6 |
| [iluminize.511_10](../devices/iluminize/511_10.cpp) | level, switch | 0 | 4 |
| [iluminize.511_201](../devices/iluminize/511_201.cpp) | level, switch | 0 | 4 |
| [iluminize.511_202](../devices/iluminize/511_202.cpp) | switch | 0 | 2 |
| [iluminize.511_324](../devices/iluminize/511_324.cpp) | action_off, action_on, action_stop, action_toggle, battery, voltage | 0 | 17 |
| [iluminize.511_524](../devices/iluminize/511_524.cpp) | action_off, action_on, action_stop | 0 | 10 |
| [iluminize.511_541](../devices/iluminize/511_541.cpp) | action_off, action_on, action_stop | 0 | 12 |
| [iluminize.511_544](../devices/iluminize/511_544.cpp) | action_off, action_on | 0 | 6 |
| [iluminize.511_557](../devices/iluminize/511_557.cpp) | action_off, action_on | 0 | 4 |
| [iluminize.5120_1100](../devices/iluminize/5120_1100.cpp) | level, switch | 0 | 4 |
| [iluminize.5120_1110](../devices/iluminize/5120_1110.cpp) | level, switch | 0 | 4 |
| [iluminize.5120_1200](../devices/iluminize/5120_1200.cpp) | switch | 0 | 2 |
| [iluminize.5120_1210](../devices/iluminize/5120_1210.cpp) | switch | 0 | 2 |
| [iluminize.5120_2110](../devices/iluminize/5120_2110.cpp) | level, switch | 0 | 4 |
| [iluminize.5120_2210](../devices/iluminize/5120_2210.cpp) | switch | 0 | 2 |
| [iluminize.5121_10](../devices/iluminize/5121_10.cpp) | level, switch | 0 | 4 |
| [iluminize.5123_1110](../devices/iluminize/5123_1110.cpp) | level, switch | 0 | 4 |
| [iluminize.5128_10](../devices/iluminize/5128_10.cpp) | lift_inverse | 0 | 6 |
| [iluminize.5144_01](../devices/iluminize/5144_01.cpp) | action_stop, battery | 0 | 27 |
| [iluminize.5144_11](../devices/iluminize/5144_11.cpp) | action_stop, battery | 0 | 14 |
| [iluminize.5144_21](../devices/iluminize/5144_21.cpp) | action_stop, battery | 0 | 27 |
| [iluminize.5715](../devices/iluminize/5715.cpp) | level, switch | 0 | 10 |
| [iluminize.5717](../devices/iluminize/5717.cpp) | level, switch | 0 | 10 |
| [ilux.900008_ww](../devices/ilux/900008_ww.cpp) | level, switch | 0 | 4 |
| [imhotep_creation.bri4p](../devices/imhotep_creation/bri4p.cpp) | heating, local_temperature | 0 | 2 |
| [imhotep_creation.e_ctrl](../devices/imhotep_creation/e_ctrl.cpp) | heating, local_temperature, occupancy | 0 | 4 |
| [immax.07001l_07005b](../devices/immax/07001l_07005b.cpp) | level, switch | 0 | 4 |
| [immax.07004d_07005l](../devices/immax/07004d_07005l.cpp) | level, mired, switch | 0 | 6 |
| [immax.07008l](../devices/immax/07008l.cpp) | level, mired, switch | 0 | 6 |
| [immax.07042l](../devices/immax/07042l.cpp) | level, mired, switch | 0 | 6 |
| [immax.07043m](../devices/immax/07043m.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 3 |
| [immax.07045l](../devices/immax/07045l.cpp) | contact, low_battery, tamper | 0 | 1 |
| [immax.07047l](../devices/immax/07047l.cpp) | battery, humidity, low_battery, motion, tamper, temperature, voltage | 0 | 11 |
| [immax.07048l](../devices/immax/07048l.cpp) | switch | 0 | 6 |
| [immax.07073l](../devices/immax/07073l.cpp) | level, mired, switch | 0 | 6 |
| [immax.07088l](../devices/immax/07088l.cpp) | level, switch | 0 | 4 |
| [immax.07089l](../devices/immax/07089l.cpp) | level, mired, switch | 0 | 6 |
| [immax.07115l](../devices/immax/07115l.cpp) | level, mired, switch | 0 | 6 |
| [immax.07502l](../devices/immax/07502l.cpp) | battery, motion, tamper, voltage | 0 | 8 |
| [immax.07504l](../devices/immax/07504l.cpp) | battery, voltage | 0 | 8 |
| [immax.07505l](../devices/immax/07505l.cpp) | - | 8 | 8 |
| [immax.07519l](../devices/immax/07519l.cpp) | - | 2 | 8 |
| [immax.07743l](../devices/immax/07743l.cpp) | level, mired, switch | 0 | 6 |
| [immax.07752l](../devices/immax/07752l.cpp) | switch | 0 | 14 |
| [immax.07767l](../devices/immax/07767l.cpp) | battery, voltage | 0 | 3 |
| [immax.ts0502c](../devices/immax/ts0502c.cpp) | level, mired, switch | 0 | 6 |
| [imou.zd1_en](../devices/imou/zd1_en.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [imou.ze1_en](../devices/imou/ze1_en.cpp) | battery | 0 | 3 |
| [imou.zga1_en](../devices/imou/zga1_en.cpp) | test | 0 | 3 |
| [imou.zp1_en](../devices/imou/zp1_en.cpp) | battery | 0 | 5 |
| [imou.zr1_en](../devices/imou/zr1_en.cpp) | alarm, battery, low_battery, tamper | 0 | 5 |
| [imou.ztm1_en](../devices/imou/ztm1_en.cpp) | battery, humidity, temperature | 0 | 6 |
| [innr.ae_260](../devices/innr/ae_260.cpp) | level, switch | 0 | 4 |
| [innr.ae_262](../devices/innr/ae_262.cpp) | level, switch | 0 | 4 |
| [innr.ae_264](../devices/innr/ae_264.cpp) | level, switch | 0 | 4 |
| [innr.ae_270_t](../devices/innr/ae_270_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.ae_270_t_2](../devices/innr/ae_270_t_2.cpp) | level, mired, switch | 0 | 6 |
| [innr.ae_280_c](../devices/innr/ae_280_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ae_282_c](../devices/innr/ae_282_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ae_287_c](../devices/innr/ae_287_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.bb_262](../devices/innr/bb_262.cpp) | level, switch | 0 | 4 |
| [innr.bb_282_c](../devices/innr/bb_282_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.bb_287_c](../devices/innr/bb_287_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.bb_287_c_2](../devices/innr/bb_287_c_2.cpp) | level, mired, switch | 0 | 6 |
| [innr.be_220](../devices/innr/be_220.cpp) | level, switch | 0 | 4 |
| [innr.bf_263](../devices/innr/bf_263.cpp) | level, switch | 0 | 4 |
| [innr.bf_265](../devices/innr/bf_265.cpp) | level, switch | 0 | 4 |
| [innr.by_165](../devices/innr/by_165.cpp) | level, switch | 0 | 4 |
| [innr.by_178_t](../devices/innr/by_178_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.by_185_c](../devices/innr/by_185_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.by_266](../devices/innr/by_266.cpp) | level, switch | 0 | 4 |
| [innr.by_285_c](../devices/innr/by_285_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.by_286_c](../devices/innr/by_286_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.dl_110_n](../devices/innr/dl_110_n.cpp) | level, switch | 0 | 4 |
| [innr.dl_110_w](../devices/innr/dl_110_w.cpp) | level, switch | 0 | 4 |
| [innr.fl_120_c](../devices/innr/fl_120_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.fl_122_c](../devices/innr/fl_122_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.fl_130_c](../devices/innr/fl_130_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.fl_140_c](../devices/innr/fl_140_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.fl_142_c](../devices/innr/fl_142_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.fl_230_c](../devices/innr/fl_230_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.fl_250_c](../devices/innr/fl_250_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.fl_290_c](../devices/innr/fl_290_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ofl_120_c](../devices/innr/ofl_120_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ofl_122_c](../devices/innr/ofl_122_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ofl_140_c](../devices/innr/ofl_140_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ofl_142_c](../devices/innr/ofl_142_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ofl_250_c](../devices/innr/ofl_250_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ofl_290_c](../devices/innr/ofl_290_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ogl_130_c](../devices/innr/ogl_130_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.ols_210](../devices/innr/ols_210.cpp) | level, switch | 0 | 4 |
| [innr.opl_130_c](../devices/innr/opl_130_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.osl_130_c](../devices/innr/osl_130_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.osl_132_c](../devices/innr/osl_132_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.osl_140_c](../devices/innr/osl_140_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.osl_232_c](../devices/innr/osl_232_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.osp_210](../devices/innr/osp_210.cpp) | switch | 0 | 2 |
| [innr.osp_240](../devices/innr/osp_240.cpp) | switch | 0 | 6 |
| [innr.pl_110](../devices/innr/pl_110.cpp) | level, switch | 0 | 4 |
| [innr.pl_115](../devices/innr/pl_115.cpp) | level, switch | 0 | 4 |
| [innr.rb_145](../devices/innr/rb_145.cpp) | level, switch | 0 | 4 |
| [innr.rb_148_t](../devices/innr/rb_148_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_162](../devices/innr/rb_162.cpp) | level, switch | 0 | 4 |
| [innr.rb_165](../devices/innr/rb_165.cpp) | level, switch | 0 | 4 |
| [innr.rb_172_w](../devices/innr/rb_172_w.cpp) | level, switch | 0 | 4 |
| [innr.rb_175_w](../devices/innr/rb_175_w.cpp) | level, switch | 0 | 4 |
| [innr.rb_178_t](../devices/innr/rb_178_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_185_c](../devices/innr/rb_185_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_243](../devices/innr/rb_243.cpp) | level, switch | 0 | 4 |
| [innr.rb_245](../devices/innr/rb_245.cpp) | level, switch | 0 | 4 |
| [innr.rb_246_t](../devices/innr/rb_246_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_247_t](../devices/innr/rb_247_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_248_t](../devices/innr/rb_248_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_249_t](../devices/innr/rb_249_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_250_c](../devices/innr/rb_250_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_251_c](../devices/innr/rb_251_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_252_c](../devices/innr/rb_252_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_255_c](../devices/innr/rb_255_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_256_c](../devices/innr/rb_256_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_262](../devices/innr/rb_262.cpp) | level, switch | 0 | 4 |
| [innr.rb_265](../devices/innr/rb_265.cpp) | level, switch | 0 | 4 |
| [innr.rb_266](../devices/innr/rb_266.cpp) | level, switch | 0 | 4 |
| [innr.rb_267](../devices/innr/rb_267.cpp) | level, switch | 0 | 4 |
| [innr.rb_272_t](../devices/innr/rb_272_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_278_t](../devices/innr/rb_278_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_279_t](../devices/innr/rb_279_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_282_c](../devices/innr/rb_282_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_285_c](../devices/innr/rb_285_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_286_c](../devices/innr/rb_286_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rb_287_c](../devices/innr/rb_287_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rc_110](../devices/innr/rc_110.cpp) | action_off, action_on, action_stop | 0 | 10 |
| [innr.rc_210](../devices/innr/rc_210.cpp) | action_off, action_on, action_stop, battery | 0 | 11 |
| [innr.rc_250](../devices/innr/rc_250.cpp) | action_off, action_on, battery | 0 | 9 |
| [innr.rcl_110](../devices/innr/rcl_110.cpp) | level, switch | 0 | 4 |
| [innr.rcl_231_t](../devices/innr/rcl_231_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rcl_232_c](../devices/innr/rcl_232_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rcl_240_t](../devices/innr/rcl_240_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rcl_241_t](../devices/innr/rcl_241_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rcl_242_c](../devices/innr/rcl_242_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rf_261](../devices/innr/rf_261.cpp) | level, switch | 0 | 4 |
| [innr.rf_262](../devices/innr/rf_262.cpp) | level, switch | 0 | 4 |
| [innr.rf_263](../devices/innr/rf_263.cpp) | level, switch | 0 | 4 |
| [innr.rf_264](../devices/innr/rf_264.cpp) | level, switch | 0 | 4 |
| [innr.rf_265](../devices/innr/rf_265.cpp) | level, switch | 0 | 4 |
| [innr.rf_271_t](../devices/innr/rf_271_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rf_273_t](../devices/innr/rf_273_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rf_274_t](../devices/innr/rf_274_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rs_122](../devices/innr/rs_122.cpp) | level, switch | 0 | 4 |
| [innr.rs_125](../devices/innr/rs_125.cpp) | level, switch | 0 | 4 |
| [innr.rs_128_t](../devices/innr/rs_128_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rs_225](../devices/innr/rs_225.cpp) | level, switch | 0 | 4 |
| [innr.rs_226](../devices/innr/rs_226.cpp) | level, switch | 0 | 4 |
| [innr.rs_227_t](../devices/innr/rs_227_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rs_228_t](../devices/innr/rs_228_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rs_229_t](../devices/innr/rs_229_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rs_230_c](../devices/innr/rs_230_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rs_232_c](../devices/innr/rs_232_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rs_240](../devices/innr/rs_240.cpp) | level, switch | 0 | 4 |
| [innr.rs_241_t](../devices/innr/rs_241_t.cpp) | level, mired, switch | 0 | 6 |
| [innr.rs_242_c](../devices/innr/rs_242_c.cpp) | level, mired, switch | 0 | 6 |
| [innr.rsl_110](../devices/innr/rsl_110.cpp) | level, switch | 0 | 4 |
| [innr.rsl_115](../devices/innr/rsl_115.cpp) | level, switch | 0 | 4 |
| [innr.sl_110_m](../devices/innr/sl_110_m.cpp) | level, switch | 0 | 4 |
| [innr.sl_110_n](../devices/innr/sl_110_n.cpp) | level, switch | 0 | 4 |
| [innr.sl_110_w](../devices/innr/sl_110_w.cpp) | level, switch | 0 | 4 |
| [innr.sp_110](../devices/innr/sp_110.cpp) | switch | 0 | 2 |
| [innr.sp_120](../devices/innr/sp_120.cpp) | switch | 0 | 6 |
| [innr.sp_220](../devices/innr/sp_220.cpp) | switch | 0 | 2 |
| [innr.sp_222](../devices/innr/sp_222.cpp) | switch | 0 | 2 |
| [innr.sp_224](../devices/innr/sp_224.cpp) | switch | 0 | 2 |
| [innr.sp_234](../devices/innr/sp_234.cpp) | switch | 0 | 6 |
| [innr.sp_240](../devices/innr/sp_240.cpp) | switch | 0 | 6 |
| [innr.st_110](../devices/innr/st_110.cpp) | level, switch | 0 | 4 |
| [innr.uc_110](../devices/innr/uc_110.cpp) | level, switch | 0 | 4 |
| [inovelli.vzm30_sn](../devices/inovelli/vzm30_sn.cpp) | humidity, level, switch, temperature | 0 | 16 |
| [inovelli.vzm31_sn](../devices/inovelli/vzm31_sn.cpp) | level, switch | 0 | 12 |
| [inovelli.vzm32_sn](../devices/inovelli/vzm32_sn.cpp) | level, occupancy, switch | 0 | 23 |
| [inovelli.vzm36](../devices/inovelli/vzm36.cpp) | level, switch | 0 | 6 |
| [insta.57004000](../devices/insta/57004000.cpp) | action_off, action_on, action_stop, action_toggle | 0 | 11 |
| [insta.57005000](../devices/insta/57005000.cpp) | action_off, action_on, switch | 0 | 4 |
| [insta.57008000](../devices/insta/57008000.cpp) | lift_inverse | 0 | 5 |
| [insta.instaremote](../devices/insta/instaremote.cpp) | action_on, action_stop | 0 | 7 |
| [intuis.intuisradiator](../devices/intuis/intuisradiator.cpp) | heating, local_temperature, occupancy | 0 | 8 |
| [iolloi.id_uk21fw09](../devices/iolloi/id_uk21fw09.cpp) | level, switch | 0 | 4 |
| [iotperfect.pf_pm02d_tyz](../devices/iotperfect/pf_pm02d_tyz.cpp) | - | 1 | 8 |
| [iris.27087_03](../devices/iris/27087_03.cpp) | switch, voltage | 0 | 4 |
| [iris.3210_l](../devices/iris/3210_l.cpp) | switch | 0 | 4 |
| [iris.3315_l](../devices/iris/3315_l.cpp) | low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [iris.3320_l](../devices/iris/3320_l.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [iris.3326_l](../devices/iris/3326_l.cpp) | low_battery, tamper, temperature, voltage | 0 | 5 |
| [iris.3450_l](../devices/iris/3450_l.cpp) | action_off, voltage | 0 | 5 |
| [iris.3460_l](../devices/iris/3460_l.cpp) | action_off, action_on, temperature, voltage | 0 | 6 |
| [iris.il03_1](../devices/iris/il03_1.cpp) | switch | 0 | 2 |
| [iris.il06_1](../devices/iris/il06_1.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [iris.il07_1](../devices/iris/il07_1.cpp) | battery, humidity, low_battery, tamper, temperature, voltage | 0 | 7 |
| [istar.sccv2401_1](../devices/istar/sccv2401_1.cpp) | level, switch | 0 | 4 |
| [istar.sccv2401_4](../devices/istar/sccv2401_4.cpp) | level, mired, switch | 0 | 6 |
| [istar.sccv2403_2](../devices/istar/sccv2403_2.cpp) | level, mired, switch | 0 | 6 |
| [it_commander.itcmdr_click](../devices/it_commander/itcmdr_click.cpp) | battery, voltage | 0 | 4 |
| [it_commander.itcmdr_contact](../devices/it_commander/itcmdr_contact.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [j_xuan.dsz01](../devices/j_xuan/dsz01.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [j_xuan.prz01](../devices/j_xuan/prz01.cpp) | battery, voltage | 0 | 3 |
| [j_xuan.spz01](../devices/j_xuan/spz01.cpp) | switch | 0 | 6 |
| [j_xuan.wsz01](../devices/j_xuan/wsz01.cpp) | battery, voltage | 0 | 3 |
| [jasco.43132](../devices/jasco/43132.cpp) | switch | 0 | 4 |
| [jasco_products.43095](../devices/jasco_products/43095.cpp) | switch | 0 | 6 |
| [jasco_products.zb3102](../devices/jasco_products/zb3102.cpp) | level, switch | 0 | 4 |
| [javis.js_slk2_zb](../devices/javis/js_slk2_zb.cpp) | battery, voltage | 0 | 3 |
| [jethome.ws7](../devices/jethome/ws7.cpp) | battery, voltage | 0 | 4 |
| [jiawen.jw_a04_ct](../devices/jiawen/jw_a04_ct.cpp) | level, switch | 0 | 4 |
| [jiawen.k2rgbw01](../devices/jiawen/k2rgbw01.cpp) | level, mired, switch | 0 | 6 |
| [jikaida.jkd_839z](../devices/jikaida/jkd_839z.cpp) | - | 2 | 8 |
| [jinvoo.ts011f_2_gang_usb_wall](../devices/jinvoo/ts011f_2_gang_usb_wall.cpp) | switch | 0 | 12 |
| [jumitech_aps.j2182548](../devices/jumitech_aps/j2182548.cpp) | level, switch | 0 | 4 |
| [keen_home.rs_thp_mp_1_0](../devices/keen_home/rs_thp_mp_1_0.cpp) | humidity, pressure, temperature, voltage | 0 | 8 |
| [keen_home.sv01](../devices/keen_home/sv01.cpp) | battery_full, pressure, temperature, voltage | 0 | 10 |
| [keen_home.sv02](../devices/keen_home/sv02.cpp) | battery_full, pressure, temperature, voltage | 0 | 10 |
| [klikaanklikuit.zcc_250](../devices/klikaanklikuit/zcc_250.cpp) | level, switch | 0 | 4 |
| [klikaanklikuit.zcc_3500](../devices/klikaanklikuit/zcc_3500.cpp) | switch | 0 | 2 |
| [klikaanklikuit.zcm_1800](../devices/klikaanklikuit/zcm_1800.cpp) | switch | 0 | 2 |
| [kmpcil.kmpcil_res005](../devices/kmpcil/kmpcil_res005.cpp) | battery, humidity, pressure, temperature, voltage | 0 | 14 |
| [kmpcil.kmpcil_tag_001](../devices/kmpcil/kmpcil_tag_001.cpp) | temperature | 0 | 6 |
| [knockautx.pims3028](../devices/knockautx/pims3028.cpp) | - | 9 | 8 |
| [knockautx.wtfha025](../devices/knockautx/wtfha025.cpp) | - | 6 | 8 |
| [konke.2ajz4kpbs](../devices/konke/2ajz4kpbs.cpp) | voltage | 0 | 3 |
| [konke.2ajz4kpdr](../devices/konke/2ajz4kpdr.cpp) | contact, low_battery, tamper, voltage | 0 | 3 |
| [konke.2ajz4kpft](../devices/konke/2ajz4kpft.cpp) | humidity, temperature, voltage | 0 | 6 |
| [konke.2ajz4kpkey](../devices/konke/2ajz4kpkey.cpp) | voltage | 0 | 4 |
| [konke.kk_bs_j01w](../devices/konke/kk_bs_j01w.cpp) | battery, voltage | 0 | 3 |
| [konke.kk_ds_j01w](../devices/konke/kk_ds_j01w.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [konke.kk_es_j01w](../devices/konke/kk_es_j01w.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [konke.kk_lp_q01d](../devices/konke/kk_lp_q01d.cpp) | switch | 0 | 2 |
| [konke.kk_lp_q02d](../devices/konke/kk_lp_q02d.cpp) | switch | 0 | 2 |
| [konke.kk_lp_q03d](../devices/konke/kk_lp_q03d.cpp) | switch | 0 | 2 |
| [konke.kk_qd_y01w](../devices/konke/kk_qd_y01w.cpp) | level, mired, switch | 0 | 6 |
| [konke.kk_tq_j01w](../devices/konke/kk_tq_j01w.cpp) | voltage | 0 | 3 |
| [konke.kk_wa_j01w](../devices/konke/kk_wa_j01w.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [konke.kk_wa_j01w_2020](../devices/konke/kk_wa_j01w_2020.cpp) | low_battery, tamper, voltage, water_leak | 0 | 3 |
| [konke.lh07321](../devices/konke/lh07321.cpp) | low_battery, tamper, water_leak | 0 | 1 |
| [konke.tw_s1](../devices/konke/tw_s1.cpp) | low_battery, smoke, tamper | 0 | 3 |
| [ksentry_electronics.ks_sm001](../devices/ksentry_electronics/ks_sm001.cpp) | switch | 0 | 2 |
| [kurvia.zb_cl01](../devices/kurvia/zb_cl01.cpp) | level, mired, switch | 0 | 6 |
| [kwikset.66492_001](../devices/kwikset/66492_001.cpp) | battery, voltage | 0 | 5 |
| [kwikset.99100_006](../devices/kwikset/99100_006.cpp) | battery, voltage | 0 | 5 |
| [kwikset.99100_045](../devices/kwikset/99100_045.cpp) | battery, voltage | 0 | 7 |
| [kwikset.99120_021](../devices/kwikset/99120_021.cpp) | battery, voltage | 0 | 7 |
| [kwikset.99140_002](../devices/kwikset/99140_002.cpp) | battery, voltage | 0 | 7 |
| [kwikset.99140_031](../devices/kwikset/99140_031.cpp) | battery, voltage | 0 | 7 |
| [kwikset.99140_139](../devices/kwikset/99140_139.cpp) | battery, voltage | 0 | 5 |
| [l_s_lighting.756200027](../devices/l_s_lighting/756200027.cpp) | level, mired, switch | 0 | 6 |
| [l_s_lighting.756200030](../devices/l_s_lighting/756200030.cpp) | level, mired, switch | 0 | 6 |
| [l_s_lighting.756200643](../devices/l_s_lighting/756200643.cpp) | action_stop | 0 | 26 |
| [l_s_lighting.a319463](../devices/l_s_lighting/a319463.cpp) | level, mired, switch | 0 | 6 |
| [lanesto.322054](../devices/lanesto/322054.cpp) | level, switch | 0 | 4 |
| [lds.fwbulb03uk](../devices/lds/fwbulb03uk.cpp) | level, switch | 0 | 4 |
| [lds.pfmot001](../devices/lds/pfmot001.cpp) | battery, low_battery, motion, motion_attribute, tamper | 0 | 5 |
| [lds.zbt_rgbwlight_a0000](../devices/lds/zbt_rgbwlight_a0000.cpp) | level, mired, switch | 0 | 6 |
| [leapmmw.mtd085_zb](../devices/leapmmw/mtd085_zb.cpp) | low_battery, motion, motion_attribute, tamper | 14 | 11 |
| [led_trading.9134](../devices/led_trading/9134.cpp) | switch | 0 | 2 |
| [led_trading.9135](../devices/led_trading/9135.cpp) | lift | 0 | 2 |
| [led_trading.hk_ln_dim_a](../devices/led_trading/hk_ln_dim_a.cpp) | level, switch | 0 | 4 |
| [ledron.qs_zigbee_d04](../devices/ledron/qs_zigbee_d04.cpp) | switch | 0 | 12 |
| [ledvance.4058075168572](../devices/ledvance/4058075168572.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075173989](../devices/ledvance/4058075173989.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075181472](../devices/ledvance/4058075181472.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075208339](../devices/ledvance/4058075208339.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075208353](../devices/ledvance/4058075208353.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075208360](../devices/ledvance/4058075208360.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075208384](../devices/ledvance/4058075208384.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075208391](../devices/ledvance/4058075208391.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075208414](../devices/ledvance/4058075208414.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075208421](../devices/ledvance/4058075208421.cpp) | level, switch | 0 | 4 |
| [ledvance.4058075364547](../devices/ledvance/4058075364547.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075364561](../devices/ledvance/4058075364561.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075485174](../devices/ledvance/4058075485174.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075724587](../devices/ledvance/4058075724587.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075728981](../devices/ledvance/4058075728981.cpp) | level, switch | 0 | 4 |
| [ledvance.4058075729001](../devices/ledvance/4058075729001.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075729025](../devices/ledvance/4058075729025.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075729049](../devices/ledvance/4058075729049.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075729063](../devices/ledvance/4058075729063.cpp) | level, switch | 0 | 4 |
| [ledvance.4058075729087](../devices/ledvance/4058075729087.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075729100](../devices/ledvance/4058075729100.cpp) | level, switch | 0 | 4 |
| [ledvance.4058075729124](../devices/ledvance/4058075729124.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075729148](../devices/ledvance/4058075729148.cpp) | level, switch | 0 | 4 |
| [ledvance.4058075729162](../devices/ledvance/4058075729162.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075729186](../devices/ledvance/4058075729186.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075729209](../devices/ledvance/4058075729209.cpp) | level, switch | 0 | 4 |
| [ledvance.4058075729223](../devices/ledvance/4058075729223.cpp) | level, switch | 0 | 4 |
| [ledvance.4058075729247](../devices/ledvance/4058075729247.cpp) | level, switch | 0 | 4 |
| [ledvance.4058075729285](../devices/ledvance/4058075729285.cpp) | switch | 0 | 2 |
| [ledvance.4058075729308](../devices/ledvance/4058075729308.cpp) | switch | 0 | 2 |
| [ledvance.4058075729322](../devices/ledvance/4058075729322.cpp) | switch | 0 | 2 |
| [ledvance.4058075729346](../devices/ledvance/4058075729346.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075729360](../devices/ledvance/4058075729360.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075729384](../devices/ledvance/4058075729384.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.4058075823976](../devices/ledvance/4058075823976.cpp) | level, switch | 0 | 4 |
| [ledvance.4058075824010](../devices/ledvance/4058075824010.cpp) | level, switch | 0 | 8 |
| [ledvance.4099854293276](../devices/ledvance/4099854293276.cpp) | switch | 0 | 6 |
| [ledvance.4099854295232](../devices/ledvance/4099854295232.cpp) | switch | 0 | 6 |
| [ledvance.4099854513718](../devices/ledvance/4099854513718.cpp) | level, switch | 0 | 4 |
| [ledvance.74746](../devices/ledvance/74746.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.ac08560](../devices/ledvance/ac08560.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.ac23684](../devices/ledvance/ac23684.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.ac25697](../devices/ledvance/ac25697.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.ac25702](../devices/ledvance/ac25702.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.ac25704](../devices/ledvance/ac25704.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.ac26940_ac31266](../devices/ledvance/ac26940_ac31266.cpp) | switch | 0 | 2 |
| [ledvance.ac33901](../devices/ledvance/ac33901.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.ac33903](../devices/ledvance/ac33903.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.ac33905](../devices/ledvance/ac33905.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.ac33906](../devices/ledvance/ac33906.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.gpdrplop401100ce](../devices/ledvance/gpdrplop401100ce.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.smartzba60rgbw](../devices/ledvance/smartzba60rgbw.cpp) | level, mired, switch | 0 | 6 |
| [ledvance.st8em_con](../devices/ledvance/st8em_con.cpp) | level, switch | 0 | 4 |
| [leedarson.5aa_ss_za_h0](../devices/leedarson/5aa_ss_za_h0.cpp) | occupancy | 0 | 4 |
| [leedarson.6arczabzh](../devices/leedarson/6arczabzh.cpp) | action_off, action_on, battery, voltage | 0 | 10 |
| [leedarson.6xy_m350st_w1z](../devices/leedarson/6xy_m350st_w1z.cpp) | level, mired, switch | 0 | 6 |
| [leedarson.7a_ss_zabc_h0](../devices/leedarson/7a_ss_zabc_h0.cpp) | battery, humidity, low_battery, motion, tamper, temperature, voltage | 0 | 11 |
| [leedarson.8a_ss_ba_h0](../devices/leedarson/8a_ss_ba_h0.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 5 |
| [leedarson.a806s_q1g](../devices/leedarson/a806s_q1g.cpp) | level, mired, switch | 0 | 6 |
| [leedarson.a806s_q1r](../devices/leedarson/a806s_q1r.cpp) | level, switch | 0 | 4 |
| [leedarson.ldhd2azw](../devices/leedarson/ldhd2azw.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [leedarson.m350stw1](../devices/leedarson/m350stw1.cpp) | level, switch | 0 | 4 |
| [leedarson.za806sq1tcf](../devices/leedarson/za806sq1tcf.cpp) | level, mired, switch | 0 | 6 |
| [leedarson.zbt_cctlight_candle0904](../devices/leedarson/zbt_cctlight_candle0904.cpp) | level, mired, switch | 0 | 6 |
| [leedarson.zbt_cctlight_gls0904](../devices/leedarson/zbt_cctlight_gls0904.cpp) | level, mired, switch | 0 | 6 |
| [leedarson.zbt_dimlight_gls0800](../devices/leedarson/zbt_dimlight_gls0800.cpp) | level, switch | 0 | 4 |
| [leedarson.zm350stw1tcf](../devices/leedarson/zm350stw1tcf.cpp) | level, mired, switch | 0 | 6 |
| [legrand.064873](../devices/legrand/064873.cpp) | voltage | 0 | 5 |
| [legrand.064882](../devices/legrand/064882.cpp) | switch | 0 | 6 |
| [legrand.064888](../devices/legrand/064888.cpp) | switch | 0 | 4 |
| [legrand.067646](../devices/legrand/067646.cpp) | voltage | 0 | 8 |
| [legrand.067694](../devices/legrand/067694.cpp) | action_off, action_on, action_toggle, battery, voltage | 0 | 7 |
| [legrand.067755](../devices/legrand/067755.cpp) | voltage | 0 | 5 |
| [legrand.067766](../devices/legrand/067766.cpp) | switch | 0 | 5 |
| [legrand.067767](../devices/legrand/067767.cpp) | action_stop, battery, voltage | 0 | 15 |
| [legrand.067771](../devices/legrand/067771.cpp) | level, switch | 0 | 9 |
| [legrand.067772](../devices/legrand/067772.cpp) | switch | 0 | 7 |
| [legrand.067773](../devices/legrand/067773.cpp) | action_off, action_on, action_stop, action_toggle, voltage | 0 | 11 |
| [legrand.067774](../devices/legrand/067774.cpp) | action_off, action_on, action_stop, action_toggle, voltage | 0 | 11 |
| [legrand.067775_741811](../devices/legrand/067775_741811.cpp) | switch | 0 | 7 |
| [legrand.067776](../devices/legrand/067776.cpp) | lift_inverse | 0 | 5 |
| [legrand.067776_inverted](../devices/legrand/067776_inverted.cpp) | lift | 0 | 7 |
| [legrand.067776a](../devices/legrand/067776a.cpp) | lift_inverse | 0 | 5 |
| [legrand.067797](../devices/legrand/067797.cpp) | level, switch | 0 | 9 |
| [legrand.069062](../devices/legrand/069062.cpp) | battery, voltage | 0 | 4 |
| [legrand.069502l](../devices/legrand/069502l.cpp) | battery, voltage | 0 | 4 |
| [legrand.199182](../devices/legrand/199182.cpp) | level, switch | 0 | 9 |
| [legrand.281506](../devices/legrand/281506.cpp) | switch | 0 | 7 |
| [legrand.412170](../devices/legrand/412170.cpp) | switch | 0 | 6 |
| [legrand.412171](../devices/legrand/412171.cpp) | switch | 0 | 7 |
| [legrand.412173](../devices/legrand/412173.cpp) | switch | 0 | 7 |
| [legrand.752189](../devices/legrand/752189.cpp) | voltage | 0 | 4 |
| [legrand.cb0450](../devices/legrand/cb0450.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [legrand.cn1408](../devices/legrand/cn1408.cpp) | level, switch | 0 | 6 |
| [legrand.wnal10_wnrl10](../devices/legrand/wnal10_wnrl10.cpp) | switch | 0 | 5 |
| [legrand.wnal50_wnrl50](../devices/legrand/wnal50_wnrl50.cpp) | level, switch | 0 | 9 |
| [legrand.wnal63](../devices/legrand/wnal63.cpp) | action_off, action_on, action_stop, action_toggle, voltage | 0 | 11 |
| [legrand.wnp10](../devices/legrand/wnp10.cpp) | switch | 0 | 9 |
| [legrand.wnrl24](../devices/legrand/wnrl24.cpp) | action_off, action_on, action_stop, action_toggle | 0 | 9 |
| [legrand.wnrr15_wnrr20](../devices/legrand/wnrr15_wnrr20.cpp) | switch | 0 | 7 |
| [lellki.cm001](../devices/lellki/cm001.cpp) | switch | 0 | 2 |
| [lellki.jz_zb_001](../devices/lellki/jz_zb_001.cpp) | switch | 0 | 10 |
| [lellki.jz_zb_002](../devices/lellki/jz_zb_002.cpp) | switch | 0 | 2 |
| [lellki.jz_zb_003](../devices/lellki/jz_zb_003.cpp) | switch | 0 | 2 |
| [lellki.wk34_eu](../devices/lellki/wk34_eu.cpp) | switch | 0 | 14 |
| [lellki.wp30_eu](../devices/lellki/wp30_eu.cpp) | switch | 0 | 6 |
| [lellki.wp33_eu_wp34_eu](../devices/lellki/wp33_eu_wp34_eu.cpp) | switch | 0 | 4 |
| [lellki.xf_eu_s100_1_m](../devices/lellki/xf_eu_s100_1_m.cpp) | switch | 0 | 14 |
| [lerlink.zb_sw01_lerlink](../devices/lerlink/zb_sw01_lerlink.cpp) | switch | 0 | 2 |
| [lerlink.zb_sw02_lerlink](../devices/lerlink/zb_sw02_lerlink.cpp) | switch | 0 | 2 |
| [lerlink.zb_sw03_lerlink](../devices/lerlink/zb_sw03_lerlink.cpp) | switch | 0 | 2 |
| [lerlink.zb_sw04_lerlink](../devices/lerlink/zb_sw04_lerlink.cpp) | switch | 0 | 2 |
| [letsleds.hlc929_z_rgbw_4c_ia_ota_3_0](../devices/letsleds/hlc929_z_rgbw_4c_ia_ota_3_0.cpp) | level, mired, switch | 0 | 6 |
| [leviton.dg15a_1bw](../devices/leviton/dg15a_1bw.cpp) | switch | 0 | 2 |
| [leviton.dg15s_1bw](../devices/leviton/dg15s_1bw.cpp) | switch | 0 | 2 |
| [leviton.dg3hl_1bw](../devices/leviton/dg3hl_1bw.cpp) | level, switch | 0 | 6 |
| [leviton.dg6hd_1bw](../devices/leviton/dg6hd_1bw.cpp) | level, switch | 0 | 4 |
| [leviton.dl15s_1bz](../devices/leviton/dl15s_1bz.cpp) | switch | 0 | 2 |
| [leviton.rc_2000wh](../devices/leviton/rc_2000wh.cpp) | heating, local_temperature | 0 | 4 |
| [leviton.zs057_d0z](../devices/leviton/zs057_d0z.cpp) | level, switch | 0 | 6 |
| [lg_electronics.b1027eb0z01](../devices/lg_electronics/b1027eb0z01.cpp) | level, switch | 0 | 4 |
| [lg_electronics.b1027eb0z02](../devices/lg_electronics/b1027eb0z02.cpp) | level, switch | 0 | 4 |
| [lg_electronics.b1027eb4z01](../devices/lg_electronics/b1027eb4z01.cpp) | level, switch | 0 | 4 |
| [librasoft.visspoint_io4](../devices/librasoft/visspoint_io4.cpp) | switch | 0 | 4 |
| [lidl.14149505l_14149506l_2](../devices/lidl/14149505l_14149506l_2.cpp) | level, mired, switch | 0 | 6 |
| [lidl.14153806l](../devices/lidl/14153806l.cpp) | level, mired, switch | 0 | 6 |
| [lidl.fb20_002](../devices/lidl/fb20_002.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 11 |
| [lidl.fb21_001](../devices/lidl/fb21_001.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 11 |
| [lidl.hg06335_hg07310](../devices/lidl/hg06335_hg07310.cpp) | battery, low_battery, motion, motion_attribute, tamper | 0 | 5 |
| [lidl.hg06336](../devices/lidl/hg06336.cpp) | battery, contact, contact_attribute, tamper | 0 | 5 |
| [lidl.hg06337](../devices/lidl/hg06337.cpp) | switch | 0 | 10 |
| [lidl.hg06338](../devices/lidl/hg06338.cpp) | switch | 0 | 10 |
| [lidl.hg06467](../devices/lidl/hg06467.cpp) | switch | 0 | 4 |
| [lidl.hg06619](../devices/lidl/hg06619.cpp) | switch | 0 | 10 |
| [lidl.hg06620](../devices/lidl/hg06620.cpp) | switch | 0 | 10 |
| [lidl.hg06668](../devices/lidl/hg06668.cpp) | battery, voltage | 0 | 3 |
| [lidl.hg08164](../devices/lidl/hg08164.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 9 |
| [lidl.hg08633](../devices/lidl/hg08633.cpp) | level, mired, switch | 0 | 6 |
| [lidl.hg08673](../devices/lidl/hg08673.cpp) | switch | 0 | 14 |
| [lidl.psbzs_a1](../devices/lidl/psbzs_a1.cpp) | - | 4 | 10 |
| [lifecontrol.mclh_02](../devices/lifecontrol/mclh_02.cpp) | level, mired, switch | 0 | 6 |
| [lifecontrol.mclh_03](../devices/lifecontrol/mclh_03.cpp) | switch | 0 | 6 |
| [lifecontrol.mclh_04](../devices/lifecontrol/mclh_04.cpp) | battery_full, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [lifecontrol.mclh_05](../devices/lifecontrol/mclh_05.cpp) | battery_full, low_battery, motion, motion_attribute, tamper | 0 | 5 |
| [lifecontrol.mclh_07](../devices/lifecontrol/mclh_07.cpp) | battery_full, low_battery, tamper, water_leak | 0 | 5 |
| [lifecontrol.mclh_08](../devices/lifecontrol/mclh_08.cpp) | battery_full, temperature | 0 | 4 |
| [light_solutions.200106v3](../devices/light_solutions/200106v3.cpp) | switch | 0 | 2 |
| [light_solutions.200403v2_b](../devices/light_solutions/200403v2_b.cpp) | level, switch | 0 | 4 |
| [light_solutions.3004482_3137308_3137309](../devices/light_solutions/3004482_3137308_3137309.cpp) | level, switch | 0 | 4 |
| [light_solutions.42_032](../devices/light_solutions/42_032.cpp) | level, mired, switch | 0 | 6 |
| [light_solutions.42_050](../devices/light_solutions/42_050.cpp) | level, mired, switch | 0 | 6 |
| [light_solutions.91_943](../devices/light_solutions/91_943.cpp) | level, mired, switch | 0 | 6 |
| [light_solutions.91_943_pro](../devices/light_solutions/91_943_pro.cpp) | level, switch | 0 | 4 |
| [light_solutions.91_943_pro_rgbcw](../devices/light_solutions/91_943_pro_rgbcw.cpp) | level, mired, switch | 0 | 6 |
| [light_solutions.91_947_micro](../devices/light_solutions/91_947_micro.cpp) | level, switch | 0 | 4 |
| [lightpro.227a](../devices/lightpro/227a.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 5 |
| [lincukoo.a08_z10t](../devices/lincukoo/a08_z10t.cpp) | - | 2 | 8 |
| [lincukoo.b08lrt_z10t](../devices/lincukoo/b08lrt_z10t.cpp) | - | 7 | 8 |
| [lincukoo.czb01](../devices/lincukoo/czb01.cpp) | battery | 0 | 6 |
| [lincukoo.czf02](../devices/lincukoo/czf02.cpp) | - | 5 | 8 |
| [lincukoo.e02c_z10t](../devices/lincukoo/e02c_z10t.cpp) | - | 8 | 8 |
| [lincukoo.e04cf_z10t](../devices/lincukoo/e04cf_z10t.cpp) | - | 5 | 8 |
| [lincukoo.ezc04](../devices/lincukoo/ezc04.cpp) | - | 5 | 8 |
| [lincukoo.ezcp04](../devices/lincukoo/ezcp04.cpp) | - | 7 | 8 |
| [lincukoo.g08a_z20t](../devices/lincukoo/g08a_z20t.cpp) | - | 6 | 8 |
| [lincukoo.n02_z10t](../devices/lincukoo/n02_z10t.cpp) | - | 6 | 8 |
| [lincukoo.pze2612](../devices/lincukoo/pze2612.cpp) | switch | 0 | 2 |
| [lincukoo.r12lm_z10t](../devices/lincukoo/r12lm_z10t.cpp) | - | 6 | 8 |
| [lincukoo.r12lm_z11t](../devices/lincukoo/r12lm_z11t.cpp) | - | 5 | 8 |
| [lincukoo.r12lm_z20t](../devices/lincukoo/r12lm_z20t.cpp) | - | 6 | 8 |
| [lincukoo.szlm04u](../devices/lincukoo/szlm04u.cpp) | - | 5 | 8 |
| [lincukoo.szlmr10](../devices/lincukoo/szlmr10.cpp) | - | 7 | 8 |
| [lincukoo.szlr08](../devices/lincukoo/szlr08.cpp) | - | 10 | 8 |
| [lincukoo.szlr08t](../devices/lincukoo/szlr08t.cpp) | - | 8 | 8 |
| [lincukoo.szr07](../devices/lincukoo/szr07.cpp) | - | 6 | 8 |
| [lincukoo.szt04](../devices/lincukoo/szt04.cpp) | - | 10 | 8 |
| [lincukoo.szt06](../devices/lincukoo/szt06.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [lincukoo.szw08](../devices/lincukoo/szw08.cpp) | - | 2 | 8 |
| [lincukoo.w04_z10t](../devices/lincukoo/w04_z10t.cpp) | - | 1 | 8 |
| [linkind.ls21001](../devices/linkind/ls21001.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [linkind.zl00030014](../devices/linkind/zl00030014.cpp) | level, mired, switch | 0 | 6 |
| [linkind.zl100010008](../devices/linkind/zl100010008.cpp) | level, switch | 0 | 4 |
| [linkind.zl1000100_cct_us_v1a02](../devices/linkind/zl1000100_cct_us_v1a02.cpp) | level, mired, switch | 0 | 6 |
| [linkind.zl1000400_cct_eu_2_v1a02](../devices/linkind/zl1000400_cct_eu_2_v1a02.cpp) | level, mired, switch | 0 | 6 |
| [linkind.zl100050004](../devices/linkind/zl100050004.cpp) | level, mired, switch | 0 | 6 |
| [linkind.zl1000700_22_eu_v1a02](../devices/linkind/zl1000700_22_eu_v1a02.cpp) | level, switch | 0 | 4 |
| [linkind.zl1000701_27_eu_v1a02](../devices/linkind/zl1000701_27_eu_v1a02.cpp) | level, switch | 0 | 4 |
| [linkind.zl13100314](../devices/linkind/zl13100314.cpp) | level, mired, switch | 0 | 6 |
| [linkind.zs1100400_in_v1a02](../devices/linkind/zs1100400_in_v1a02.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 3 |
| [linkind.zs110050078](../devices/linkind/zs110050078.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [linkind.zs130000078](../devices/linkind/zs130000078.cpp) | low_battery, tamper, voltage | 0 | 8 |
| [linkind.zs190000118](../devices/linkind/zs190000118.cpp) | switch | 0 | 2 |
| [linkind.zs230002](../devices/linkind/zs230002.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 15 |
| [linkind.zs232000178](../devices/linkind/zs232000178.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [linknlink.emotion_air](../devices/linknlink/emotion_air.cpp) | battery, humidity, occupancy, temperature | 0 | 29 |
| [linkoze.lkwsz211](../devices/linkoze/lkwsz211.cpp) | - | 1 | 8 |
| [linptech.es1zz_ty](../devices/linptech/es1zz_ty.cpp) | low_battery, motion, tamper | 1 | 11 |
| [linxura.shcb_1_mo](../devices/linxura/shcb_1_mo.cpp) | battery | 0 | 5 |
| [livingwise.lvs_sm10zw](../devices/livingwise/lvs_sm10zw.cpp) | contact, low_battery, tamper | 0 | 1 |
| [livingwise.lvs_sn10zw_sn11](../devices/livingwise/lvs_sn10zw_sn11.cpp) | battery, voltage | 0 | 3 |
| [livingwise.lvs_zb15r](../devices/livingwise/lvs_zb15r.cpp) | switch | 0 | 2 |
| [livingwise.lvs_zb15s](../devices/livingwise/lvs_zb15s.cpp) | switch | 0 | 2 |
| [livingwise.lvs_zb500d](../devices/livingwise/lvs_zb500d.cpp) | level, switch | 0 | 4 |
| [livolo.ti0001](../devices/livolo/ti0001.cpp) | switch | 0 | 3 |
| [livolo.ti0001_cover](../devices/livolo/ti0001_cover.cpp) | action_off | 0 | 2 |
| [lixee.zipulses](../devices/lixee/zipulses.cpp) | battery, temperature, voltage | 0 | 6 |
| [loginovo.zg_101z](../devices/loginovo/zg_101z.cpp) | low_battery | 0 | 7 |
| [lonsonho.11830304](../devices/lonsonho/11830304.cpp) | lift | 0 | 4 |
| [lonsonho.4000116784070](../devices/lonsonho/4000116784070.cpp) | switch | 0 | 2 |
| [lonsonho.qs_zigbee_c01](../devices/lonsonho/qs_zigbee_c01.cpp) | lift | 0 | 2 |
| [lonsonho.qs_zigbee_d02_triac_2c_l](../devices/lonsonho/qs_zigbee_d02_triac_2c_l.cpp) | level, switch | 0 | 4 |
| [lonsonho.qs_zigbee_d02_triac_2c_ln](../devices/lonsonho/qs_zigbee_d02_triac_2c_ln.cpp) | level, switch | 0 | 4 |
| [lonsonho.qs_zigbee_d02_triac_ln](../devices/lonsonho/qs_zigbee_d02_triac_ln.cpp) | level, switch | 0 | 4 |
| [lonsonho.qs_zigbee_s04_2c_ln](../devices/lonsonho/qs_zigbee_s04_2c_ln.cpp) | switch | 0 | 2 |
| [lonsonho.qs_zigbee_s05_ln](../devices/lonsonho/qs_zigbee_s05_ln.cpp) | switch | 0 | 2 |
| [lonsonho.ts130f_dual](../devices/lonsonho/ts130f_dual.cpp) | lift | 0 | 2 |
| [lonsonho.vm_zigbee_s02_0_10v](../devices/lonsonho/vm_zigbee_s02_0_10v.cpp) | - | 4 | 8 |
| [lonsonho.x701a](../devices/lonsonho/x701a.cpp) | switch | 0 | 10 |
| [lonsonho.zb_rgbcw](../devices/lonsonho/zb_rgbcw.cpp) | level, mired, switch | 0 | 6 |
| [loocam.hw_v1_dsc](../devices/loocam/hw_v1_dsc.cpp) | low_battery | 0 | 3 |
| [loocam.hw_v1_sbc](../devices/loocam/hw_v1_sbc.cpp) | low_battery | 0 | 1 |
| [lorenz_brun.fanbee](../devices/lorenz_brun/fanbee.cpp) | switch | 0 | 4 |
| [lubeez.12ab](../devices/lubeez/12ab.cpp) | level, switch | 0 | 4 |
| [lupus.12050](../devices/lupus/12050.cpp) | switch | 0 | 4 |
| [lupus.12126](../devices/lupus/12126.cpp) | switch | 0 | 2 |
| [lupus.12127](../devices/lupus/12127.cpp) | switch | 0 | 2 |
| [lupus.ls12136](../devices/lupus/ls12136.cpp) | switch | 0 | 10 |
| [lutron.lzl4bwhl01](../devices/lutron/lzl4bwhl01.cpp) | action_stop | 0 | 6 |
| [lutron.z3_1brl](../devices/lutron/z3_1brl.cpp) | battery | 0 | 4 |
| [lux.kn_z_wh1_b04](../devices/lux/kn_z_wh1_b04.cpp) | battery, heating, local_temperature, voltage | 0 | 7 |
| [lytko.l101z_dbi](../devices/lytko/l101z_dbi.cpp) | heating, humidity, local_temperature, temperature | 0 | 8 |
| [lytko.l101z_dbn](../devices/lytko/l101z_dbn.cpp) | heating, local_temperature | 0 | 4 |
| [lytko.l101z_dln](../devices/lytko/l101z_dln.cpp) | heating, local_temperature | 0 | 2 |
| [lytko.l101z_sbi](../devices/lytko/l101z_sbi.cpp) | heating, humidity, local_temperature, temperature | 0 | 8 |
| [lytko.l101z_sbn](../devices/lytko/l101z_sbn.cpp) | heating, local_temperature | 0 | 4 |
| [lytko.l101z_sln](../devices/lytko/l101z_sln.cpp) | heating, local_temperature | 0 | 2 |
| [lytko.l101ze_dbn](../devices/lytko/l101ze_dbn.cpp) | heating, local_temperature | 0 | 4 |
| [lytko.l101ze_dlm](../devices/lytko/l101ze_dlm.cpp) | heating, local_temperature | 0 | 6 |
| [lytko.l101ze_dln](../devices/lytko/l101ze_dln.cpp) | heating, local_temperature | 0 | 2 |
| [lytko.l101ze_sbn](../devices/lytko/l101ze_sbn.cpp) | heating, local_temperature | 0 | 4 |
| [lytko.l101ze_slm](../devices/lytko/l101ze_slm.cpp) | heating, local_temperature | 0 | 6 |
| [lytko.l101ze_sln](../devices/lytko/l101ze_sln.cpp) | heating, local_temperature | 0 | 2 |
| [lytko.l101ze_smn](../devices/lytko/l101ze_smn.cpp) | heating, local_temperature | 0 | 4 |
| [m_elec.ml_st_bp_dim](../devices/m_elec/ml_st_bp_dim.cpp) | level, switch | 0 | 4 |
| [m_elec.ml_st_d200](../devices/m_elec/ml_st_d200.cpp) | level, switch | 0 | 4 |
| [m_elec.ml_st_d200_nf](../devices/m_elec/ml_st_d200_nf.cpp) | level, switch | 0 | 4 |
| [m_elec.ml_st_r200](../devices/m_elec/ml_st_r200.cpp) | switch | 0 | 2 |
| [m_ller_licht.404000_404005_404012_404019](../devices/m_ller_licht/404000_404005_404012_404019.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404001](../devices/m_ller_licht/404001.cpp) | level, switch | 0 | 4 |
| [m_ller_licht.404002](../devices/m_ller_licht/404002.cpp) | action_off, action_on, action_stop | 0 | 10 |
| [m_ller_licht.404006_404008_404004](../devices/m_ller_licht/404006_404008_404004.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404017](../devices/m_ller_licht/404017.cpp) | switch | 0 | 2 |
| [m_ller_licht.404021](../devices/m_ller_licht/404021.cpp) | switch | 0 | 2 |
| [m_ller_licht.404022_404049c](../devices/m_ller_licht/404022_404049c.cpp) | action_off, action_on, action_stop | 0 | 11 |
| [m_ller_licht.404023](../devices/m_ller_licht/404023.cpp) | level, switch | 0 | 4 |
| [m_ller_licht.404024](../devices/m_ller_licht/404024.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404028_44435](../devices/m_ller_licht/404028_44435.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404031](../devices/m_ller_licht/404031.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404036_45327_45317_45328](../devices/m_ller_licht/404036_45327_45317_45328.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404037_404038](../devices/m_ller_licht/404037_404038.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404051](../devices/m_ller_licht/404051.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404062](../devices/m_ller_licht/404062.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404065](../devices/m_ller_licht/404065.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404122_404123](../devices/m_ller_licht/404122_404123.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.404127](../devices/m_ller_licht/404127.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.4041xx](../devices/m_ller_licht/4041xx.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.44435](../devices/m_ller_licht/44435.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.45391](../devices/m_ller_licht/45391.cpp) | switch | 0 | 2 |
| [m_ller_licht.45723](../devices/m_ller_licht/45723.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.45727](../devices/m_ller_licht/45727.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.45728](../devices/m_ller_licht/45728.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.45730](../devices/m_ller_licht/45730.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.mdgard401](../devices/m_ller_licht/mdgard401.cpp) | level, mired, switch | 0 | 6 |
| [m_ller_licht.mli_404011_mli_404049](../devices/m_ller_licht/mli_404011_mli_404049.cpp) | action_off, action_on, action_stop, action_toggle | 0 | 12 |
| [makegood.mg_au01zlmv01_xx](../devices/makegood/mg_au01zlmv01_xx.cpp) | - | 6 | 8 |
| [makegood.mg_au03](../devices/makegood/mg_au03.cpp) | - | 8 | 8 |
| [makegood.mg_auzg01](../devices/makegood/mg_auzg01.cpp) | switch | 0 | 14 |
| [makegood.mg_gpo01](../devices/makegood/mg_gpo01.cpp) | switch | 0 | 16 |
| [makegood.mg_gpo02z](../devices/makegood/mg_gpo02z.cpp) | - | 7 | 8 |
| [manhot.bl82_tyz1](../devices/manhot/bl82_tyz1.cpp) | - | 3 | 8 |
| [manhot.bx82_tyz1](../devices/manhot/bx82_tyz1.cpp) | - | 1 | 8 |
| [manhot.mb60l_zg_zt_ty](../devices/manhot/mb60l_zg_zt_ty.cpp) | - | 3 | 8 |
| [manhot.mh03_1z_oled](../devices/manhot/mh03_1z_oled.cpp) | - | 11 | 8 |
| [manhot.mh03_2z_oled](../devices/manhot/mh03_2z_oled.cpp) | - | 16 | 8 |
| [manhot.mh03_3z_oled](../devices/manhot/mh03_3z_oled.cpp) | - | 19 | 8 |
| [manhot.mh03_4z_oled](../devices/manhot/mh03_4z_oled.cpp) | - | 22 | 8 |
| [manhot.mh03_6z_oled](../devices/manhot/mh03_6z_oled.cpp) | - | 28 | 8 |
| [manhot.mh03_8z_oled](../devices/manhot/mh03_8z_oled.cpp) | - | 34 | 8 |
| [manhot.zbc_zb1gsp](../devices/manhot/zbc_zb1gsp.cpp) | - | 0 | 4 |
| [matcall.zg401224](../devices/matcall/zg401224.cpp) | level, switch | 0 | 4 |
| [matcall.zg430700](../devices/matcall/zg430700.cpp) | level, switch | 0 | 4 |
| [mazda.tr_m2z](../devices/mazda/tr_m2z.cpp) | - | 11 | 8 |
| [meazon.meazon_bizy_plug](../devices/meazon/meazon_bizy_plug.cpp) | action_off, action_on, switch | 0 | 6 |
| [meazon.meazon_dinrail](../devices/meazon/meazon_dinrail.cpp) | action_off, action_on, switch | 0 | 6 |
| [megaman.lc201060](../devices/megaman/lc201060.cpp) | level, switch | 0 | 4 |
| [meian.ga01](../devices/meian/ga01.cpp) | - | 1 | 8 |
| [mercator_iku.siswd11_zb](../devices/mercator_iku/siswd11_zb.cpp) | - | 1 | 8 |
| [mercator_iku.sma02p](../devices/mercator_iku/sma02p.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 5 |
| [mercator_iku.sma03p](../devices/mercator_iku/sma03p.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [mercator_iku.sma04p](../devices/mercator_iku/sma04p.cpp) | battery, contact, contact_attribute, low_battery, tamper, voltage | 0 | 5 |
| [mercator_iku.smd4109w_rgb_zb](../devices/mercator_iku/smd4109w_rgb_zb.cpp) | level, mired, switch | 0 | 6 |
| [mercator_iku.spp02g](../devices/mercator_iku/spp02g.cpp) | switch | 0 | 14 |
| [mercator_iku.spp02gip](../devices/mercator_iku/spp02gip.cpp) | switch | 0 | 14 |
| [mercator_iku.spp04g](../devices/mercator_iku/spp04g.cpp) | switch | 0 | 14 |
| [mercator_iku.sppusb02](../devices/mercator_iku/sppusb02.cpp) | switch | 0 | 14 |
| [mercator_iku.ssw03g](../devices/mercator_iku/ssw03g.cpp) | switch | 0 | 10 |
| [mercator_iku.sswf01g](../devices/mercator_iku/sswf01g.cpp) | switch | 0 | 4 |
| [merrytek.msa201z](../devices/merrytek/msa201z.cpp) | - | 18 | 8 |
| [miaomiaoce.mho_c122](../devices/miaomiaoce/mho_c122.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [miaomiaoce.mho_c401](../devices/miaomiaoce/mho_c401.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [miboxer.fut038z](../devices/miboxer/fut038z.cpp) | level, mired, switch | 0 | 6 |
| [miboxer.fut089z](../devices/miboxer/fut089z.cpp) | battery, voltage | 0 | 9 |
| [micro_matic_norge_as.zb250](../devices/micro_matic_norge_as/zb250.cpp) | level, switch | 0 | 8 |
| [mill.mftwifi](../devices/mill/mftwifi.cpp) | heating, local_temperature | 0 | 2 |
| [mill.mill_gen_4](../devices/mill/mill_gen_4.cpp) | heating, local_temperature | 0 | 2 |
| [mindy.leleka](../devices/mindy/leleka.cpp) | humidity, level, pressure, switch, temperature | 0 | 17 |
| [mli.404078](../devices/mli/404078.cpp) | switch | 0 | 2 |
| [mli.404114](../devices/mli/404114.cpp) | level, mired, switch | 0 | 6 |
| [modular.lwm005](../devices/modular/lwm005.cpp) | level, switch | 0 | 4 |
| [modular.mwm002](../devices/modular/mwm002.cpp) | level, switch | 0 | 4 |
| [moes.adcbzi01](../devices/moes/adcbzi01.cpp) | lift_inverse | 12 | 7 |
| [moes.ers_10tzbvb_aa](../devices/moes/ers_10tzbvb_aa.cpp) | action_off, action_on, battery, voltage | 0 | 13 |
| [moes.gm25teq_tyz_2_25](../devices/moes/gm25teq_tyz_2_25.cpp) | - | 1 | 8 |
| [moes.mg_bjq002](../devices/moes/mg_bjq002.cpp) | - | 5 | 8 |
| [moes.ms_104bz](../devices/moes/ms_104bz.cpp) | switch | 0 | 10 |
| [moes.ms_104z](../devices/moes/ms_104z.cpp) | switch | 0 | 10 |
| [moes.ms_108zr](../devices/moes/ms_108zr.cpp) | lift | 0 | 10 |
| [moes.sfd02_z](../devices/moes/sfd02_z.cpp) | - | 5 | 8 |
| [moes.sfd02_z_2](../devices/moes/sfd02_z_2.cpp) | - | 5 | 8 |
| [moes.sfl02_z_1](../devices/moes/sfl02_z_1.cpp) | - | 8 | 8 |
| [moes.sfl02_z_2](../devices/moes/sfl02_z_2.cpp) | - | 12 | 8 |
| [moes.sfl02_z_3](../devices/moes/sfl02_z_3.cpp) | - | 16 | 8 |
| [moes.sfl02_z_4](../devices/moes/sfl02_z_4.cpp) | - | 20 | 8 |
| [moes.sh4_zb](../devices/moes/sh4_zb.cpp) | - | 7 | 8 |
| [moes.sr_zs](../devices/moes/sr_zs.cpp) | switch | 0 | 13 |
| [moes.ufo_r11](../devices/moes/ufo_r11.cpp) | battery, voltage | 0 | 8 |
| [moes.zc301](../devices/moes/zc301.cpp) | - | 2 | 7 |
| [moes.zc_hm](../devices/moes/zc_hm.cpp) | - | 3 | 8 |
| [moes.zc_ls02](../devices/moes/zc_ls02.cpp) | - | 1 | 8 |
| [moes.zht_002](../devices/moes/zht_002.cpp) | - | 8 | 8 |
| [moes.zht_pt01_m_ms](../devices/moes/zht_pt01_m_ms.cpp) | - | 26 | 8 |
| [moes.zht_s01](../devices/moes/zht_s01.cpp) | - | 9 | 8 |
| [moes.zht_s03](../devices/moes/zht_s03.cpp) | - | 6 | 8 |
| [moes.zht_sr](../devices/moes/zht_sr.cpp) | - | 11 | 8 |
| [moes.zk_eu_2u](../devices/moes/zk_eu_2u.cpp) | switch | 0 | 2 |
| [moes.zm6lt1](../devices/moes/zm6lt1.cpp) | - | 5 | 11 |
| [moes.zm7lt3](../devices/moes/zm7lt3.cpp) | - | 8 | 11 |
| [moes.zp_lz_fr2u](../devices/moes/zp_lz_fr2u.cpp) | switch | 0 | 10 |
| [moes.zs_d1](../devices/moes/zs_d1.cpp) | - | 6 | 8 |
| [moes.zs_d2](../devices/moes/zs_d2.cpp) | - | 11 | 8 |
| [moes.zs_d3](../devices/moes/zs_d3.cpp) | - | 16 | 8 |
| [moes.zs_eub_1gang](../devices/moes/zs_eub_1gang.cpp) | switch | 0 | 10 |
| [moes.zs_sf_euc_wh_ms](../devices/moes/zs_sf_euc_wh_ms.cpp) | - | 2 | 8 |
| [moes.zss_hm_ssd01](../devices/moes/zss_hm_ssd01.cpp) | - | 2 | 8 |
| [moes.zss_qt_lth_c](../devices/moes/zss_qt_lth_c.cpp) | battery, humidity, temperature | 0 | 8 |
| [moes.zss_zk_thl](../devices/moes/zss_zk_thl.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [moes.zt_b_eu1](../devices/moes/zt_b_eu1.cpp) | battery, voltage | 0 | 8 |
| [moes.zt_b_eu2](../devices/moes/zt_b_eu2.cpp) | battery, voltage | 0 | 8 |
| [moes.zt_b_eu3](../devices/moes/zt_b_eu3.cpp) | battery, voltage | 0 | 8 |
| [moes.ztrv_s01](../devices/moes/ztrv_s01.cpp) | - | 13 | 8 |
| [moes.zwv_yc](../devices/moes/zwv_yc.cpp) | battery, switch | 0 | 4 |
| [movesmart.ms_jt_63](../devices/movesmart/ms_jt_63.cpp) | - | 5 | 8 |
| [mowe.mw833p](../devices/mowe/mw833p.cpp) | - | 12 | 8 |
| [mowe.mw836p](../devices/mowe/mw836p.cpp) | - | 16 | 8 |
| [multir.he300_zb](../devices/multir/he300_zb.cpp) | occupancy | 0 | 6 |
| [multir.mir_ir100](../devices/multir/mir_ir100.cpp) | battery, low_battery, motion, motion_attribute, tamper | 0 | 7 |
| [multir.mir_mc100](../devices/multir/mir_mc100.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [multir.mir_sm100_e](../devices/multir/mir_sm100_e.cpp) | battery, low_battery, tamper | 0 | 5 |
| [multir.mir_sm200](../devices/multir/mir_sm200.cpp) | battery, low_battery, smoke, tamper | 0 | 5 |
| [multir.mir_so100](../devices/multir/mir_so100.cpp) | battery | 0 | 3 |
| [multir.mir_sr100](../devices/multir/mir_sr100.cpp) | alarm, switch, tamper | 0 | 5 |
| [multir.mir_te600](../devices/multir/mir_te600.cpp) | battery, humidity, temperature | 0 | 6 |
| [multir.mir_wa100](../devices/multir/mir_wa100.cpp) | battery, low_battery, water_leak | 0 | 5 |
| [mumubiz.tyzgth1ch_d1rf](../devices/mumubiz/tyzgth1ch_d1rf.cpp) | switch | 0 | 10 |
| [mumubiz.tyzgth4ch_d1rf](../devices/mumubiz/tyzgth4ch_d1rf.cpp) | switch | 0 | 14 |
| [mysmarthouse.msh_airqmon](../devices/mysmarthouse/msh_airqmon.cpp) | temperature | 0 | 8 |
| [mysmarthouse.msh_bme280psm](../devices/mysmarthouse/msh_bme280psm.cpp) | battery, humidity, pressure, temperature | 0 | 8 |
| [mysmarthouse.msh_ds18b20psm](../devices/mysmarthouse/msh_ds18b20psm.cpp) | battery, temperature | 0 | 4 |
| [mysmarthouse.msh_pzem](../devices/mysmarthouse/msh_pzem.cpp) | temperature | 0 | 8 |
| [nabu_casa.zbt_2](../devices/nabu_casa/zbt_2.cpp) | level, mired, switch | 0 | 6 |
| [namron.1402755](../devices/namron/1402755.cpp) | level, switch | 0 | 4 |
| [namron.1402767](../devices/namron/1402767.cpp) | level, switch | 0 | 4 |
| [namron.1402768](../devices/namron/1402768.cpp) | level, mired, switch | 0 | 6 |
| [namron.1402769](../devices/namron/1402769.cpp) | level, switch | 0 | 4 |
| [namron.1402790](../devices/namron/1402790.cpp) | battery, switch, temperature | 0 | 10 |
| [namron.3308431](../devices/namron/3308431.cpp) | level, mired, switch | 0 | 6 |
| [namron.3802960](../devices/namron/3802960.cpp) | level, switch | 0 | 4 |
| [namron.3802961](../devices/namron/3802961.cpp) | level, mired, switch | 0 | 6 |
| [namron.3802962](../devices/namron/3802962.cpp) | level, mired, switch | 0 | 6 |
| [namron.3802963](../devices/namron/3802963.cpp) | level, switch | 0 | 4 |
| [namron.3802964](../devices/namron/3802964.cpp) | level, mired, switch | 0 | 6 |
| [namron.3802965](../devices/namron/3802965.cpp) | level, switch | 0 | 4 |
| [namron.3802966](../devices/namron/3802966.cpp) | level, mired, switch | 0 | 6 |
| [namron.3802967](../devices/namron/3802967.cpp) | level, mired, switch | 0 | 6 |
| [namron.3802968](../devices/namron/3802968.cpp) | level, mired, switch | 0 | 6 |
| [namron.4512700](../devices/namron/4512700.cpp) | level, switch | 0 | 4 |
| [namron.4512701](../devices/namron/4512701.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [namron.4512702](../devices/namron/4512702.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 10 |
| [namron.4512703](../devices/namron/4512703.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [namron.4512704](../devices/namron/4512704.cpp) | switch | 0 | 2 |
| [namron.4512705](../devices/namron/4512705.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 9 |
| [namron.4512706](../devices/namron/4512706.cpp) | action_off, action_on, battery, voltage | 0 | 10 |
| [namron.4512707](../devices/namron/4512707.cpp) | level, switch | 0 | 4 |
| [namron.4512708](../devices/namron/4512708.cpp) | level, switch | 0 | 4 |
| [namron.4512719](../devices/namron/4512719.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [namron.4512721](../devices/namron/4512721.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [namron.4512726](../devices/namron/4512726.cpp) | action_off, action_on, battery_full, voltage | 0 | 8 |
| [namron.4512728](../devices/namron/4512728.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [namron.4512729](../devices/namron/4512729.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [namron.4512733](../devices/namron/4512733.cpp) | level, switch | 0 | 4 |
| [namron.4512735](../devices/namron/4512735.cpp) | switch | 0 | 2 |
| [namron.4512737_4512738](../devices/namron/4512737_4512738.cpp) | heating, local_temperature | 0 | 8 |
| [namron.4512739](../devices/namron/4512739.cpp) | level, mired, switch | 0 | 10 |
| [namron.4512747](../devices/namron/4512747.cpp) | lift_inverse | 0 | 2 |
| [namron.4512749](../devices/namron/4512749.cpp) | switch, temperature | 0 | 8 |
| [namron.4512749_n](../devices/namron/4512749_n.cpp) | switch, temperature | 0 | 8 |
| [namron.4512750](../devices/namron/4512750.cpp) | level, switch | 0 | 4 |
| [namron.4512752_4512753](../devices/namron/4512752_4512753.cpp) | - | 15 | 8 |
| [namron.4512758](../devices/namron/4512758.cpp) | heating, local_temperature, switch | 0 | 10 |
| [namron.4512760](../devices/namron/4512760.cpp) | level, switch | 0 | 8 |
| [namron.4512761](../devices/namron/4512761.cpp) | switch | 0 | 6 |
| [namron.4512762](../devices/namron/4512762.cpp) | battery, contact, contact_attribute, voltage | 0 | 5 |
| [namron.4512763](../devices/namron/4512763.cpp) | battery, motion, motion_attribute, tamper, voltage | 0 | 5 |
| [namron.4512764](../devices/namron/4512764.cpp) | battery, low_battery, water_leak | 0 | 5 |
| [namron.4512765](../devices/namron/4512765.cpp) | battery, humidity, temperature | 0 | 6 |
| [namron.4512766](../devices/namron/4512766.cpp) | switch | 0 | 6 |
| [namron.4512767](../devices/namron/4512767.cpp) | switch | 0 | 8 |
| [namron.4512768](../devices/namron/4512768.cpp) | switch | 0 | 6 |
| [namron.4512770](../devices/namron/4512770.cpp) | battery, humidity, low_battery, motion, tamper, temperature, voltage | 0 | 9 |
| [namron.4512773](../devices/namron/4512773.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [namron.4512776_4512777](../devices/namron/4512776_4512777.cpp) | heating, local_temperature | 0 | 8 |
| [namron.4512785](../devices/namron/4512785.cpp) | switch | 0 | 12 |
| [namron.4512788](../devices/namron/4512788.cpp) | level, switch | 0 | 8 |
| [namron.4512789](../devices/namron/4512789.cpp) | switch | 0 | 8 |
| [namron.4512791](../devices/namron/4512791.cpp) | level, switch | 0 | 8 |
| [namron.4512792](../devices/namron/4512792.cpp) | switch | 0 | 8 |
| [namron.4512793](../devices/namron/4512793.cpp) | battery | 0 | 3 |
| [namron.4512795](../devices/namron/4512795.cpp) | heating, humidity, local_temperature, switch | 0 | 12 |
| [namron.4512797](../devices/namron/4512797.cpp) | action_stop, battery, voltage | 0 | 30 |
| [namron.4566700](../devices/namron/4566700.cpp) | level, switch | 0 | 10 |
| [namron.4566702](../devices/namron/4566702.cpp) | heating, humidity, local_temperature, switch | 0 | 15 |
| [namron.540139x](../devices/namron/540139x.cpp) | heating, local_temperature | 0 | 8 |
| [namron.89665](../devices/namron/89665.cpp) | level, mired, switch | 0 | 6 |
| [nanoleaf.nl08_0800](../devices/nanoleaf/nl08_0800.cpp) | level, switch | 0 | 4 |
| [nedis.zbhtr20wt](../devices/nedis/zbhtr20wt.cpp) | - | 8 | 8 |
| [neo.nas_ab06b2](../devices/neo/nas_ab06b2.cpp) | - | 4 | 8 |
| [neo.nas_ps09b2](../devices/neo/nas_ps09b2.cpp) | - | 5 | 8 |
| [neo.nas_ps10b2](../devices/neo/nas_ps10b2.cpp) | - | 9 | 8 |
| [neo.nas_sth02b2](../devices/neo/nas_sth02b2.cpp) | - | 12 | 8 |
| [neo.nas_th07b2](../devices/neo/nas_th07b2.cpp) | battery, humidity, temperature | 0 | 6 |
| [neo.nas_wv03b](../devices/neo/nas_wv03b.cpp) | - | 16 | 8 |
| [neo.nas_wv03b2](../devices/neo/nas_wv03b2.cpp) | - | 9 | 8 |
| [neo.nas_wv10b6](../devices/neo/nas_wv10b6.cpp) | battery, switch, temperature | 0 | 8 |
| [neo.nas_wv11b6](../devices/neo/nas_wv11b6.cpp) | battery, switch | 0 | 6 |
| [net2grid.n2g_sp](../devices/net2grid/n2g_sp.cpp) | action_off, action_on, switch | 0 | 6 |
| [netica.frz1](../devices/netica/frz1.cpp) | heating, humidity, local_temperature, temperature | 0 | 6 |
| [netvox.z809a](../devices/netvox/z809a.cpp) | switch | 0 | 4 |
| [netvox.zb02a](../devices/netvox/zb02a.cpp) | action_toggle | 0 | 1 |
| [nexelec.open_r](../devices/nexelec/open_r.cpp) | battery, humidity, temperature | 0 | 8 |
| [niko.170_33505_170_34605](../devices/niko/170_33505_170_34605.cpp) | switch | 0 | 8 |
| [niko.552_720x1](../devices/niko/552_720x1.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 10 |
| [niko.552_720x2](../devices/niko/552_720x2.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 10 |
| [niko.552_720x4](../devices/niko/552_720x4.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 10 |
| [niko.552_721x1](../devices/niko/552_721x1.cpp) | switch | 0 | 6 |
| [niko.552_721x2](../devices/niko/552_721x2.cpp) | switch | 0 | 6 |
| [niko.552_72201](../devices/niko/552_72201.cpp) | action_stop, level, switch | 0 | 10 |
| [niko.552_72301](../devices/niko/552_72301.cpp) | battery, lift, voltage | 0 | 4 |
| [niko.552_80401](../devices/niko/552_80401.cpp) | low_battery, motion, tamper, voltage | 0 | 3 |
| [niko.552_80698](../devices/niko/552_80698.cpp) | switch | 0 | 6 |
| [niko.552_80699](../devices/niko/552_80699.cpp) | switch | 0 | 6 |
| [ninja_blocks.z809af](../devices/ninja_blocks/z809af.cpp) | switch | 0 | 4 |
| [niviss.ps_zigbee_smart_controler_1ch_dimmable](../devices/niviss/ps_zigbee_smart_controler_1ch_dimmable.cpp) | level, switch | 0 | 4 |
| [nob.spc_iz](../devices/nob/spc_iz.cpp) | heating, local_temperature | 0 | 2 |
| [nob.swt_iz](../devices/nob/swt_iz.cpp) | heating, local_temperature | 0 | 2 |
| [nodieby.nd_01](../devices/nodieby/nd_01.cpp) | motion, motion_attribute, switch | 0 | 7 |
| [nodon.fps_4_1_00](../devices/nodon/fps_4_1_00.cpp) | humidity, switch, temperature | 0 | 10 |
| [nodon.irb_4_1_00](../devices/nodon/irb_4_1_00.cpp) | heating, humidity, local_temperature | 0 | 8 |
| [nodon.sdc_4_1_00](../devices/nodon/sdc_4_1_00.cpp) | battery | 0 | 4 |
| [nodon.sdo_4_1_00](../devices/nodon/sdo_4_1_00.cpp) | battery, contact, contact_attribute | 0 | 5 |
| [nodon.sin_4_1_20](../devices/nodon/sin_4_1_20.cpp) | switch | 0 | 2 |
| [nodon.sin_4_1_20_pro](../devices/nodon/sin_4_1_20_pro.cpp) | switch | 0 | 2 |
| [nodon.sin_4_1_21](../devices/nodon/sin_4_1_21.cpp) | switch | 0 | 4 |
| [nodon.sin_4_2_20](../devices/nodon/sin_4_2_20.cpp) | switch | 0 | 2 |
| [nodon.sin_4_2_20_pro](../devices/nodon/sin_4_2_20_pro.cpp) | switch | 0 | 2 |
| [nodon.sin_4_fp_20](../devices/nodon/sin_4_fp_20.cpp) | switch | 0 | 6 |
| [nodon.sin_4_fp_21](../devices/nodon/sin_4_fp_21.cpp) | switch | 0 | 6 |
| [nodon.sin_4_rs_20](../devices/nodon/sin_4_rs_20.cpp) | lift_inverse | 0 | 2 |
| [nodon.sin_4_rs_20_pro](../devices/nodon/sin_4_rs_20_pro.cpp) | lift_inverse | 0 | 2 |
| [nodon.stph_4_1_00](../devices/nodon/stph_4_1_00.cpp) | battery, humidity, temperature | 0 | 6 |
| [nodon.trv_4_1_00](../devices/nodon/trv_4_1_00.cpp) | battery, heating, local_temperature | 0 | 4 |
| [nordtronic.3009901](../devices/nordtronic/3009901.cpp) | action_stop, battery | 0 | 14 |
| [nordtronic.98423051](../devices/nordtronic/98423051.cpp) | switch | 0 | 2 |
| [nordtronic.98424072](../devices/nordtronic/98424072.cpp) | level, switch | 0 | 8 |
| [nordtronic.98425031](../devices/nordtronic/98425031.cpp) | level, switch | 0 | 4 |
| [nordtronic.98425033](../devices/nordtronic/98425033.cpp) | level, switch | 0 | 10 |
| [nordtronic.98425034](../devices/nordtronic/98425034.cpp) | level, switch | 0 | 8 |
| [nordtronic.98425271](../devices/nordtronic/98425271.cpp) | level, switch | 0 | 8 |
| [nordtronic.98426061](../devices/nordtronic/98426061.cpp) | action_stop, battery | 0 | 27 |
| [nous.a11z](../devices/nous/a11z.cpp) | switch | 0 | 16 |
| [nous.d1z](../devices/nous/d1z.cpp) | - | 12 | 8 |
| [nous.d4z](../devices/nous/d4z.cpp) | - | 23 | 8 |
| [nous.d4z_m](../devices/nous/d4z_m.cpp) | - | 16 | 8 |
| [nous.d5z](../devices/nous/d5z.cpp) | - | 15 | 8 |
| [nous.e12](../devices/nous/e12.cpp) | - | 1 | 8 |
| [nous.e13](../devices/nous/e13.cpp) | - | 2 | 8 |
| [nous.e5](../devices/nous/e5.cpp) | battery, humidity, temperature | 0 | 6 |
| [nous.e9](../devices/nous/e9.cpp) | - | 1 | 8 |
| [nova_digital.epj_zb](../devices/nova_digital/epj_zb.cpp) | - | 2 | 8 |
| [nova_digital.fzb_1](../devices/nova_digital/fzb_1.cpp) | switch | 0 | 14 |
| [nova_digital.ms_tri_zb](../devices/nova_digital/ms_tri_zb.cpp) | - | 27 | 8 |
| [nova_digital.nfzb_03](../devices/nova_digital/nfzb_03.cpp) | switch | 0 | 14 |
| [nova_digital.nfzb_2](../devices/nova_digital/nfzb_2.cpp) | switch | 0 | 12 |
| [nova_digital.qz_4x4_6_w_b](../devices/nova_digital/qz_4x4_6_w_b.cpp) | - | 8 | 8 |
| [nova_digital.sa_4w](../devices/nova_digital/sa_4w.cpp) | switch | 0 | 10 |
| [nova_digital.sa_t2](../devices/nova_digital/sa_t2.cpp) | switch | 0 | 10 |
| [nova_digital.sa_wk_4x4](../devices/nova_digital/sa_wk_4x4.cpp) | - | 15 | 8 |
| [nova_digital.swdz_1_b](../devices/nova_digital/swdz_1_b.cpp) | - | 3 | 8 |
| [nova_digital.syzb_6w](../devices/nova_digital/syzb_6w.cpp) | - | 8 | 8 |
| [nova_digital.to_6_w_b](../devices/nova_digital/to_6_w_b.cpp) | - | 29 | 8 |
| [nova_digital.to_dm_w_b](../devices/nova_digital/to_dm_w_b.cpp) | - | 6 | 8 |
| [nova_digital.to_wk_1w_b](../devices/nova_digital/to_wk_1w_b.cpp) | - | 13 | 8 |
| [nova_digital.to_wk_2w_b](../devices/nova_digital/to_wk_2w_b.cpp) | - | 15 | 8 |
| [nova_digital.ts0601_nd_4gang](../devices/nova_digital/ts0601_nd_4gang.cpp) | - | 7 | 8 |
| [nova_digital.zcmr_1](../devices/nova_digital/zcmr_1.cpp) | - | 2 | 8 |
| [nova_digital.zts_8b](../devices/nova_digital/zts_8b.cpp) | - | 10 | 8 |
| [nova_digital.zts_8w_b](../devices/nova_digital/zts_8w_b.cpp) | - | 10 | 8 |
| [nova_digital.zvl_pro](../devices/nova_digital/zvl_pro.cpp) | - | 6 | 8 |
| [novato.zas_01p](../devices/novato/zas_01p.cpp) | - | 5 | 8 |
| [novato.zis_01p](../devices/novato/zis_01p.cpp) | - | 15 | 8 |
| [novato.zis_03](../devices/novato/zis_03.cpp) | - | 9 | 8 |
| [novato.zpv_01](../devices/novato/zpv_01.cpp) | - | 2 | 8 |
| [novato.zrm01](../devices/novato/zrm01.cpp) | switch | 0 | 10 |
| [novato.zrm02](../devices/novato/zrm02.cpp) | switch | 0 | 10 |
| [novato.zsm_01](../devices/novato/zsm_01.cpp) | - | 2 | 8 |
| [novato.zsn_03p](../devices/novato/zsn_03p.cpp) | - | 5 | 8 |
| [nue_3a.3a12s_15](../devices/nue_3a/3a12s_15.cpp) | level, mired, switch | 0 | 6 |
| [nue_3a.hgzb_01](../devices/nue_3a/hgzb_01.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_01a](../devices/nue_3a/hgzb_01a.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_02a](../devices/nue_3a/hgzb_02a.cpp) | level, switch | 0 | 4 |
| [nue_3a.hgzb_042](../devices/nue_3a/hgzb_042.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_043](../devices/nue_3a/hgzb_043.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_04d_hgzb_4d_uk](../devices/nue_3a/hgzb_04d_hgzb_4d_uk.cpp) | level, switch | 0 | 4 |
| [nue_3a.hgzb_06a](../devices/nue_3a/hgzb_06a.cpp) | level, mired, switch | 0 | 6 |
| [nue_3a.hgzb_13a](../devices/nue_3a/hgzb_13a.cpp) | contact, low_battery, tamper | 0 | 1 |
| [nue_3a.hgzb_14a](../devices/nue_3a/hgzb_14a.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [nue_3a.hgzb_20_uk](../devices/nue_3a/hgzb_20_uk.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_20a](../devices/nue_3a/hgzb_20a.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_41](../devices/nue_3a/hgzb_41.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_42](../devices/nue_3a/hgzb_42.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_42_uk_hgzb_41_hgzb_41_uk](../devices/nue_3a/hgzb_42_uk_hgzb_41_hgzb_41_uk.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_43](../devices/nue_3a/hgzb_43.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_44](../devices/nue_3a/hgzb_44.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_4s](../devices/nue_3a/hgzb_4s.cpp) | switch | 0 | 2 |
| [nue_3a.hgzb_dlc4_n12b](../devices/nue_3a/hgzb_dlc4_n12b.cpp) | level, mired, switch | 0 | 6 |
| [nue_3a.lxn56_ts27lx1_2](../devices/nue_3a/lxn56_ts27lx1_2.cpp) | switch | 0 | 2 |
| [nue_3a.lxn59_2s7lx1_0](../devices/nue_3a/lxn59_2s7lx1_0.cpp) | switch | 0 | 2 |
| [nue_3a.lxzb_02a](../devices/nue_3a/lxzb_02a.cpp) | level, switch | 0 | 4 |
| [nue_3a.mg_auws01](../devices/nue_3a/mg_auws01.cpp) | switch | 0 | 2 |
| [nue_3a.nue_auwzo2](../devices/nue_3a/nue_auwzo2.cpp) | switch | 0 | 2 |
| [nue_3a.nue_zbflb](../devices/nue_3a/nue_zbflb.cpp) | switch | 0 | 2 |
| [nue_3a.wl_sd001_9w](../devices/nue_3a/wl_sd001_9w.cpp) | level, mired, switch | 0 | 6 |
| [nue_3a.xy12s_15](../devices/nue_3a/xy12s_15.cpp) | level, mired, switch | 0 | 6 |
| [nue_3a.zw_ec_01](../devices/nue_3a/zw_ec_01.cpp) | switch | 0 | 2 |
| [nue_3a.zw_eu_4c](../devices/nue_3a/zw_eu_4c.cpp) | lift_inverse | 0 | 4 |
| [nyce.ncz_3010](../devices/nyce/ncz_3010.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [nyce.ncz_3011_ha](../devices/nyce/ncz_3011_ha.cpp) | battery, contact, contact_attribute, low_battery, tamper, voltage | 0 | 5 |
| [nyce.ncz_3014_ha](../devices/nyce/ncz_3014_ha.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [nyce.ncz_3041_ha](../devices/nyce/ncz_3041_ha.cpp) | battery_full, humidity, low_battery, occupancy, tamper, temperature, voltage | 0 | 13 |
| [nyce.ncz_3043_ha](../devices/nyce/ncz_3043_ha.cpp) | battery, humidity, low_battery, occupancy, tamper, temperature, voltage | 0 | 13 |
| [nyce.ncz_3045_ha](../devices/nyce/ncz_3045_ha.cpp) | battery_full, humidity, low_battery, occupancy, tamper, temperature, voltage | 0 | 13 |
| [onenuo.288wz](../devices/onenuo/288wz.cpp) | - | 3 | 8 |
| [onesti_products_as.easycodetouch_v1](../devices/onesti_products_as/easycodetouch_v1.cpp) | battery_full, voltage | 0 | 9 |
| [onesti_products_as.nimly](../devices/onesti_products_as/nimly.cpp) | battery_full, voltage | 0 | 7 |
| [onesti_products_as.nimlycodepro](../devices/onesti_products_as/nimlycodepro.cpp) | battery_full, voltage | 0 | 8 |
| [onesti_products_as.s4rx_110](../devices/onesti_products_as/s4rx_110.cpp) | switch | 0 | 10 |
| [onokom.aux_1_zb_s](../devices/onokom/aux_1_zb_s.cpp) | switch | 0 | 6 |
| [onokom.dk_1_zb_s](../devices/onokom/dk_1_zb_s.cpp) | switch | 0 | 6 |
| [onokom.gr_3_zb_s](../devices/onokom/gr_3_zb_s.cpp) | switch | 0 | 6 |
| [onokom.hr_1_zb_s](../devices/onokom/hr_1_zb_s.cpp) | switch | 0 | 6 |
| [onokom.hs_3_zb_s](../devices/onokom/hs_3_zb_s.cpp) | switch | 0 | 6 |
| [onokom.ht_1_zb_s](../devices/onokom/ht_1_zb_s.cpp) | switch | 0 | 6 |
| [onokom.md_1_zb_s](../devices/onokom/md_1_zb_s.cpp) | switch | 0 | 6 |
| [onokom.md_3_zb_s](../devices/onokom/md_3_zb_s.cpp) | switch | 0 | 6 |
| [onokom.me_1_zb_s](../devices/onokom/me_1_zb_s.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_aux_1_zb_s_a](../devices/onokom/ok_ac_h_aux_1_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_dk_1_zb_s_a](../devices/onokom/ok_ac_h_dk_1_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_gr_1_zb_s_a](../devices/onokom/ok_ac_h_gr_1_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_hr_1_zb_s_a](../devices/onokom/ok_ac_h_hr_1_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_hs_3_zb_s_a](../devices/onokom/ok_ac_h_hs_3_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_ht_1_zb_s_a](../devices/onokom/ok_ac_h_ht_1_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_md_1_zb_s_a](../devices/onokom/ok_ac_h_md_1_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_md_3_zb_s_a](../devices/onokom/ok_ac_h_md_3_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_me_1_zb_s_a](../devices/onokom/ok_ac_h_me_1_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_tcl_1_zb_s_a](../devices/onokom/ok_ac_h_tcl_1_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.ok_ac_h_tcl_3_zb_s_a](../devices/onokom/ok_ac_h_tcl_3_zb_s_a.cpp) | switch | 0 | 6 |
| [onokom.tcl_1_zb_s](../devices/onokom/tcl_1_zb_s.cpp) | switch | 0 | 6 |
| [onokom.tcl_3_zb_s](../devices/onokom/tcl_3_zb_s.cpp) | switch | 0 | 6 |
| [orvibo.am25](../devices/orvibo/am25.cpp) | battery, lift_inverse, voltage | 0 | 4 |
| [orvibo.cm10zw](../devices/orvibo/cm10zw.cpp) | switch | 0 | 2 |
| [orvibo.dd10z](../devices/orvibo/dd10z.cpp) | level, mired, switch | 0 | 6 |
| [orvibo.dm10zw](../devices/orvibo/dm10zw.cpp) | level, mired, switch | 0 | 6 |
| [orvibo.ds20z07b](../devices/orvibo/ds20z07b.cpp) | level, mired, switch | 0 | 6 |
| [orvibo.dsz12060](../devices/orvibo/dsz12060.cpp) | level, mired, switch | 0 | 6 |
| [orvibo.dtz09039](../devices/orvibo/dtz09039.cpp) | level, switch | 0 | 4 |
| [orvibo.or_zb_s010_3c](../devices/orvibo/or_zb_s010_3c.cpp) | switch | 0 | 2 |
| [orvibo.r11w2z](../devices/orvibo/r11w2z.cpp) | switch | 0 | 3 |
| [orvibo.r20w2z](../devices/orvibo/r20w2z.cpp) | switch | 0 | 2 |
| [orvibo.r30w3z](../devices/orvibo/r30w3z.cpp) | switch | 0 | 3 |
| [orvibo.rl804czb](../devices/orvibo/rl804czb.cpp) | level, mired, switch | 0 | 6 |
| [orvibo.rl804qzb](../devices/orvibo/rl804qzb.cpp) | switch | 0 | 2 |
| [orvibo.sm10zw](../devices/orvibo/sm10zw.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [orvibo.sm20](../devices/orvibo/sm20.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [orvibo.sn10zw](../devices/orvibo/sn10zw.cpp) | battery, voltage | 0 | 3 |
| [orvibo.st20](../devices/orvibo/st20.cpp) | humidity, temperature, voltage | 0 | 6 |
| [orvibo.st21](../devices/orvibo/st21.cpp) | humidity, temperature, voltage | 0 | 6 |
| [orvibo.st30](../devices/orvibo/st30.cpp) | battery, humidity, temperature | 0 | 6 |
| [orvibo.sw21](../devices/orvibo/sw21.cpp) | low_battery, tamper, water_leak | 0 | 1 |
| [orvibo.sw30](../devices/orvibo/sw30.cpp) | low_battery, tamper, water_leak | 0 | 1 |
| [orvibo.t18w3z](../devices/orvibo/t18w3z.cpp) | switch | 0 | 3 |
| [orvibo.t21w1z](../devices/orvibo/t21w1z.cpp) | switch | 0 | 3 |
| [orvibo.t21w2z](../devices/orvibo/t21w2z.cpp) | switch | 0 | 3 |
| [orvibo.t30w3z](../devices/orvibo/t30w3z.cpp) | switch | 0 | 3 |
| [orvibo.t40w1z](../devices/orvibo/t40w1z.cpp) | switch | 0 | 3 |
| [orvibo.t40w2z](../devices/orvibo/t40w2z.cpp) | switch | 0 | 3 |
| [orvibo.t40w3z_v1](../devices/orvibo/t40w3z_v1.cpp) | switch | 0 | 3 |
| [orvibo.t40w3z_v2](../devices/orvibo/t40w3z_v2.cpp) | switch | 0 | 3 |
| [orvibo.t40w4z](../devices/orvibo/t40w4z.cpp) | switch | 0 | 7 |
| [orvibo.t41w1z](../devices/orvibo/t41w1z.cpp) | switch | 0 | 3 |
| [orvibo.t41w2z](../devices/orvibo/t41w2z.cpp) | switch | 0 | 3 |
| [orvibo.w40cz](../devices/orvibo/w40cz.cpp) | lift_inverse | 0 | 4 |
| [orvibo.w45cz](../devices/orvibo/w45cz.cpp) | lift_inverse | 0 | 4 |
| [orztech.tze200_7a5ob7xq](../devices/orztech/tze200_7a5ob7xq.cpp) | - | 8 | 8 |
| [orztech.tze200_b0ihkhxh](../devices/orztech/tze200_b0ihkhxh.cpp) | - | 4 | 8 |
| [orztech.tze200_htj3hcpl](../devices/orztech/tze200_htj3hcpl.cpp) | - | 6 | 8 |
| [orztech.tze200_pcg0rykt](../devices/orztech/tze200_pcg0rykt.cpp) | - | 7 | 8 |
| [orztech.tze200_xo3vpoah](../devices/orztech/tze200_xo3vpoah.cpp) | - | 10 | 8 |
| [osram.4052899926110](../devices/osram/4052899926110.cpp) | level, mired, switch | 0 | 6 |
| [osram.4052899926127](../devices/osram/4052899926127.cpp) | level, switch | 0 | 4 |
| [osram.4052899926158](../devices/osram/4052899926158.cpp) | level, switch | 0 | 4 |
| [osram.4058075036147](../devices/osram/4058075036147.cpp) | level, mired, switch | 0 | 6 |
| [osram.4058075036185](../devices/osram/4058075036185.cpp) | level, mired, switch | 0 | 6 |
| [osram.4058075047853](../devices/osram/4058075047853.cpp) | level, mired, switch | 0 | 6 |
| [osram.4058075148338](../devices/osram/4058075148338.cpp) | level, mired, switch | 0 | 6 |
| [osram.4058075816459](../devices/osram/4058075816459.cpp) | action_off, action_on, action_stop, voltage | 0 | 11 |
| [osram.4058075816718](../devices/osram/4058075816718.cpp) | level, mired, switch | 0 | 6 |
| [osram.4058075816732](../devices/osram/4058075816732.cpp) | level, mired, switch | 0 | 6 |
| [osram.4058075816794](../devices/osram/4058075816794.cpp) | level, mired, switch | 0 | 6 |
| [osram.4062172044776_1](../devices/osram/4062172044776_1.cpp) | level, mired, switch | 0 | 6 |
| [osram.4062172044776_2](../devices/osram/4062172044776_2.cpp) | action_stop, action_toggle, level, switch | 0 | 9 |
| [osram.4062172044776_3](../devices/osram/4062172044776_3.cpp) | level, switch | 0 | 4 |
| [osram.4062172044776_4](../devices/osram/4062172044776_4.cpp) | action_stop, action_toggle, level, switch | 0 | 9 |
| [osram.4099854461767_4099854461774](../devices/osram/4099854461767_4099854461774.cpp) | level, mired, switch | 0 | 6 |
| [osram.595ugr22](../devices/osram/595ugr22.cpp) | level, mired, switch | 0 | 6 |
| [osram.71150](../devices/osram/71150.cpp) | level, mired, switch | 0 | 6 |
| [osram.73699](../devices/osram/73699.cpp) | level, mired, switch | 0 | 6 |
| [osram.73741_lightify](../devices/osram/73741_lightify.cpp) | level, mired, switch | 0 | 6 |
| [osram.73889](../devices/osram/73889.cpp) | level, switch | 0 | 4 |
| [osram.aa68199](../devices/osram/aa68199.cpp) | level, mired, switch | 0 | 6 |
| [osram.aa69697](../devices/osram/aa69697.cpp) | level, mired, switch | 0 | 6 |
| [osram.aa70155](../devices/osram/aa70155.cpp) | level, mired, switch | 0 | 6 |
| [osram.ab3257001nj](../devices/osram/ab3257001nj.cpp) | switch | 0 | 2 |
| [osram.ab32840](../devices/osram/ab32840.cpp) | level, mired, switch | 0 | 6 |
| [osram.ab35996](../devices/osram/ab35996.cpp) | level, mired, switch | 0 | 6 |
| [osram.ab390020055](../devices/osram/ab390020055.cpp) | level, mired, switch | 0 | 6 |
| [osram.ab401130055](../devices/osram/ab401130055.cpp) | level, mired, switch | 0 | 6 |
| [osram.ac01353010g](../devices/osram/ac01353010g.cpp) | temperature, voltage | 0 | 5 |
| [osram.ac0251100nj_ac0251600nj_ac0251700nj](../devices/osram/ac0251100nj_ac0251600nj_ac0251700nj.cpp) | action_off, action_on, action_stop, voltage | 0 | 14 |
| [osram.ac0363900nj](../devices/osram/ac0363900nj.cpp) | level, mired, switch | 0 | 6 |
| [osram.ac03641](../devices/osram/ac03641.cpp) | level, switch | 0 | 4 |
| [osram.ac03642](../devices/osram/ac03642.cpp) | level, mired, switch | 0 | 6 |
| [osram.ac03645](../devices/osram/ac03645.cpp) | level, mired, switch | 0 | 6 |
| [osram.ac03647](../devices/osram/ac03647.cpp) | level, mired, switch | 0 | 6 |
| [osram.ac03648](../devices/osram/ac03648.cpp) | level, mired, switch | 0 | 6 |
| [osram.ac08559](../devices/osram/ac08559.cpp) | level, mired, switch | 0 | 6 |
| [osram.ac08560_dim](../devices/osram/ac08560_dim.cpp) | level, switch | 0 | 4 |
| [osram.ac08562](../devices/osram/ac08562.cpp) | level, switch | 0 | 4 |
| [osram.ac10691](../devices/osram/ac10691.cpp) | switch | 0 | 2 |
| [osram.ac10786_dim](../devices/osram/ac10786_dim.cpp) | level, switch | 0 | 4 |
| [osram.ac10787](../devices/osram/ac10787.cpp) | level, mired, switch | 0 | 6 |
| [osram.ac16381](../devices/osram/ac16381.cpp) | level, mired, switch | 0 | 6 |
| [osram.st8au_con](../devices/osram/st8au_con.cpp) | level, switch | 0 | 4 |
| [ouellet.oth3600_ga_zb](../devices/ouellet/oth3600_ga_zb.cpp) | heating, local_temperature, temperature | 0 | 12 |
| [oujiabao.cr701_yz](../devices/oujiabao/cr701_yz.cpp) | carbon_monoxide, low_battery, tamper | 0 | 1 |
| [ourtop.atms10013z3](../devices/ourtop/atms10013z3.cpp) | - | 4 | 8 |
| [owon.ac201](../devices/owon/ac201.cpp) | heating, local_temperature | 0 | 4 |
| [owon.ac221](../devices/owon/ac221.cpp) | heating, local_temperature | 0 | 7 |
| [owon.cb432](../devices/owon/cb432.cpp) | switch | 0 | 4 |
| [owon.dws312](../devices/owon/dws312.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [owon.ops305](../devices/owon/ops305.cpp) | occupancy | 0 | 2 |
| [owon.pb206](../devices/owon/pb206.cpp) | low_battery | 0 | 3 |
| [owon.pct504](../devices/owon/pct504.cpp) | heating, humidity, local_temperature, occupancy | 0 | 10 |
| [owon.pct512](../devices/owon/pct512.cpp) | heating, humidity, local_temperature, occupancy | 0 | 6 |
| [owon.pir313_e](../devices/owon/pir313_e.cpp) | battery, humidity, low_battery, motion, tamper, temperature, voltage | 0 | 11 |
| [owon.pir313_p](../devices/owon/pir313_p.cpp) | battery, low_battery, motion, motion_attribute, tamper | 0 | 5 |
| [owon.pir323_pth](../devices/owon/pir323_pth.cpp) | battery, humidity, low_battery, motion, tamper, temperature, voltage | 0 | 9 |
| [owon.slc603](../devices/owon/slc603.cpp) | action_toggle, battery, voltage | 0 | 6 |
| [owon.slc611](../devices/owon/slc611.cpp) | switch | 0 | 6 |
| [owon.slc631](../devices/owon/slc631.cpp) | switch | 0 | 5 |
| [owon.spm915](../devices/owon/spm915.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 5 |
| [owon.ths317](../devices/owon/ths317.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [owon.ths317_et](../devices/owon/ths317_et.cpp) | battery, temperature, voltage | 0 | 4 |
| [owon.wls316](../devices/owon/wls316.cpp) | low_battery, water_leak | 0 | 3 |
| [owon.wsp402](../devices/owon/wsp402.cpp) | switch | 0 | 4 |
| [owon.wsp403](../devices/owon/wsp403.cpp) | switch | 0 | 4 |
| [owon.wsp404](../devices/owon/wsp404.cpp) | switch | 0 | 4 |
| [owon.wsp406](../devices/owon/wsp406.cpp) | switch | 0 | 4 |
| [oz_smart_things.dl41_03_10_r_zb](../devices/oz_smart_things/dl41_03_10_r_zb.cpp) | level, mired, switch | 0 | 6 |
| [oz_smart_things.mg_au01zlpv01_nometer](../devices/oz_smart_things/mg_au01zlpv01_nometer.cpp) | - | 2 | 8 |
| [oz_smart_things.mg_au02zlpv01_nometer](../devices/oz_smart_things/mg_au02zlpv01_nometer.cpp) | - | 3 | 8 |
| [oz_smart_things.mg_au03zlpv01_nometer](../devices/oz_smart_things/mg_au03zlpv01_nometer.cpp) | - | 4 | 8 |
| [oz_smart_things.mg_au04zlpv01_nometer](../devices/oz_smart_things/mg_au04zlpv01_nometer.cpp) | - | 5 | 8 |
| [oz_smart_things.mg_au05zlpv01_nometer](../devices/oz_smart_things/mg_au05zlpv01_nometer.cpp) | - | 6 | 8 |
| [oz_smart_things.mg_au06zlpv01_nometer](../devices/oz_smart_things/mg_au06zlpv01_nometer.cpp) | - | 7 | 8 |
| [paul_neuhaus.100_001_96](../devices/paul_neuhaus/100_001_96.cpp) | level, mired, switch | 0 | 6 |
| [paul_neuhaus.100_075_74](../devices/paul_neuhaus/100_075_74.cpp) | level, mired, switch | 0 | 6 |
| [paul_neuhaus.100_110_51](../devices/paul_neuhaus/100_110_51.cpp) | level, mired, switch | 0 | 6 |
| [paul_neuhaus.100_425_90](../devices/paul_neuhaus/100_425_90.cpp) | switch | 0 | 2 |
| [paul_neuhaus.100_462_31](../devices/paul_neuhaus/100_462_31.cpp) | action_off, action_on, action_stop, action_toggle | 0 | 15 |
| [paul_neuhaus.100_491_61](../devices/paul_neuhaus/100_491_61.cpp) | level, mired, switch | 0 | 6 |
| [paul_neuhaus.e0040006](../devices/paul_neuhaus/e0040006.cpp) | action_off, action_on | 0 | 7 |
| [paul_neuhaus.nlg_cct_light](../devices/paul_neuhaus/nlg_cct_light.cpp) | level, mired, switch | 0 | 6 |
| [paul_neuhaus.nlg_rgb_tw_light](../devices/paul_neuhaus/nlg_rgb_tw_light.cpp) | level, mired, switch | 0 | 6 |
| [paul_neuhaus.nlg_rgbw_light](../devices/paul_neuhaus/nlg_rgbw_light.cpp) | level, mired, switch | 0 | 6 |
| [paul_neuhaus.nlg_rgbw_light_3b6811d0](../devices/paul_neuhaus/nlg_rgbw_light_3b6811d0.cpp) | level, mired, switch | 0 | 6 |
| [paul_neuhaus.nlg_tw_light](../devices/paul_neuhaus/nlg_tw_light.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.150257](../devices/paulmann/150257.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.291_45](../devices/paulmann/291_45.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.291_46](../devices/paulmann/291_46.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.291_48](../devices/paulmann/291_48.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.371000001](../devices/paulmann/371000001.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.371000002](../devices/paulmann/371000002.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.371050043](../devices/paulmann/371050043.cpp) | switch | 0 | 2 |
| [paulmann.371222402](../devices/paulmann/371222402.cpp) | level, switch | 0 | 4 |
| [paulmann.371232040](../devices/paulmann/371232040.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.4137](../devices/paulmann/4137.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.50043](../devices/paulmann/50043.cpp) | switch | 0 | 2 |
| [paulmann.50044_50045](../devices/paulmann/50044_50045.cpp) | level, switch | 0 | 4 |
| [paulmann.50049_500_63](../devices/paulmann/50049_500_63.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.50064](../devices/paulmann/50064.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.500_43](../devices/paulmann/500_43.cpp) | switch | 0 | 2 |
| [paulmann.500_44](../devices/paulmann/500_44.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.500_45](../devices/paulmann/500_45.cpp) | level, switch | 0 | 4 |
| [paulmann.500_46](../devices/paulmann/500_46.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.500_47](../devices/paulmann/500_47.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.500_48](../devices/paulmann/500_48.cpp) | level, switch | 0 | 4 |
| [paulmann.500_54](../devices/paulmann/500_54.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.500_67](../devices/paulmann/500_67.cpp) | action_off, action_on, action_stop, action_toggle | 0 | 14 |
| [paulmann.501_22](../devices/paulmann/501_22.cpp) | level, switch | 0 | 4 |
| [paulmann.501_31](../devices/paulmann/501_31.cpp) | switch | 0 | 2 |
| [paulmann.501_34](../devices/paulmann/501_34.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [paulmann.501_37](../devices/paulmann/501_37.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [paulmann.501_39](../devices/paulmann/501_39.cpp) | switch | 0 | 2 |
| [paulmann.501_40](../devices/paulmann/501_40.cpp) | action_stop, battery | 0 | 32 |
| [paulmann.501_41](../devices/paulmann/501_41.cpp) | action_stop, battery | 0 | 33 |
| [paulmann.798_15](../devices/paulmann/798_15.cpp) | level, switch | 0 | 4 |
| [paulmann.924_70](../devices/paulmann/924_70.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.929_60](../devices/paulmann/929_60.cpp) | level, switch | 0 | 4 |
| [paulmann.929_63](../devices/paulmann/929_63.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.929_66](../devices/paulmann/929_66.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.93999](../devices/paulmann/93999.cpp) | level, switch | 0 | 4 |
| [paulmann.94191](../devices/paulmann/94191.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.94842](../devices/paulmann/94842.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.948_47_29165](../devices/paulmann/948_47_29165.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.968_93](../devices/paulmann/968_93.cpp) | level, switch | 0 | 4 |
| [paulmann.984_42](../devices/paulmann/984_42.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.cct_i](../devices/paulmann/cct_i.cpp) | level, mired, switch | 0 | 6 |
| [paulmann.paulmann_cct_light_2200_6500k](../devices/paulmann/paulmann_cct_light_2200_6500k.cpp) | level, mired, switch | 0 | 6 |
| [peq.3300_p](../devices/peq/3300_p.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [perenio.pecls01](../devices/perenio/pecls01.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [perenio.pecms01](../devices/perenio/pecms01.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 3 |
| [perenio.pecws01](../devices/perenio/pecws01.cpp) | battery, contact, contact_attribute, low_battery, tamper, voltage | 0 | 5 |
| [perenio.pehpl0x](../devices/perenio/pehpl0x.cpp) | switch | 0 | 6 |
| [perenio.pehwe20](../devices/perenio/pehwe20.cpp) | switch | 0 | 6 |
| [philio.pat04_a](../devices/philio/pat04_a.cpp) | battery, low_battery, tamper, water_leak | 0 | 5 |
| [philips.046677476816](../devices/philips/046677476816.cpp) | level, switch | 0 | 6 |
| [philips.046677551780](../devices/philips/046677551780.cpp) | level, switch | 0 | 6 |
| [philips.046677562229](../devices/philips/046677562229.cpp) | level, switch | 0 | 6 |
| [philips.046677577490](../devices/philips/046677577490.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677577520](../devices/philips/046677577520.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677577957](../devices/philips/046677577957.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677578138](../devices/philips/046677578138.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677584658](../devices/philips/046677584658.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677584719](../devices/philips/046677584719.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677585235](../devices/philips/046677585235.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677590161](../devices/philips/046677590161.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677592530](../devices/philips/046677592530.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677592622](../devices/philips/046677592622.cpp) | level, mired, switch | 0 | 8 |
| [philips.046677803087](../devices/philips/046677803087.cpp) | level, mired, switch | 0 | 8 |
| [philips.13190230](../devices/philips/13190230.cpp) | level, switch | 0 | 6 |
| [philips.1740193p0](../devices/philips/1740193p0.cpp) | level, switch | 0 | 6 |
| [philips.1740293p0](../devices/philips/1740293p0.cpp) | level, switch | 0 | 6 |
| [philips.1740393p0](../devices/philips/1740393p0.cpp) | level, switch | 0 | 6 |
| [philips.1741530p7](../devices/philips/1741530p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1741730v7](../devices/philips/1741730v7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1741830p7](../devices/philips/1741830p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1741930v7](../devices/philips/1741930v7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1742030p7](../devices/philips/1742030p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1742330p7](../devices/philips/1742330p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1742830p7](../devices/philips/1742830p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1742930p7](../devices/philips/1742930p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1743030p7](../devices/philips/1743030p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1743130p7](../devices/philips/1743130p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1743230p7](../devices/philips/1743230p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1743430p7](../devices/philips/1743430p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.17435_30_p7](../devices/philips/17435_30_p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.17436_30_p7](../devices/philips/17436_30_p7.cpp) | level, switch | 0 | 6 |
| [philips.1743730p7](../devices/philips/1743730p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1743830p7](../devices/philips/1743830p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1743830v7](../devices/philips/1743830v7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1743930p7](../devices/philips/1743930p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1744130p7](../devices/philips/1744130p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1744230p7](../devices/philips/1744230p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1745130p7](../devices/philips/1745130p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1745430p7](../devices/philips/1745430p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1745530p7](../devices/philips/1745530p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1745630p7](../devices/philips/1745630p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1745730v7](../devices/philips/1745730v7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1745930p7](../devices/philips/1745930p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1745930v7](../devices/philips/1745930v7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746130p7](../devices/philips/1746130p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746230v7](../devices/philips/1746230v7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746330p7](../devices/philips/1746330p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746430p7](../devices/philips/1746430p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746447p7](../devices/philips/1746447p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746530p7](../devices/philips/1746530p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746547p7](../devices/philips/1746547p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746630p7](../devices/philips/1746630p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746630v7](../devices/philips/1746630v7.cpp) | level, mired, switch | 0 | 8 |
| [philips.1746730v7](../devices/philips/1746730v7.cpp) | level, mired, switch | 0 | 8 |
| [philips.3115331ph](../devices/philips/3115331ph.cpp) | level, mired, switch | 0 | 8 |
| [philips.31154](../devices/philips/31154.cpp) | level, mired, switch | 0 | 8 |
| [philips.3216131p5](../devices/philips/3216131p5.cpp) | level, mired, switch | 0 | 8 |
| [philips.3216131p6](../devices/philips/3216131p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3216231p5](../devices/philips/3216231p5.cpp) | level, mired, switch | 0 | 8 |
| [philips.3216231p6](../devices/philips/3216231p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3216331p5](../devices/philips/3216331p5.cpp) | level, mired, switch | 0 | 6 |
| [philips.3216331p6](../devices/philips/3216331p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3216431p5](../devices/philips/3216431p5.cpp) | level, mired, switch | 0 | 8 |
| [philips.3216431p6](../devices/philips/3216431p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.324131092621](../devices/philips/324131092621.cpp) | battery, voltage | 0 | 7 |
| [philips.3261030p6](../devices/philips/3261030p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3261030p7](../devices/philips/3261030p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.3261031p6](../devices/philips/3261031p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3261048p6](../devices/philips/3261048p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3261330p6](../devices/philips/3261330p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3261331p6](../devices/philips/3261331p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3261331p7](../devices/philips/3261331p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.3261348p6](../devices/philips/3261348p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3306431p7](../devices/philips/3306431p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.33850000](../devices/philips/33850000.cpp) | level, mired, switch | 0 | 8 |
| [philips.3402831p7](../devices/philips/3402831p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.3417511p9](../devices/philips/3417511p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.3417711p6](../devices/philips/3417711p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3417831p6](../devices/philips/3417831p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3417931p6](../devices/philips/3417931p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3418031p6](../devices/philips/3418031p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3418131p6](../devices/philips/3418131p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3418331p6](../devices/philips/3418331p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3418411p6](../devices/philips/3418411p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3418631p6](../devices/philips/3418631p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3418931p6](../devices/philips/3418931p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.3435011p7](../devices/philips/3435011p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.3435731p7](../devices/philips/3435731p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4023330p6](../devices/philips/4023330p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4023330p7](../devices/philips/4023330p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4023331p6](../devices/philips/4023331p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4033930p6](../devices/philips/4033930p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4033930p7](../devices/philips/4033930p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4033931p6](../devices/philips/4033931p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4034030p6](../devices/philips/4034030p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4034031p6](../devices/philips/4034031p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4034031p7](../devices/philips/4034031p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4076130p6](../devices/philips/4076130p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4076131p6](../devices/philips/4076131p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4080148p7](../devices/philips/4080148p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4080148p9](../devices/philips/4080148p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4080148u9](../devices/philips/4080148u9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4080248p7](../devices/philips/4080248p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4080248p9](../devices/philips/4080248p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4080248u9](../devices/philips/4080248u9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090130p7](../devices/philips/4090130p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090130p9](../devices/philips/4090130p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090230p9](../devices/philips/4090230p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090231p9](../devices/philips/4090231p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090330p9](../devices/philips/4090330p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090331p9](../devices/philips/4090331p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090431p9](../devices/philips/4090431p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090531p7](../devices/philips/4090531p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090531p9](../devices/philips/4090531p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090631p7](../devices/philips/4090631p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090631p9](../devices/philips/4090631p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4090631u9](../devices/philips/4090631u9.cpp) | level, mired, switch | 0 | 8 |
| [philips.4096730p6](../devices/philips/4096730p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4096730u7](../devices/philips/4096730u7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4098430p7](../devices/philips/4098430p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.4100448u9](../devices/philips/4100448u9.cpp) | level, mired, switch | 0 | 8 |
| [philips.433714](../devices/philips/433714.cpp) | level, switch | 0 | 6 |
| [philips.442296118491](../devices/philips/442296118491.cpp) | level, mired, switch | 0 | 8 |
| [philips.4440156p6](../devices/philips/4440156p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4503748c6](../devices/philips/4503748c6.cpp) | level, mired, switch | 0 | 8 |
| [philips.4503848c5](../devices/philips/4503848c5.cpp) | level, mired, switch | 0 | 8 |
| [philips.4505748c5](../devices/philips/4505748c5.cpp) | level, mired, switch | 0 | 8 |
| [philips.4505848c5](../devices/philips/4505848c5.cpp) | level, mired, switch | 0 | 8 |
| [philips.4507748c5](../devices/philips/4507748c5.cpp) | level, mired, switch | 0 | 8 |
| [philips.464800](../devices/philips/464800.cpp) | level, mired, switch | 0 | 8 |
| [philips.5041131p9](../devices/philips/5041131p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.5042131p9](../devices/philips/5042131p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.5042148p9](../devices/philips/5042148p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.5045131p7](../devices/philips/5045131p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5045148p7](../devices/philips/5045148p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5047130p6](../devices/philips/5047130p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.5047130p9](../devices/philips/5047130p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.5047131p8](../devices/philips/5047131p8.cpp) | level, mired, switch | 0 | 8 |
| [philips.5047131p9](../devices/philips/5047131p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.5047230p6](../devices/philips/5047230p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.5047231p6](../devices/philips/5047231p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.5047330p6](../devices/philips/5047330p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.5047331p6](../devices/philips/5047331p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.5047430p6](../devices/philips/5047430p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.5055131p7](../devices/philips/5055131p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5055148p7](../devices/philips/5055148p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5060730p7](../devices/philips/5060730p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5060731p7](../devices/philips/5060731p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5060830p7](../devices/philips/5060830p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5060831p7](../devices/philips/5060831p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5060930p7](../devices/philips/5060930p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5060931p7](../devices/philips/5060931p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5061030p7](../devices/philips/5061030p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5061031p7](../devices/philips/5061031p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5062131p7](../devices/philips/5062131p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5062148p7](../devices/philips/5062148p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5062231p7](../devices/philips/5062231p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5062248p7](../devices/philips/5062248p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5062331p7](../devices/philips/5062331p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5062348p7](../devices/philips/5062348p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5062431p7](../devices/philips/5062431p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5062448p7](../devices/philips/5062448p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5063130p7](../devices/philips/5063130p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5063131p7](../devices/philips/5063131p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5063230p7](../devices/philips/5063230p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5063231p7](../devices/philips/5063231p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5063330p7](../devices/philips/5063330p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5063331p7](../devices/philips/5063331p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5063430p7](../devices/philips/5063430p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5063431p7](../devices/philips/5063431p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.5110131h5](../devices/philips/5110131h5.cpp) | level, mired, switch | 0 | 8 |
| [philips.5110731h5](../devices/philips/5110731h5.cpp) | level, mired, switch | 0 | 8 |
| [philips.5111531h5](../devices/philips/5111531h5.cpp) | level, mired, switch | 0 | 8 |
| [philips.5309030p9](../devices/philips/5309030p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.5309031p8](../devices/philips/5309031p8.cpp) | level, mired, switch | 0 | 8 |
| [philips.5309230p6](../devices/philips/5309230p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.5309331p6](../devices/philips/5309331p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.548727](../devices/philips/548727.cpp) | level, mired, switch | 0 | 8 |
| [philips.5633030p6](../devices/philips/5633030p6.cpp) | level, mired, switch | 0 | 8 |
| [philips.5633031p9](../devices/philips/5633031p9.cpp) | level, mired, switch | 0 | 8 |
| [philips.578526](../devices/philips/578526.cpp) | level, mired, switch | 0 | 8 |
| [philips.579573](../devices/philips/579573.cpp) | level, mired, switch | 0 | 8 |
| [philips.5900131c5](../devices/philips/5900131c5.cpp) | level, mired, switch | 0 | 8 |
| [philips.5995111u5](../devices/philips/5995111u5.cpp) | level, mired, switch | 0 | 8 |
| [philips.5996311u5](../devices/philips/5996311u5.cpp) | level, mired, switch | 0 | 8 |
| [philips.5996411u5](../devices/philips/5996411u5.cpp) | level, mired, switch | 0 | 8 |
| [philips.5996511u5](../devices/philips/5996511u5.cpp) | level, mired, switch | 0 | 8 |
| [philips.5996611u5](../devices/philips/5996611u5.cpp) | level, mired, switch | 0 | 8 |
| [philips.6109231c5](../devices/philips/6109231c5.cpp) | level, mired, switch | 0 | 8 |
| [philips.6109331c5](../devices/philips/6109331c5.cpp) | level, mired, switch | 0 | 8 |
| [philips.7099860ph](../devices/philips/7099860ph.cpp) | level, mired, switch | 0 | 8 |
| [philips.7099930ph](../devices/philips/7099930ph.cpp) | level, mired, switch | 0 | 8 |
| [philips.7121131pu_7120031ph_7120131ph_7120231pu](../devices/philips/7121131pu_7120031ph_7120131ph_7120231pu.cpp) | level, mired, switch | 0 | 8 |
| [philips.7146060ph](../devices/philips/7146060ph.cpp) | level, mired, switch | 0 | 8 |
| [philips.7199960ph](../devices/philips/7199960ph.cpp) | level, mired, switch | 0 | 8 |
| [philips.7299355ph](../devices/philips/7299355ph.cpp) | level, mired, switch | 0 | 8 |
| [philips.7299760ph](../devices/philips/7299760ph.cpp) | level, mired, switch | 0 | 8 |
| [philips.7531609](../devices/philips/7531609.cpp) | level, mired, switch | 0 | 8 |
| [philips.7602031k6](../devices/philips/7602031k6.cpp) | level, mired, switch | 0 | 8 |
| [philips.7602031n6](../devices/philips/7602031n6.cpp) | level, mired, switch | 0 | 8 |
| [philips.7602031p7](../devices/philips/7602031p7.cpp) | level, mired, switch | 0 | 8 |
| [philips.800094](../devices/philips/800094.cpp) | level, mired, switch | 0 | 8 |
| [philips.801480](../devices/philips/801480.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718696126523](../devices/philips/8718696126523.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718696153055](../devices/philips/8718696153055.cpp) | level, switch | 0 | 6 |
| [philips.8718696153062](../devices/philips/8718696153062.cpp) | level, switch | 0 | 6 |
| [philips.8718696166079](../devices/philips/8718696166079.cpp) | level, switch | 0 | 6 |
| [philips.8718696167991](../devices/philips/8718696167991.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718696170557](../devices/philips/8718696170557.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718696170625](../devices/philips/8718696170625.cpp) | level, switch | 0 | 6 |
| [philips.8718696170656](../devices/philips/8718696170656.cpp) | level, switch | 0 | 6 |
| [philips.8718696174548](../devices/philips/8718696174548.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718696175798](../devices/philips/8718696175798.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718696485880](../devices/philips/8718696485880.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718696548738](../devices/philips/8718696548738.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718696598283](../devices/philips/8718696598283.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718696695203](../devices/philips/8718696695203.cpp) | level, mired, switch | 0 | 8 |
| [philips.8718699673147](../devices/philips/8718699673147.cpp) | level, switch | 0 | 6 |
| [philips.8718699688820](../devices/philips/8718699688820.cpp) | level, switch | 0 | 6 |
| [philips.8718699688882](../devices/philips/8718699688882.cpp) | level, switch | 0 | 6 |
| [philips.8718699689308](../devices/philips/8718699689308.cpp) | switch | 0 | 2 |
| [philips.8718699693985](../devices/philips/8718699693985.cpp) | action_on, battery, voltage | 0 | 7 |
| [philips.8718699703424](../devices/philips/8718699703424.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514279131](../devices/philips/8719514279131.cpp) | level, switch | 0 | 6 |
| [philips.8719514279155](../devices/philips/8719514279155.cpp) | level, switch | 0 | 6 |
| [philips.8719514279193](../devices/philips/8719514279193.cpp) | level, switch | 0 | 6 |
| [philips.8719514301443](../devices/philips/8719514301443.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514301481](../devices/philips/8719514301481.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514301528](../devices/philips/8719514301528.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514301542](../devices/philips/8719514301542.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514302235](../devices/philips/8719514302235.cpp) | level, switch | 0 | 6 |
| [philips.8719514328242](../devices/philips/8719514328242.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514329843](../devices/philips/8719514329843.cpp) | level, switch | 0 | 6 |
| [philips.8719514338142](../devices/philips/8719514338142.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514338487](../devices/philips/8719514338487.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514338524](../devices/philips/8719514338524.cpp) | level, mired, switch | 0 | 8 |
| [philips.871951433908](../devices/philips/871951433908.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514339125](../devices/philips/8719514339125.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514339163](../devices/philips/8719514339163.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514342361](../devices/philips/8719514342361.cpp) | switch | 0 | 2 |
| [philips.8719514343320](../devices/philips/8719514343320.cpp) | level, switch | 0 | 6 |
| [philips.8719514344723](../devices/philips/8719514344723.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514382350](../devices/philips/8719514382350.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514392830](../devices/philips/8719514392830.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514419155](../devices/philips/8719514419155.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514419278](../devices/philips/8719514419278.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514434479](../devices/philips/8719514434479.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514434530](../devices/philips/8719514434530.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514434592](../devices/philips/8719514434592.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514440937_8719514440999](../devices/philips/8719514440937_8719514440999.cpp) | battery, voltage | 0 | 5 |
| [philips.8719514491106](../devices/philips/8719514491106.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514491229](../devices/philips/8719514491229.cpp) | level, mired, switch | 0 | 8 |
| [philips.8719514491342](../devices/philips/8719514491342.cpp) | level, mired, switch | 0 | 8 |
| [philips.8720169264151](../devices/philips/8720169264151.cpp) | level, mired, switch | 0 | 8 |
| [philips.8720169363649](../devices/philips/8720169363649.cpp) | level, switch | 0 | 6 |
| [philips.8720169364066](../devices/philips/8720169364066.cpp) | level, mired, switch | 0 | 8 |
| [philips.8720169392182](../devices/philips/8720169392182.cpp) | level, mired, switch | 0 | 8 |
| [philips.8720169392540](../devices/philips/8720169392540.cpp) | level, mired, switch | 0 | 8 |
| [philips.912401483126](../devices/philips/912401483126.cpp) | level, mired, switch | 0 | 6 |
| [philips.915005106701](../devices/philips/915005106701.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005587401](../devices/philips/915005587401.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005732902](../devices/philips/915005732902.cpp) | level, switch | 0 | 6 |
| [philips.915005733701](../devices/philips/915005733701.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005821901](../devices/philips/915005821901.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005914501](../devices/philips/915005914501.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005914601](../devices/philips/915005914601.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005916901](../devices/philips/915005916901.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005986901](../devices/philips/915005986901.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005987001](../devices/philips/915005987001.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005987101](../devices/philips/915005987101.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005987301](../devices/philips/915005987301.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005987401](../devices/philips/915005987401.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005987501](../devices/philips/915005987501.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005987601](../devices/philips/915005987601.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005987701](../devices/philips/915005987701.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005987801](../devices/philips/915005987801.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005987901](../devices/philips/915005987901.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005988001](../devices/philips/915005988001.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005988101](../devices/philips/915005988101.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005988201](../devices/philips/915005988201.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005988401](../devices/philips/915005988401.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005988501](../devices/philips/915005988501.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005988502](../devices/philips/915005988502.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005988602](../devices/philips/915005988602.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005996401](../devices/philips/915005996401.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005996601](../devices/philips/915005996601.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005996701](../devices/philips/915005996701.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005996901](../devices/philips/915005996901.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005997001](../devices/philips/915005997001.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005997301](../devices/philips/915005997301.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005997501](../devices/philips/915005997501.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005997601](../devices/philips/915005997601.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005997701](../devices/philips/915005997701.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005997801](../devices/philips/915005997801.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005997901](../devices/philips/915005997901.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005998001](../devices/philips/915005998001.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005998101](../devices/philips/915005998101.cpp) | level, mired, switch | 0 | 8 |
| [philips.915005998201](../devices/philips/915005998201.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290002269a](../devices/philips/9290002269a.cpp) | level, switch | 0 | 6 |
| [philips.9290002579a](../devices/philips/9290002579a.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290011370](../devices/philips/9290011370.cpp) | level, switch | 0 | 6 |
| [philips.9290011998b](../devices/philips/9290011998b.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290012573a](../devices/philips/9290012573a.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290012607](../devices/philips/9290012607.cpp) | battery, occupancy, temperature, voltage | 0 | 10 |
| [philips.9290018187b](../devices/philips/9290018187b.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290018189](../devices/philips/9290018189.cpp) | level, switch | 0 | 6 |
| [philips.9290018194](../devices/philips/9290018194.cpp) | level, switch | 0 | 6 |
| [philips.9290018195](../devices/philips/9290018195.cpp) | level, switch | 0 | 6 |
| [philips.9290018215](../devices/philips/9290018215.cpp) | level, switch | 0 | 6 |
| [philips.9290018216](../devices/philips/9290018216.cpp) | level, switch | 0 | 6 |
| [philips.929001821618](../devices/philips/929001821618.cpp) | level, switch | 0 | 6 |
| [philips.9290018216a](../devices/philips/9290018216a.cpp) | level, switch | 0 | 6 |
| [philips.9290018217](../devices/philips/9290018217.cpp) | level, switch | 0 | 6 |
| [philips.9290018609](../devices/philips/9290018609.cpp) | level, switch | 0 | 6 |
| [philips.929001953101](../devices/philips/929001953101.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290019532](../devices/philips/9290019532.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290019533](../devices/philips/9290019533.cpp) | level, mired, switch | 0 | 8 |
| [philips.929001953301](../devices/philips/929001953301.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290019534](../devices/philips/9290019534.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290019536](../devices/philips/9290019536.cpp) | level, switch | 0 | 6 |
| [philips.9290019758](../devices/philips/9290019758.cpp) | battery, occupancy, temperature, voltage | 0 | 10 |
| [philips.929002039801](../devices/philips/929002039801.cpp) | level, switch | 0 | 6 |
| [philips.9290020399](../devices/philips/9290020399.cpp) | level, switch | 0 | 6 |
| [philips.9290020400](../devices/philips/9290020400.cpp) | level, switch | 0 | 6 |
| [philips.9290022166](../devices/philips/9290022166.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022167](../devices/philips/9290022167.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022169](../devices/philips/9290022169.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022266a](../devices/philips/9290022266a.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022267](../devices/philips/9290022267.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022267a](../devices/philips/9290022267a.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022268](../devices/philips/9290022268.cpp) | level, switch | 0 | 6 |
| [philips.929002240401](../devices/philips/929002240401.cpp) | switch | 0 | 2 |
| [philips.9290022407](../devices/philips/9290022407.cpp) | switch | 0 | 2 |
| [philips.9290022408](../devices/philips/9290022408.cpp) | switch | 0 | 2 |
| [philips.9290022411](../devices/philips/9290022411.cpp) | level, switch | 0 | 6 |
| [philips.929002241201](../devices/philips/929002241201.cpp) | level, switch | 0 | 6 |
| [philips.9290022415](../devices/philips/9290022415.cpp) | level, switch | 0 | 6 |
| [philips.929002277501](../devices/philips/929002277501.cpp) | level, switch | 0 | 6 |
| [philips.9290022890](../devices/philips/9290022890.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022891](../devices/philips/9290022891.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002294101](../devices/philips/929002294101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002294102](../devices/philips/929002294102.cpp) | level, switch | 0 | 6 |
| [philips.929002294203](../devices/philips/929002294203.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022943](../devices/philips/9290022943.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022944](../devices/philips/9290022944.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290022975](../devices/philips/9290022975.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002297503](../devices/philips/929002297503.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290023349](../devices/philips/9290023349.cpp) | level, switch | 0 | 6 |
| [philips.929002335001](../devices/philips/929002335001.cpp) | level, switch | 0 | 6 |
| [philips.9290023351](../devices/philips/9290023351.cpp) | level, switch | 0 | 6 |
| [philips.929002335105](../devices/philips/929002335105.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290023351b](../devices/philips/9290023351b.cpp) | level, switch | 0 | 6 |
| [philips.929002375901](../devices/philips/929002375901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376001](../devices/philips/929002376001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376101](../devices/philips/929002376101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376201](../devices/philips/929002376201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376301](../devices/philips/929002376301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376401](../devices/philips/929002376401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376501](../devices/philips/929002376501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376701](../devices/philips/929002376701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376703](../devices/philips/929002376703.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376801](../devices/philips/929002376801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376803](../devices/philips/929002376803.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002376901](../devices/philips/929002376901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002398602](../devices/philips/929002398602.cpp) | battery, voltage | 0 | 8 |
| [philips.929002401001](../devices/philips/929002401001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002401101](../devices/philips/929002401101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002401201](../devices/philips/929002401201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002422702](../devices/philips/929002422702.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002422801](../devices/philips/929002422801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002422901](../devices/philips/929002422901.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290024406](../devices/philips/9290024406.cpp) | level, switch | 0 | 6 |
| [philips.9290024406a](../devices/philips/9290024406a.cpp) | level, switch | 0 | 6 |
| [philips.9290024426](../devices/philips/9290024426.cpp) | switch | 0 | 2 |
| [philips.92900244777](../devices/philips/92900244777.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002459201](../devices/philips/929002459201.cpp) | level, switch | 0 | 6 |
| [philips.9290024683](../devices/philips/9290024683.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290024684](../devices/philips/9290024684.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290024687](../devices/philips/9290024687.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290024688](../devices/philips/9290024688.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290024691](../devices/philips/9290024691.cpp) | level, switch | 0 | 6 |
| [philips.9290024691a](../devices/philips/9290024691a.cpp) | level, switch | 0 | 6 |
| [philips.929002469202](../devices/philips/929002469202.cpp) | level, switch | 0 | 6 |
| [philips.929002469216](../devices/philips/929002469216.cpp) | level, switch | 0 | 6 |
| [philips.9290024693](../devices/philips/9290024693.cpp) | level, switch | 0 | 6 |
| [philips.929002471601](../devices/philips/929002471601.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290024717](../devices/philips/9290024717.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002471901](../devices/philips/929002471901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002477901](../devices/philips/929002477901.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290024782](../devices/philips/9290024782.cpp) | level, switch | 0 | 6 |
| [philips.9290024783](../devices/philips/9290024783.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002478401](../devices/philips/929002478401.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290024785](../devices/philips/9290024785.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290024796](../devices/philips/9290024796.cpp) | level, switch | 0 | 6 |
| [philips.9290024896](../devices/philips/9290024896.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002966501](../devices/philips/929002966501.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290029808](../devices/philips/9290029808.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002980901](../devices/philips/929002980901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929002994901](../devices/philips/929002994901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003017102](../devices/philips/929003017102.cpp) | action_stop, action_toggle, battery, voltage | 0 | 10 |
| [philips.9290030211](../devices/philips/9290030211.cpp) | level, switch | 0 | 6 |
| [philips.929003021301](../devices/philips/929003021301.cpp) | level, switch | 0 | 6 |
| [philips.929003045201](../devices/philips/929003045201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003045301](../devices/philips/929003045301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003045401](../devices/philips/929003045401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003045501](../devices/philips/929003045501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003045901](../devices/philips/929003045901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003046201](../devices/philips/929003046201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003046601](../devices/philips/929003046601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003047001](../devices/philips/929003047001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003047101](../devices/philips/929003047101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003047401](../devices/philips/929003047401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003047501](../devices/philips/929003047501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003047601](../devices/philips/929003047601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003047801](../devices/philips/929003047801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003048201](../devices/philips/929003048201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003050601](../devices/philips/929003050601.cpp) | switch | 0 | 2 |
| [philips.9290030509](../devices/philips/9290030509.cpp) | switch | 0 | 2 |
| [philips.9290030514](../devices/philips/9290030514.cpp) | level, switch | 0 | 6 |
| [philips.9290030516](../devices/philips/9290030516.cpp) | level, switch | 0 | 6 |
| [philips.9290030517](../devices/philips/9290030517.cpp) | level, switch | 0 | 6 |
| [philips.9290030518](../devices/philips/9290030518.cpp) | level, switch | 0 | 6 |
| [philips.9290030519](../devices/philips/9290030519.cpp) | level, switch | 0 | 6 |
| [philips.9290030520](../devices/philips/9290030520.cpp) | level, switch | 0 | 6 |
| [philips.9290030521](../devices/philips/9290030521.cpp) | level, switch | 0 | 6 |
| [philips.9290030523](../devices/philips/9290030523.cpp) | level, switch | 0 | 6 |
| [philips.929003052601](../devices/philips/929003052601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003052701](../devices/philips/929003052701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003052901](../devices/philips/929003052901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003053001](../devices/philips/929003053001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003053201](../devices/philips/929003053201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003053401](../devices/philips/929003053401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003054001](../devices/philips/929003054001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003054101](../devices/philips/929003054101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003054201](../devices/philips/929003054201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003054301](../devices/philips/929003054301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003054401](../devices/philips/929003054401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003054501](../devices/philips/929003054501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003054601](../devices/philips/929003054601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003054701](../devices/philips/929003054701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003054801](../devices/philips/929003054801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003055201](../devices/philips/929003055201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003055401](../devices/philips/929003055401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003055501](../devices/philips/929003055501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003055701](../devices/philips/929003055701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003055801](../devices/philips/929003055801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003055901](../devices/philips/929003055901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003056001](../devices/philips/929003056001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003056701](../devices/philips/929003056701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003056801](../devices/philips/929003056801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003056901](../devices/philips/929003056901.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290030674](../devices/philips/9290030674.cpp) | battery, occupancy, temperature, voltage | 0 | 10 |
| [philips.9290030675](../devices/philips/9290030675.cpp) | battery, occupancy, temperature, voltage | 0 | 10 |
| [philips.929003074701](../devices/philips/929003074701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003074801](../devices/philips/929003074801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003089301](../devices/philips/929003089301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003098601](../devices/philips/929003098601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003098901](../devices/philips/929003098901.cpp) | level, switch | 0 | 6 |
| [philips.929003099001](../devices/philips/929003099001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003099101](../devices/philips/929003099101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003099301](../devices/philips/929003099301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003103601](../devices/philips/929003103601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003115701](../devices/philips/929003115701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003116001](../devices/philips/929003116001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003116101](../devices/philips/929003116101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003116401](../devices/philips/929003116401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003116601](../devices/philips/929003116601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003117201](../devices/philips/929003117201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003117401](../devices/philips/929003117401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003117801](../devices/philips/929003117801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003128401](../devices/philips/929003128401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003128501](../devices/philips/929003128501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003128601](../devices/philips/929003128601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003128701](../devices/philips/929003128701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003128801](../devices/philips/929003128801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003128901](../devices/philips/929003128901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003129001](../devices/philips/929003129001.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290031345](../devices/philips/9290031345.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290031346](../devices/philips/9290031346.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290031347](../devices/philips/9290031347.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003134801](../devices/philips/929003134801.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290031451](../devices/philips/9290031451.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290031452](../devices/philips/9290031452.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290031508](../devices/philips/9290031508.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290031509](../devices/philips/9290031509.cpp) | level, switch | 0 | 6 |
| [philips.9290031512](../devices/philips/9290031512.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003151501](../devices/philips/929003151501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003151601](../devices/philips/929003151601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003151701](../devices/philips/929003151701.cpp) | level, mired, switch | 0 | 8 |
| [philips.92900336667](../devices/philips/92900336667.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003479901](../devices/philips/929003479901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003498601](../devices/philips/929003498601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003516101](../devices/philips/929003516101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003521401](../devices/philips/929003521401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003521501](../devices/philips/929003521501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003521601](../devices/philips/929003521601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003521701](../devices/philips/929003521701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003526301](../devices/philips/929003526301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003531502](../devices/philips/929003531502.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003531702](../devices/philips/929003531702.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003535301](../devices/philips/929003535301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003536001](../devices/philips/929003536001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003553001](../devices/philips/929003553001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003555701](../devices/philips/929003555701.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290035639](../devices/philips/9290035639.cpp) | battery | 0 | 6 |
| [philips.9290035753](../devices/philips/9290035753.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003575501](../devices/philips/929003575501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003575701](../devices/philips/929003575701.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290035842](../devices/philips/9290035842.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003596001](../devices/philips/929003596001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003596101](../devices/philips/929003596101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003597601](../devices/philips/929003597601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003597701](../devices/philips/929003597701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003597702](../devices/philips/929003597702.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003597802](../devices/philips/929003597802.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003597901](../devices/philips/929003597901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003621101](../devices/philips/929003621101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003621301](../devices/philips/929003621301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003666501](../devices/philips/929003666501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003666701](../devices/philips/929003666701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003666901](../devices/philips/929003666901.cpp) | level, switch | 0 | 6 |
| [philips.929003667001](../devices/philips/929003667001.cpp) | level, switch | 0 | 6 |
| [philips.929003693901](../devices/philips/929003693901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003711201](../devices/philips/929003711201.cpp) | level, mired, switch | 0 | 11 |
| [philips.9290037121](../devices/philips/9290037121.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003736101](../devices/philips/929003736101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003736201](../devices/philips/929003736201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003736301](../devices/philips/929003736301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003736401](../devices/philips/929003736401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003736501](../devices/philips/929003736501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003736601](../devices/philips/929003736601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003736701](../devices/philips/929003736701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003736801](../devices/philips/929003736801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003777301](../devices/philips/929003777301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003802101](../devices/philips/929003802101.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038022](../devices/philips/9290038022.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003808401](../devices/philips/929003808401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003808501](../devices/philips/929003808501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003808601](../devices/philips/929003808601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003808701](../devices/philips/929003808701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003808801](../devices/philips/929003808801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003808901](../devices/philips/929003808901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003809001](../devices/philips/929003809001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003809101](../devices/philips/929003809101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003809301](../devices/philips/929003809301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003809401](../devices/philips/929003809401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003809501](../devices/philips/929003809501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003809601](../devices/philips/929003809601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003809701](../devices/philips/929003809701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003810901](../devices/philips/929003810901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003812301](../devices/philips/929003812301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003812701](../devices/philips/929003812701.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003812901](../devices/philips/929003812901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003816901](../devices/philips/929003816901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003817002](../devices/philips/929003817002.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003822701](../devices/philips/929003822701.cpp) | level, switch | 0 | 6 |
| [philips.929003822901](../devices/philips/929003822901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003823501](../devices/philips/929003823501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003853404](../devices/philips/929003853404.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038535a](../devices/philips/9290038535a.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038536h](../devices/philips/9290038536h.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038539](../devices/philips/9290038539.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003853901](../devices/philips/929003853901.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038548h](../devices/philips/9290038548h.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038549a](../devices/philips/9290038549a.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038549h](../devices/philips/9290038549h.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038550h](../devices/philips/9290038550h.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038551](../devices/philips/9290038551.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038552](../devices/philips/9290038552.cpp) | level, mired, switch | 0 | 8 |
| [philips.929003855201](../devices/philips/929003855201.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290038561](../devices/philips/9290038561.cpp) | level, switch | 0 | 6 |
| [philips.929003856201](../devices/philips/929003856201.cpp) | level, switch | 0 | 6 |
| [philips.929003856303](../devices/philips/929003856303.cpp) | level, switch | 0 | 6 |
| [philips.929003856401](../devices/philips/929003856401.cpp) | level, switch | 0 | 6 |
| [philips.929003856501](../devices/philips/929003856501.cpp) | level, switch | 0 | 6 |
| [philips.929003858301](../devices/philips/929003858301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004276602](../devices/philips/929004276602.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004276902](../devices/philips/929004276902.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004284702](../devices/philips/929004284702.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004291001](../devices/philips/929004291001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004291501](../devices/philips/929004291501.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004291601](../devices/philips/929004291601.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004294901](../devices/philips/929004294901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004294903](../devices/philips/929004294903.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004295101](../devices/philips/929004295101.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004295401](../devices/philips/929004295401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004295601](../devices/philips/929004295601.cpp) | level, mired, switch | 0 | 8 |
| [philips.9290042959](../devices/philips/9290042959.cpp) | level, switch | 0 | 6 |
| [philips.929004296701](../devices/philips/929004296701.cpp) | switch | 0 | 4 |
| [philips.929004296801](../devices/philips/929004296801.cpp) | switch | 0 | 4 |
| [philips.929004296901](../devices/philips/929004296901.cpp) | level, switch | 0 | 8 |
| [philips.9290042970a](../devices/philips/9290042970a.cpp) | action_stop, action_toggle | 0 | 8 |
| [philips.929004297401](../devices/philips/929004297401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004308301](../devices/philips/929004308301.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004308401](../devices/philips/929004308401.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004320801](../devices/philips/929004320801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004320901](../devices/philips/929004320901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004321001](../devices/philips/929004321001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004440102](../devices/philips/929004440102.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004456604](../devices/philips/929004456604.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004581801](../devices/philips/929004581801.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004581901](../devices/philips/929004581901.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004582001](../devices/philips/929004582001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004608001](../devices/philips/929004608001.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004610402](../devices/philips/929004610402.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004611002](../devices/philips/929004611002.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004611201](../devices/philips/929004611201.cpp) | level, mired, switch | 0 | 8 |
| [philips.929004611301](../devices/philips/929004611301.cpp) | level, mired, switch | 0 | 8 |
| [philips.lp_cf_7904008_eu](../devices/philips/lp_cf_7904008_eu.cpp) | level, switch | 0 | 6 |
| [philips.lwg004](../devices/philips/lwg004.cpp) | level, switch | 0 | 6 |
| [philips.rdm005](../devices/philips/rdm005.cpp) | action_stop, battery | 0 | 14 |
| [phoscon.hive](../devices/phoscon/hive.cpp) | battery, level, mired, switch | 0 | 8 |
| [pirogovx.zb_midea_ac](../devices/pirogovx/zb_midea_ac.cpp) | heating, local_temperature | 0 | 4 |
| [plaid_systems.ps_sprzms_slp3](../devices/plaid_systems/ps_sprzms_slp3.cpp) | humidity, temperature | 0 | 6 |
| [plugwise.106_03](../devices/plugwise/106_03.cpp) | battery, heating, local_temperature, temperature, voltage | 0 | 6 |
| [plugwise.158_01](../devices/plugwise/158_01.cpp) | battery, heating, local_temperature | 0 | 4 |
| [plugwise.160_01](../devices/plugwise/160_01.cpp) | switch | 0 | 4 |
| [plugwise.170_01](../devices/plugwise/170_01.cpp) | battery, heating, humidity, local_temperature, temperature | 0 | 12 |
| [powernity.po_thco_eau](../devices/powernity/po_thco_eau.cpp) | - | 6 | 8 |
| [powernity_xanlite.po_boco_elec](../devices/powernity_xanlite/po_boco_elec.cpp) | - | 13 | 8 |
| [profalux.mai_ztm20c](../devices/profalux/mai_ztm20c.cpp) | battery, voltage | 0 | 5 |
| [profalux.mai_ztp20](../devices/profalux/mai_ztp20.cpp) | battery, voltage | 0 | 2 |
| [profalux.mai_ztp20f](../devices/profalux/mai_ztp20f.cpp) | battery, voltage | 0 | 6 |
| [profalux.mot_c1zxxc_f](../devices/profalux/mot_c1zxxc_f.cpp) | lift_inverse | 0 | 6 |
| [prolight.5412748727364](../devices/prolight/5412748727364.cpp) | level, switch | 0 | 4 |
| [prolight.5412748727371](../devices/prolight/5412748727371.cpp) | level, mired, switch | 0 | 6 |
| [prolight.5412748727388](../devices/prolight/5412748727388.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 13 |
| [prolight.5412748727395](../devices/prolight/5412748727395.cpp) | level, switch | 0 | 4 |
| [prolight.5412748727401](../devices/prolight/5412748727401.cpp) | level, mired, switch | 0 | 6 |
| [prolight.5412748727432](../devices/prolight/5412748727432.cpp) | level, switch | 0 | 4 |
| [pulsar_llc.lpc_v1](../devices/pulsar_llc/lpc_v1.cpp) | low_battery, switch, tamper | 0 | 5 |
| [purmo_radson.yali_parada_plus](../devices/purmo_radson/yali_parada_plus.cpp) | heating, local_temperature | 0 | 4 |
| [pushok_hardware.pok001](../devices/pushok_hardware/pok001.cpp) | battery, switch, voltage | 0 | 18 |
| [pushok_hardware.pok002_pok007](../devices/pushok_hardware/pok002_pok007.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [pushok_hardware.pok003](../devices/pushok_hardware/pok003.cpp) | battery, temperature, voltage | 0 | 10 |
| [pushok_hardware.pok004](../devices/pushok_hardware/pok004.cpp) | battery, voltage | 0 | 4 |
| [pushok_hardware.pok005](../devices/pushok_hardware/pok005.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [pushok_hardware.pok006](../devices/pushok_hardware/pok006.cpp) | battery, switch, voltage | 0 | 8 |
| [pushok_hardware.pok008](../devices/pushok_hardware/pok008.cpp) | battery, switch, temperature, voltage | 0 | 12 |
| [pushok_hardware.pok009](../devices/pushok_hardware/pok009.cpp) | battery, voltage | 0 | 12 |
| [pushok_hardware.pok010](../devices/pushok_hardware/pok010.cpp) | battery, humidity, temperature, voltage | 0 | 12 |
| [pushok_hardware.pok011](../devices/pushok_hardware/pok011.cpp) | battery, voltage | 0 | 4 |
| [pushok_hardware.pok012](../devices/pushok_hardware/pok012.cpp) | battery, voltage | 0 | 7 |
| [pushok_hardware.pok014](../devices/pushok_hardware/pok014.cpp) | battery, temperature, voltage | 0 | 4 |
| [pushok_hardware.pok015](../devices/pushok_hardware/pok015.cpp) | battery, temperature, voltage | 0 | 4 |
| [pushok_hardware.pok016](../devices/pushok_hardware/pok016.cpp) | battery, lift_inverse, voltage | 0 | 8 |
| [pushok_hardware.pok017](../devices/pushok_hardware/pok017.cpp) | battery, lift_inverse, voltage | 0 | 8 |
| [pushok_hardware.pok018](../devices/pushok_hardware/pok018.cpp) | battery, voltage | 0 | 6 |
| [pushok_hardware.pok019](../devices/pushok_hardware/pok019.cpp) | battery, contact, contact_attribute, lift_inverse, voltage | 0 | 11 |
| [pushok_hardware.pok020](../devices/pushok_hardware/pok020.cpp) | battery, heating, local_temperature, switch, voltage | 0 | 14 |
| [pushok_hardware.pok021](../devices/pushok_hardware/pok021.cpp) | battery, voltage | 0 | 4 |
| [qa.qadz1](../devices/qa/qadz1.cpp) | level, switch | 0 | 4 |
| [qa.qadz1lr](../devices/qa/qadz1lr.cpp) | - | 4 | 8 |
| [qa.qadz2](../devices/qa/qadz2.cpp) | level, switch | 0 | 4 |
| [qa.qafz200](../devices/qa/qafz200.cpp) | level, mired, switch | 0 | 6 |
| [qa.qarz1dc](../devices/qa/qarz1dc.cpp) | switch | 0 | 10 |
| [qa.qarz2lr](../devices/qa/qarz2lr.cpp) | switch | 0 | 12 |
| [qa.qarz3lr](../devices/qa/qarz3lr.cpp) | switch | 0 | 12 |
| [qa.qarz4lr](../devices/qa/qarz4lr.cpp) | switch | 0 | 12 |
| [qa.qarzdc1lr](../devices/qa/qarzdc1lr.cpp) | switch | 0 | 12 |
| [qa.qaszp](../devices/qa/qaszp.cpp) | - | 8 | 12 |
| [qa.qat42z1](../devices/qa/qat42z1.cpp) | switch | 0 | 13 |
| [qa.qat42z1b](../devices/qa/qat42z1b.cpp) | - | 3 | 8 |
| [qa.qat42z1h](../devices/qa/qat42z1h.cpp) | switch | 0 | 10 |
| [qa.qat42z1plus](../devices/qa/qat42z1plus.cpp) | - | 5 | 8 |
| [qa.qat42z2](../devices/qa/qat42z2.cpp) | switch | 0 | 13 |
| [qa.qat42z2b](../devices/qa/qat42z2b.cpp) | - | 5 | 8 |
| [qa.qat42z2h](../devices/qa/qat42z2h.cpp) | switch | 0 | 10 |
| [qa.qat42z2plus](../devices/qa/qat42z2plus.cpp) | - | 10 | 8 |
| [qa.qat42z3](../devices/qa/qat42z3.cpp) | switch | 0 | 13 |
| [qa.qat42z3b](../devices/qa/qat42z3b.cpp) | - | 7 | 8 |
| [qa.qat42z3h](../devices/qa/qat42z3h.cpp) | switch | 0 | 10 |
| [qa.qat42z3plus](../devices/qa/qat42z3plus.cpp) | - | 14 | 8 |
| [qa.qat44z6](../devices/qa/qat44z6.cpp) | - | 13 | 8 |
| [qa.qat44z6plus](../devices/qa/qat44z6plus.cpp) | - | 26 | 8 |
| [qingping.cgdk2](../devices/qingping/cgdk2.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [qingping.cgg1](../devices/qingping/cgg1.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [qmotion.hdm40pv620](../devices/qmotion/hdm40pv620.cpp) | battery, lift_inverse, voltage | 0 | 6 |
| [qmotion.qzr_zig2400](../devices/qmotion/qzr_zig2400.cpp) | lift_inverse | 0 | 4 |
| [quirky.poflw_wh02](../devices/quirky/poflw_wh02.cpp) | low_battery, water_leak | 0 | 3 |
| [quotra.b07cvl9szf](../devices/quotra/b07cvl9szf.cpp) | level, switch | 0 | 4 |
| [quotra.b07jhl6drv](../devices/quotra/b07jhl6drv.cpp) | level, mired, switch | 0 | 6 |
| [rademacher.35104001](../devices/rademacher/35104001.cpp) | level, mired, switch | 0 | 6 |
| [rademacher.35144001](../devices/rademacher/35144001.cpp) | level, mired, switch | 0 | 6 |
| [rademacher.rdm_35274001](../devices/rademacher/rdm_35274001.cpp) | level, mired, switch | 0 | 6 |
| [radium.lmza4376](../devices/radium/lmza4376.cpp) | level, switch | 0 | 4 |
| [raex.tql25_2211](../devices/raex/tql25_2211.cpp) | battery, lift_inverse | 0 | 4 |
| [repenic_ltd.rd_250zg](../devices/repenic_ltd/rd_250zg.cpp) | level, switch | 0 | 11 |
| [repenic_ltd.rs_t03azg](../devices/repenic_ltd/rs_t03azg.cpp) | switch | 0 | 8 |
| [repenic_ltd.rst_2gcczg](../devices/repenic_ltd/rst_2gcczg.cpp) | switch | 0 | 6 |
| [rgb_genie.zb_1026](../devices/rgb_genie/zb_1026.cpp) | level, switch | 0 | 4 |
| [rgb_genie.zb_3008](../devices/rgb_genie/zb_3008.cpp) | action_off, action_on, action_stop | 0 | 11 |
| [rgb_genie.zb_3009](../devices/rgb_genie/zb_3009.cpp) | action_off, action_on, action_stop | 0 | 11 |
| [rgb_genie.zb_5001](../devices/rgb_genie/zb_5001.cpp) | action_stop, battery, voltage | 0 | 9 |
| [rgb_genie.zb_5004](../devices/rgb_genie/zb_5004.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 9 |
| [rgb_genie.zb_5028](../devices/rgb_genie/zb_5028.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 14 |
| [rgb_genie.zb_5121](../devices/rgb_genie/zb_5121.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 11 |
| [rgb_genie.zb_5122](../devices/rgb_genie/zb_5122.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 15 |
| [ribag_licht.ribag_air_o](../devices/ribag_licht/ribag_air_o.cpp) | level, mired, switch | 0 | 6 |
| [robb.rob_200_001_0](../devices/robb/rob_200_001_0.cpp) | battery, contact, contact_attribute, low_battery, tamper | 0 | 7 |
| [robb.rob_200_003_0](../devices/robb/rob_200_003_0.cpp) | switch | 0 | 2 |
| [robb.rob_200_003_1](../devices/robb/rob_200_003_1.cpp) | switch | 0 | 2 |
| [robb.rob_200_004_0](../devices/robb/rob_200_004_0.cpp) | level, switch | 0 | 4 |
| [robb.rob_200_004_1](../devices/robb/rob_200_004_1.cpp) | level, switch | 0 | 4 |
| [robb.rob_200_006_0](../devices/robb/rob_200_006_0.cpp) | level, switch | 0 | 4 |
| [robb.rob_200_007_0](../devices/robb/rob_200_007_0.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [robb.rob_200_008_0](../devices/robb/rob_200_008_0.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [robb.rob_200_009_0](../devices/robb/rob_200_009_0.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [robb.rob_200_010_0](../devices/robb/rob_200_010_0.cpp) | lift | 0 | 2 |
| [robb.rob_200_011_0](../devices/robb/rob_200_011_0.cpp) | level, switch | 0 | 8 |
| [robb.rob_200_011_1](../devices/robb/rob_200_011_1.cpp) | level, switch | 0 | 8 |
| [robb.rob_200_012_0](../devices/robb/rob_200_012_0.cpp) | level, switch | 0 | 4 |
| [robb.rob_200_014_0](../devices/robb/rob_200_014_0.cpp) | level, switch | 0 | 8 |
| [robb.rob_200_016_0](../devices/robb/rob_200_016_0.cpp) | action_off, action_on, action_stop, action_toggle, battery, voltage | 0 | 18 |
| [robb.rob_200_017_0](../devices/robb/rob_200_017_0.cpp) | switch, temperature | 0 | 10 |
| [robb.rob_200_017_1](../devices/robb/rob_200_017_1.cpp) | switch, temperature | 0 | 10 |
| [robb.rob_200_018_0](../devices/robb/rob_200_018_0.cpp) | action_off, action_on, battery, voltage | 0 | 8 |
| [robb.rob_200_024_0](../devices/robb/rob_200_024_0.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 9 |
| [robb.rob_200_025_0](../devices/robb/rob_200_025_0.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [robb.rob_200_026_0](../devices/robb/rob_200_026_0.cpp) | switch | 0 | 6 |
| [robb.rob_200_029_0](../devices/robb/rob_200_029_0.cpp) | lift | 0 | 2 |
| [robb.rob_200_030_0](../devices/robb/rob_200_030_0.cpp) | switch | 0 | 2 |
| [robb.rob_200_030_1](../devices/robb/rob_200_030_1.cpp) | switch | 0 | 2 |
| [robb.rob_200_035_0](../devices/robb/rob_200_035_0.cpp) | switch | 0 | 8 |
| [robb.rob_200_050_0](../devices/robb/rob_200_050_0.cpp) | switch | 0 | 2 |
| [robb.rob_200_060_0](../devices/robb/rob_200_060_0.cpp) | level, mired, switch | 0 | 6 |
| [robb.rob_200_061_0](../devices/robb/rob_200_061_0.cpp) | level, mired, switch | 0 | 6 |
| [robb.rob_200_063_0](../devices/robb/rob_200_063_0.cpp) | level, switch | 0 | 4 |
| [robb.rob_200_065_0](../devices/robb/rob_200_065_0.cpp) | level, mired, switch | 0 | 6 |
| [robb.rob_200_070_0](../devices/robb/rob_200_070_0.cpp) | battery, humidity, low_battery, occupancy, tamper, temperature | 0 | 13 |
| [robb.rob_200_081_0](../devices/robb/rob_200_081_0.cpp) | action_stop, battery | 0 | 14 |
| [robb.rob_200_082_0](../devices/robb/rob_200_082_0.cpp) | action_stop, battery | 0 | 14 |
| [robb.rob_200_084_0](../devices/robb/rob_200_084_0.cpp) | action_stop, battery | 0 | 14 |
| [robb_smarrt.rob_200_026_1](../devices/robb_smarrt/rob_200_026_1.cpp) | switch | 0 | 6 |
| [ronco.rm28_le](../devices/ronco/rm28_le.cpp) | - | 8 | 8 |
| [roome.hsc1_wd_0](../devices/roome/hsc1_wd_0.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 5 |
| [rti_tek.etrv_zb01](../devices/rti_tek/etrv_zb01.cpp) | battery, heating, local_temperature | 0 | 6 |
| [rti_tek.sthzb](../devices/rti_tek/sthzb.cpp) | battery, humidity | 0 | 8 |
| [rtx.zms4](../devices/rtx/zms4.cpp) | low_battery, motion, tamper | 0 | 1 |
| [salus_controls.fc600](../devices/salus_controls/fc600.cpp) | heating, local_temperature | 0 | 6 |
| [salus_controls.os600](../devices/salus_controls/os600.cpp) | contact, low_battery, tamper | 0 | 1 |
| [salus_controls.ps600](../devices/salus_controls/ps600.cpp) | temperature, voltage | 0 | 4 |
| [salus_controls.sp600](../devices/salus_controls/sp600.cpp) | switch | 0 | 4 |
| [salus_controls.spe600](../devices/salus_controls/spe600.cpp) | switch | 0 | 4 |
| [salus_controls.sr600](../devices/salus_controls/sr600.cpp) | switch | 0 | 2 |
| [salus_controls.sw600](../devices/salus_controls/sw600.cpp) | contact, low_battery, tamper | 0 | 1 |
| [salus_controls.sx885zb](../devices/salus_controls/sx885zb.cpp) | switch | 0 | 4 |
| [salus_controls.wls600](../devices/salus_controls/wls600.cpp) | low_battery, tamper, water_leak | 0 | 1 |
| [samotech.sm308](../devices/samotech/sm308.cpp) | switch | 0 | 2 |
| [samotech.sm308_2ch](../devices/samotech/sm308_2ch.cpp) | switch | 0 | 6 |
| [samotech.sm308_s](../devices/samotech/sm308_s.cpp) | switch | 0 | 4 |
| [samotech.sm309](../devices/samotech/sm309.cpp) | level, switch | 0 | 4 |
| [samotech.sm309_s](../devices/samotech/sm309_s.cpp) | level, switch | 0 | 10 |
| [samotech.sm309_s_2ch](../devices/samotech/sm309_s_2ch.cpp) | level, switch | 0 | 4 |
| [samotech.sm315](../devices/samotech/sm315.cpp) | level, switch | 0 | 4 |
| [samotech.sm323_v1](../devices/samotech/sm323_v1.cpp) | level, switch | 0 | 4 |
| [samotech.sm323_v2](../devices/samotech/sm323_v2.cpp) | level, switch | 0 | 10 |
| [samotech.sm324](../devices/samotech/sm324.cpp) | level, mired, switch | 0 | 6 |
| [samotech.sm325_zg](../devices/samotech/sm325_zg.cpp) | level, switch | 0 | 4 |
| [saswell.sas936rhb_7_z03](../devices/saswell/sas936rhb_7_z03.cpp) | - | 3 | 8 |
| [savolar.sav_dl6in_24v_12w](../devices/savolar/sav_dl6in_24v_12w.cpp) | level, mired, switch | 0 | 6 |
| [sber.sbdv_00029](../devices/sber/sbdv_00029.cpp) | battery, voltage | 0 | 5 |
| [sber.sbdv_00030](../devices/sber/sbdv_00030.cpp) | battery, contact, contact_attribute, low_battery, tamper, voltage | 0 | 7 |
| [sber.sbdv_00032](../devices/sber/sbdv_00032.cpp) | battery | 0 | 3 |
| [sber.sbdv_00079](../devices/sber/sbdv_00079.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [sber.sbdv_00154](../devices/sber/sbdv_00154.cpp) | battery, low_battery, water_leak | 0 | 7 |
| [sber.sbdv_00196](../devices/sber/sbdv_00196.cpp) | switch | 0 | 10 |
| [sber.sbdv_00197](../devices/sber/sbdv_00197.cpp) | switch | 0 | 10 |
| [sber.sbdv_00199](../devices/sber/sbdv_00199.cpp) | lift_inverse, switch | 0 | 11 |
| [sber.sbdv_00200](../devices/sber/sbdv_00200.cpp) | lift_inverse, switch | 0 | 11 |
| [sber.sbdv_00202](../devices/sber/sbdv_00202.cpp) | switch | 0 | 10 |
| [sber.sbdv_00205](../devices/sber/sbdv_00205.cpp) | heating, local_temperature, temperature | 0 | 15 |
| [sber.sbdv_00301](../devices/sber/sbdv_00301.cpp) | switch | 0 | 12 |
| [sber.sbdv_00302](../devices/sber/sbdv_00302.cpp) | lift_inverse, switch | 0 | 13 |
| [scan_products.12501](../devices/scan_products/12501.cpp) | level, switch | 0 | 4 |
| [scan_products.12502](../devices/scan_products/12502.cpp) | switch | 0 | 2 |
| [schlage.be468](../devices/schlage/be468.cpp) | battery, voltage | 0 | 7 |
| [schneider_electric.3025csgz](../devices/schneider_electric/3025csgz.cpp) | switch | 0 | 2 |
| [schneider_electric.41e10pbswmz_vw](../devices/schneider_electric/41e10pbswmz_vw.cpp) | switch | 0 | 4 |
| [schneider_electric.41e2pbswmz_356pb2mbtz](../devices/schneider_electric/41e2pbswmz_356pb2mbtz.cpp) | switch | 0 | 4 |
| [schneider_electric.41epbdwclmz_354pbdmbtz](../devices/schneider_electric/41epbdwclmz_354pbdmbtz.cpp) | level, switch | 0 | 8 |
| [schneider_electric.545d6102](../devices/schneider_electric/545d6102.cpp) | action_off, action_on, action_stop, level, switch | 0 | 15 |
| [schneider_electric.545d6115](../devices/schneider_electric/545d6115.cpp) | switch | 0 | 8 |
| [schneider_electric.545d6514](../devices/schneider_electric/545d6514.cpp) | action_off, action_on, switch | 0 | 6 |
| [schneider_electric.545d6615](../devices/schneider_electric/545d6615.cpp) | switch | 0 | 8 |
| [schneider_electric.550b1024](../devices/schneider_electric/550b1024.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [schneider_electric.550d6001](../devices/schneider_electric/550d6001.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [schneider_electric.cct5010_0001](../devices/schneider_electric/cct5010_0001.cpp) | level, switch | 0 | 6 |
| [schneider_electric.cct5010_0003](../devices/schneider_electric/cct5010_0003.cpp) | level, switch | 0 | 10 |
| [schneider_electric.cct5011_0001_cct5011_0002_meg5011_0001](../devices/schneider_electric/cct5011_0001_cct5011_0002_meg5011_0001.cpp) | switch | 0 | 2 |
| [schneider_electric.cct5015_0001](../devices/schneider_electric/cct5015_0001.cpp) | lift | 0 | 2 |
| [schneider_electric.cct591011_as](../devices/schneider_electric/cct591011_as.cpp) | contact, contact_attribute, low_battery, tamper | 0 | 3 |
| [schneider_electric.cct592011](../devices/schneider_electric/cct592011.cpp) | low_battery, tamper, water_leak | 0 | 1 |
| [schneider_electric.cct595011](../devices/schneider_electric/cct595011.cpp) | battery, low_battery | 0 | 7 |
| [schneider_electric.cct711119](../devices/schneider_electric/cct711119.cpp) | switch | 0 | 6 |
| [schneider_electric.cctfr6000](../devices/schneider_electric/cctfr6000.cpp) | switch | 0 | 4 |
| [schneider_electric.cctfr6100z3](../devices/schneider_electric/cctfr6100z3.cpp) | battery, heating, local_temperature, voltage | 0 | 9 |
| [schneider_electric.cctfr6400](../devices/schneider_electric/cctfr6400.cpp) | battery_full, heating, humidity, local_temperature, voltage | 0 | 14 |
| [schneider_electric.cctfr6700](../devices/schneider_electric/cctfr6700.cpp) | heating, local_temperature | 0 | 6 |
| [schneider_electric.cctfr6730](../devices/schneider_electric/cctfr6730.cpp) | switch | 0 | 4 |
| [schneider_electric.e8331dst300zb](../devices/schneider_electric/e8331dst300zb.cpp) | level, switch | 0 | 6 |
| [schneider_electric.e8331sry800zb](../devices/schneider_electric/e8331sry800zb.cpp) | switch | 0 | 4 |
| [schneider_electric.e8331sry800zb_new](../devices/schneider_electric/e8331sry800zb_new.cpp) | switch | 0 | 4 |
| [schneider_electric.e8332dst350zb](../devices/schneider_electric/e8332dst350zb.cpp) | level, switch | 0 | 6 |
| [schneider_electric.e8332sry800zb](../devices/schneider_electric/e8332sry800zb.cpp) | switch | 0 | 4 |
| [schneider_electric.e8332sry800zb_new](../devices/schneider_electric/e8332sry800zb_new.cpp) | switch | 0 | 4 |
| [schneider_electric.e8333sry800zb](../devices/schneider_electric/e8333sry800zb.cpp) | switch | 0 | 4 |
| [schneider_electric.e8333sry800zb_new](../devices/schneider_electric/e8333sry800zb_new.cpp) | switch | 0 | 4 |
| [schneider_electric.eer40030](../devices/schneider_electric/eer40030.cpp) | switch | 0 | 4 |
| [schneider_electric.eer42000](../devices/schneider_electric/eer42000.cpp) | switch | 0 | 4 |
| [schneider_electric.eer51000](../devices/schneider_electric/eer51000.cpp) | voltage | 0 | 8 |
| [schneider_electric.eer53000](../devices/schneider_electric/eer53000.cpp) | voltage | 0 | 8 |
| [schneider_electric.eko07259](../devices/schneider_electric/eko07259.cpp) | heating, local_temperature | 0 | 12 |
| [schneider_electric.eko09716](../devices/schneider_electric/eko09716.cpp) | switch | 0 | 8 |
| [schneider_electric.eko09738](../devices/schneider_electric/eko09738.cpp) | switch | 0 | 6 |
| [schneider_electric.meg5113_0300_meg5165_0000](../devices/schneider_electric/meg5113_0300_meg5165_0000.cpp) | lift | 0 | 5 |
| [schneider_electric.meg5116_0300_meg5151_0000](../devices/schneider_electric/meg5116_0300_meg5151_0000.cpp) | switch | 0 | 6 |
| [schneider_electric.meg5116_0300_meg5162_0000](../devices/schneider_electric/meg5116_0300_meg5162_0000.cpp) | switch | 0 | 6 |
| [schneider_electric.meg5116_0300_meg5171_0000](../devices/schneider_electric/meg5116_0300_meg5171_0000.cpp) | level, switch | 0 | 8 |
| [schneider_electric.meg5126_0300](../devices/schneider_electric/meg5126_0300.cpp) | switch | 0 | 2 |
| [schneider_electric.meg5126_0300_meg5152_0000](../devices/schneider_electric/meg5126_0300_meg5152_0000.cpp) | switch | 0 | 6 |
| [schneider_electric.meg5126_0300_meg5171_0000](../devices/schneider_electric/meg5126_0300_meg5171_0000.cpp) | level, switch | 0 | 8 |
| [schneider_electric.meg5126_0300_meg5172_0000](../devices/schneider_electric/meg5126_0300_meg5172_0000.cpp) | level, switch | 0 | 8 |
| [schneider_electric.meg5161_0000](../devices/schneider_electric/meg5161_0000.cpp) | switch | 0 | 2 |
| [schneider_electric.meg5779](../devices/schneider_electric/meg5779.cpp) | heating, local_temperature | 0 | 4 |
| [schneider_electric.mur36014](../devices/schneider_electric/mur36014.cpp) | switch | 0 | 8 |
| [schneider_electric.nh3516a](../devices/schneider_electric/nh3516a.cpp) | level, switch | 0 | 8 |
| [schneider_electric.nh3526](../devices/schneider_electric/nh3526.cpp) | occupancy, switch | 0 | 8 |
| [schneider_electric.nh3527a](../devices/schneider_electric/nh3527a.cpp) | level, occupancy, switch | 0 | 12 |
| [schneider_electric.nhmotion_unidim_1](../devices/schneider_electric/nhmotion_unidim_1.cpp) | level, occupancy, switch | 0 | 12 |
| [schneider_electric.s520530w](../devices/schneider_electric/s520530w.cpp) | switch | 0 | 6 |
| [schneider_electric.s520567](../devices/schneider_electric/s520567.cpp) | lift | 0 | 4 |
| [schneider_electric.s520619](../devices/schneider_electric/s520619.cpp) | heating, local_temperature, occupancy, temperature | 0 | 13 |
| [schneider_electric.u201dst600zb](../devices/schneider_electric/u201dst600zb.cpp) | level, switch | 0 | 4 |
| [schneider_electric.u201sry2kwzb](../devices/schneider_electric/u201sry2kwzb.cpp) | switch | 0 | 2 |
| [schneider_electric.u202dst600zb](../devices/schneider_electric/u202dst600zb.cpp) | level, switch | 0 | 4 |
| [schneider_electric.u202sry2kwzb](../devices/schneider_electric/u202sry2kwzb.cpp) | switch | 0 | 2 |
| [schneider_electric.w564100](../devices/schneider_electric/w564100.cpp) | action_stop, switch, temperature | 0 | 21 |
| [schneider_electric.w599001](../devices/schneider_electric/w599001.cpp) | battery, low_battery, smoke, tamper, temperature, test, voltage | 0 | 7 |
| [schneider_electric.wde002334](../devices/schneider_electric/wde002334.cpp) | level, switch | 0 | 6 |
| [schneider_electric.wde002386](../devices/schneider_electric/wde002386.cpp) | level, switch | 0 | 8 |
| [schneider_electric.wde002497](../devices/schneider_electric/wde002497.cpp) | heating, local_temperature | 0 | 10 |
| [schneider_electric.wde002906_meg5001_0300](../devices/schneider_electric/wde002906_meg5001_0300.cpp) | action_stop, battery | 0 | 16 |
| [schneider_electric.wde002960](../devices/schneider_electric/wde002960.cpp) | level, switch | 0 | 6 |
| [schneider_electric.wde011680](../devices/schneider_electric/wde011680.cpp) | heating, local_temperature, temperature | 0 | 11 |
| [schneider_electric.wv704r0a0902](../devices/schneider_electric/wv704r0a0902.cpp) | heating, local_temperature, voltage | 0 | 9 |
| [schwaiger.hal300](../devices/schwaiger/hal300.cpp) | level, mired, switch | 0 | 6 |
| [schwaiger.hal400](../devices/schwaiger/hal400.cpp) | level, switch | 0 | 4 |
| [schwaiger.hal500](../devices/schwaiger/hal500.cpp) | level, mired, switch | 0 | 6 |
| [schwaiger.hal550](../devices/schwaiger/hal550.cpp) | level, mired, switch | 0 | 6 |
| [schwaiger.hal600](../devices/schwaiger/hal600.cpp) | level, switch | 0 | 4 |
| [schwaiger.hal800](../devices/schwaiger/hal800.cpp) | level, mired, switch | 0 | 6 |
| [schwaiger.zhs_15](../devices/schwaiger/zhs_15.cpp) | switch | 0 | 4 |
| [scimagic.1_zb_wsd](../devices/scimagic/1_zb_wsd.cpp) | - | 11 | 8 |
| [securifi.pp_wht_us](../devices/securifi/pp_wht_us.cpp) | switch | 0 | 4 |
| [selena.sc0002](../devices/selena/sc0002.cpp) | humidity, pressure, temperature | 0 | 10 |
| [sengled.e11_g13](../devices/sengled/e11_g13.cpp) | level, switch | 0 | 6 |
| [sengled.e11_g23_e11_g33](../devices/sengled/e11_g23_e11_g33.cpp) | level, switch | 0 | 4 |
| [sengled.e11_n13_e11_n13a_e11_n14_e11_n14a](../devices/sengled/e11_n13_e11_n13a_e11_n14_e11_n14a.cpp) | level, switch | 0 | 4 |
| [sengled.e11_n1ea](../devices/sengled/e11_n1ea.cpp) | level, mired, switch | 0 | 8 |
| [sengled.e11_n1g](../devices/sengled/e11_n1g.cpp) | level, switch | 0 | 4 |
| [sengled.e11_u21u31](../devices/sengled/e11_u21u31.cpp) | level, switch | 0 | 4 |
| [sengled.e11_u2e](../devices/sengled/e11_u2e.cpp) | level, mired, switch | 0 | 6 |
| [sengled.e11_u3e](../devices/sengled/e11_u3e.cpp) | level, mired, switch | 0 | 6 |
| [sengled.e12_n14](../devices/sengled/e12_n14.cpp) | level, switch | 0 | 4 |
| [sengled.e12_n1e](../devices/sengled/e12_n1e.cpp) | level, mired, switch | 0 | 8 |
| [sengled.e13_a21](../devices/sengled/e13_a21.cpp) | level, switch | 0 | 8 |
| [sengled.e13_n11](../devices/sengled/e13_n11.cpp) | level, motion, motion_attribute, switch | 0 | 7 |
| [sengled.e1aca4abe38a](../devices/sengled/e1aca4abe38a.cpp) | level, switch | 0 | 4 |
| [sengled.e1c_nb6](../devices/sengled/e1c_nb6.cpp) | switch | 0 | 2 |
| [sengled.e1c_nb7](../devices/sengled/e1c_nb7.cpp) | switch | 0 | 4 |
| [sengled.e1d_g73wna](../devices/sengled/e1d_g73wna.cpp) | battery, contact, contact_attribute, low_battery, tamper, voltage | 0 | 5 |
| [sengled.e1f_n5e](../devices/sengled/e1f_n5e.cpp) | level, mired, switch | 0 | 8 |
| [sengled.e1f_n9g](../devices/sengled/e1f_n9g.cpp) | level, switch | 0 | 4 |
| [sengled.e1g_g8e](../devices/sengled/e1g_g8e.cpp) | level, mired, switch | 0 | 6 |
| [sengled.e1m_g7h](../devices/sengled/e1m_g7h.cpp) | battery, low_battery, motion, motion_attribute, tamper | 0 | 5 |
| [sengled.e21_n13a](../devices/sengled/e21_n13a.cpp) | level, switch | 0 | 4 |
| [sengled.e21_n14a](../devices/sengled/e21_n14a.cpp) | level, switch | 0 | 6 |
| [sengled.e21_n1ea](../devices/sengled/e21_n1ea.cpp) | level, mired, switch | 0 | 8 |
| [sengled.e22_n1e](../devices/sengled/e22_n1e.cpp) | level, mired, switch | 0 | 8 |
| [sengled.e2d_g73](../devices/sengled/e2d_g73.cpp) | battery, contact, contact_attribute, low_battery, tamper, voltage | 0 | 5 |
| [sengled.z01_a19nae26](../devices/sengled/z01_a19nae26.cpp) | level, mired, switch | 0 | 8 |
| [sengled.z01_a60eae27](../devices/sengled/z01_a60eae27.cpp) | level, mired, switch | 0 | 6 |
| [sengled.z01_cia19nae26](../devices/sengled/z01_cia19nae26.cpp) | level, switch | 0 | 4 |
| [senoro.senoro_win](../devices/senoro/senoro_win.cpp) | - | 2 | 8 |
| [senoro.senoro_win_v2](../devices/senoro/senoro_win_v2.cpp) | - | 12 | 8 |
| [senoro.vitrum](../devices/senoro/vitrum.cpp) | battery, voltage | 0 | 19 |
| [sensy_one.airbee](../devices/sensy_one/airbee.cpp) | humidity, pressure, temperature | 0 | 8 |
| [sercomm.al_pir02](../devices/sercomm/al_pir02.cpp) | low_battery, motion, tamper, voltage | 0 | 3 |
| [sercomm.se_rz11](../devices/sercomm/se_rz11.cpp) | switch | 0 | 2 |
| [sercomm.sz_dws04](../devices/sercomm/sz_dws04.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [sercomm.sz_dws08](../devices/sercomm/sz_dws08.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [sercomm.sz_esw01](../devices/sercomm/sz_esw01.cpp) | switch | 0 | 4 |
| [sercomm.sz_esw01_au](../devices/sercomm/sz_esw01_au.cpp) | switch | 0 | 6 |
| [sercomm.sz_esw02](../devices/sercomm/sz_esw02.cpp) | switch | 0 | 4 |
| [sercomm.sz_esw02n_cz3](../devices/sercomm/sz_esw02n_cz3.cpp) | switch | 0 | 4 |
| [sercomm.sz_pir04n](../devices/sercomm/sz_pir04n.cpp) | low_battery, motion, tamper, temperature, voltage | 0 | 7 |
| [sercomm.sz_wtd03](../devices/sercomm/sz_wtd03.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [sercomm.xhs2_se](../devices/sercomm/xhs2_se.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [shada.0190015](../devices/shada/0190015.cpp) | level, switch | 0 | 4 |
| [shade_control.mc_02](../devices/shade_control/mc_02.cpp) | battery, lift_inverse, voltage | 0 | 4 |
| [shelly.blu_inkbird_iam_t1](../devices/shelly/blu_inkbird_iam_t1.cpp) | battery, humidity, pressure, temperature | 0 | 10 |
| [shelly.s4dm_0010ww](../devices/shelly/s4dm_0010ww.cpp) | action_stop, level, switch | 0 | 25 |
| [shelly.s4dm_0a101wwl](../devices/shelly/s4dm_0a101wwl.cpp) | level, switch | 0 | 11 |
| [shelly.s4em_002cxceu](../devices/shelly/s4em_002cxceu.cpp) | switch | 0 | 8 |
| [shelly.s4pl_00116us](../devices/shelly/s4pl_00116us.cpp) | switch | 0 | 8 |
| [shelly.s4pl_00416eu](../devices/shelly/s4pl_00416eu.cpp) | switch | 0 | 8 |
| [shelly.s4sn_0071a](../devices/shelly/s4sn_0071a.cpp) | battery, low_battery, tamper, water_leak | 0 | 5 |
| [shelly.s4sn_0u61x](../devices/shelly/s4sn_0u61x.cpp) | occupancy | 0 | 6 |
| [shelly.s4sw_001p8eu](../devices/shelly/s4sw_001p8eu.cpp) | switch | 0 | 14 |
| [shelly.s4sw_001x8eu](../devices/shelly/s4sw_001x8eu.cpp) | switch | 0 | 10 |
| [shelly.s4sw_002p16eu_cover](../devices/shelly/s4sw_002p16eu_cover.cpp) | lift_inverse | 0 | 10 |
| [shelly.s4sw_002p16eu_switch](../devices/shelly/s4sw_002p16eu_switch.cpp) | switch | 0 | 14 |
| [shelly.s4sw_0a1x1eul](../devices/shelly/s4sw_0a1x1eul.cpp) | switch | 0 | 10 |
| [shelly.s4sw_0a2x4eul](../devices/shelly/s4sw_0a2x4eul.cpp) | switch | 0 | 10 |
| [shelly.sbbt_102c](../devices/shelly/sbbt_102c.cpp) | battery | 0 | 4 |
| [shelly.sbbt_104cus](../devices/shelly/sbbt_104cus.cpp) | battery | 0 | 7 |
| [shelly.sbdw_103c](../devices/shelly/sbdw_103c.cpp) | battery, contact, contact_attribute, low_battery | 0 | 7 |
| [shelly.sbdw_203c](../devices/shelly/sbdw_203c.cpp) | battery, contact, contact_attribute, low_battery | 0 | 7 |
| [shelly.sbdw_302c](../devices/shelly/sbdw_302c.cpp) | battery, contact, contact_attribute, low_battery | 0 | 5 |
| [shelly.sbht_103c](../devices/shelly/sbht_103c.cpp) | battery, humidity, temperature | 0 | 8 |
| [shelly.sbht_203c](../devices/shelly/sbht_203c.cpp) | battery, humidity, temperature | 0 | 6 |
| [shelly.sbmo_103z](../devices/shelly/sbmo_103z.cpp) | battery, low_battery, motion, motion_attribute | 0 | 7 |
| [shelly.sbrc_005b_b](../devices/shelly/sbrc_005b_b.cpp) | action_stop, battery | 0 | 14 |
| [shelly.sbtr_001aeu](../devices/shelly/sbtr_001aeu.cpp) | battery, heating, local_temperature | 0 | 6 |
| [shelly.ws90](../devices/shelly/ws90.cpp) | battery, humidity, pressure, temperature, voltage | 0 | 16 |
| [shenzhen_homa.hlc610_z](../devices/shenzhen_homa/hlc610_z.cpp) | level, switch | 0 | 4 |
| [shenzhen_homa.hlc614_zll](../devices/shenzhen_homa/hlc614_zll.cpp) | switch | 0 | 2 |
| [shenzhen_homa.hlc821_z_sc](../devices/shenzhen_homa/hlc821_z_sc.cpp) | level, switch | 0 | 4 |
| [shenzhen_homa.hlc833_z_sc](../devices/shenzhen_homa/hlc833_z_sc.cpp) | level, switch | 0 | 4 |
| [shenzhen_homa.hld503_z_ct](../devices/shenzhen_homa/hld503_z_ct.cpp) | level, mired, switch | 0 | 6 |
| [shenzhen_homa.hld812_z_sc](../devices/shenzhen_homa/hld812_z_sc.cpp) | level, switch | 0 | 4 |
| [shenzhen_homa.homa1001_ct](../devices/shenzhen_homa/homa1001_ct.cpp) | level, switch | 0 | 4 |
| [shenzhen_homa.homa1001_rgb](../devices/shenzhen_homa/homa1001_rgb.cpp) | level, mired, switch | 0 | 6 |
| [shenzhen_homa.homa1001_rgbw](../devices/shenzhen_homa/homa1001_rgbw.cpp) | level, mired, switch | 0 | 6 |
| [shenzhen_homa.homa1001_sc](../devices/shenzhen_homa/homa1001_sc.cpp) | level, switch | 0 | 4 |
| [shinasystem.bsm_300zb](../devices/shinasystem/bsm_300zb.cpp) | voltage | 0 | 5 |
| [shinasystem.ccm_300_wz](../devices/shinasystem/ccm_300_wz.cpp) | switch | 0 | 4 |
| [shinasystem.csm_300zb](../devices/shinasystem/csm_300zb.cpp) | voltage | 0 | 4 |
| [shinasystem.csm_300zb_v2](../devices/shinasystem/csm_300zb_v2.cpp) | voltage | 0 | 4 |
| [shinasystem.dio_300z](../devices/shinasystem/dio_300z.cpp) | switch | 0 | 5 |
| [shinasystem.dlm_300z](../devices/shinasystem/dlm_300z.cpp) | battery, voltage | 0 | 7 |
| [shinasystem.dms_300zb](../devices/shinasystem/dms_300zb.cpp) | voltage | 0 | 5 |
| [shinasystem.dsm_300zb](../devices/shinasystem/dsm_300zb.cpp) | contact, low_battery, tamper, voltage | 0 | 3 |
| [shinasystem.fam_300z](../devices/shinasystem/fam_300z.cpp) | battery, smoke | 0 | 5 |
| [shinasystem.gcm_300z](../devices/shinasystem/gcm_300z.cpp) | battery, voltage | 0 | 4 |
| [shinasystem.hpm_300_wz](../devices/shinasystem/hpm_300_wz.cpp) | occupancy | 0 | 2 |
| [shinasystem.hqm_300z](../devices/shinasystem/hqm_300z.cpp) | battery, heating, humidity, local_temperature | 0 | 8 |
| [shinasystem.ism300z3](../devices/shinasystem/ism300z3.cpp) | switch | 0 | 2 |
| [shinasystem.msm_300zb](../devices/shinasystem/msm_300zb.cpp) | voltage | 0 | 5 |
| [shinasystem.osm_300zb](../devices/shinasystem/osm_300zb.cpp) | battery, occupancy, voltage | 0 | 4 |
| [shinasystem.pmm_300z2](../devices/shinasystem/pmm_300z2.cpp) | temperature | 0 | 6 |
| [shinasystem.pmm_300z3](../devices/shinasystem/pmm_300z3.cpp) | temperature | 0 | 6 |
| [shinasystem.sbm300z1](../devices/shinasystem/sbm300z1.cpp) | switch | 0 | 2 |
| [shinasystem.sbm300z2](../devices/shinasystem/sbm300z2.cpp) | switch | 0 | 2 |
| [shinasystem.sbm300z3](../devices/shinasystem/sbm300z3.cpp) | switch | 0 | 2 |
| [shinasystem.sbm300z4](../devices/shinasystem/sbm300z4.cpp) | switch | 0 | 2 |
| [shinasystem.sbm300z5](../devices/shinasystem/sbm300z5.cpp) | switch | 0 | 2 |
| [shinasystem.sbm300z6](../devices/shinasystem/sbm300z6.cpp) | switch | 0 | 2 |
| [shinasystem.sbm300zb1](../devices/shinasystem/sbm300zb1.cpp) | voltage | 0 | 5 |
| [shinasystem.sbm300zb2](../devices/shinasystem/sbm300zb2.cpp) | voltage | 0 | 5 |
| [shinasystem.sbm300zb3](../devices/shinasystem/sbm300zb3.cpp) | voltage | 0 | 5 |
| [shinasystem.sbm300zb4](../devices/shinasystem/sbm300zb4.cpp) | voltage | 0 | 5 |
| [shinasystem.sbm300zc1](../devices/shinasystem/sbm300zc1.cpp) | voltage | 0 | 5 |
| [shinasystem.sbm300zc2](../devices/shinasystem/sbm300zc2.cpp) | voltage | 0 | 5 |
| [shinasystem.sbm300zc3](../devices/shinasystem/sbm300zc3.cpp) | voltage | 0 | 5 |
| [shinasystem.sbm300zc4](../devices/shinasystem/sbm300zc4.cpp) | voltage | 0 | 5 |
| [shinasystem.sqm300z1](../devices/shinasystem/sqm300z1.cpp) | switch | 0 | 2 |
| [shinasystem.sqm300z2](../devices/shinasystem/sqm300z2.cpp) | switch | 0 | 2 |
| [shinasystem.sqm300z3](../devices/shinasystem/sqm300z3.cpp) | switch | 0 | 2 |
| [shinasystem.sqm300z4](../devices/shinasystem/sqm300z4.cpp) | switch | 0 | 2 |
| [shinasystem.sqm300z6](../devices/shinasystem/sqm300z6.cpp) | switch | 0 | 2 |
| [shinasystem.sqm300zc4](../devices/shinasystem/sqm300zc4.cpp) | battery | 0 | 5 |
| [shinasystem.tcm_300z](../devices/shinasystem/tcm_300z.cpp) | heating, local_temperature | 0 | 4 |
| [shinasystem.tqm_300zb](../devices/shinasystem/tqm_300zb.cpp) | battery, humidity, temperature | 0 | 6 |
| [shinasystem.tsm_300zb](../devices/shinasystem/tsm_300zb.cpp) | humidity, temperature, voltage | 0 | 6 |
| [shinasystem.usm_300zb](../devices/shinasystem/usm_300zb.cpp) | humidity, occupancy, temperature, voltage | 0 | 10 |
| [shinasystem.wcm_300z](../devices/shinasystem/wcm_300z.cpp) | switch | 0 | 4 |
| [shyugj.s901d_zg](../devices/shyugj/s901d_zg.cpp) | battery, low_battery, tamper | 0 | 5 |
| [siemens.rdz101zb](../devices/siemens/rdz101zb.cpp) | battery, heating, local_temperature | 0 | 4 |
| [siglis.zfp_1a_ch](../devices/siglis/zfp_1a_ch.cpp) | level, lift_inverse, mired, switch | 0 | 9 |
| [siglis.zfu_1d_ch](../devices/siglis/zfu_1d_ch.cpp) | level, mired, switch | 0 | 7 |
| [sikom.300_9715v10](../devices/sikom/300_9715v10.cpp) | heating, local_temperature, switch | 0 | 4 |
| [silicon_labs.rb_electricitydsp_061_3](../devices/silicon_labs/rb_electricitydsp_061_3.cpp) | switch | 0 | 6 |
| [simon.70e838ty](../devices/simon/70e838ty.cpp) | switch | 0 | 2 |
| [simon.70e839ty](../devices/simon/70e839ty.cpp) | switch | 0 | 2 |
| [simon.70e840ty](../devices/simon/70e840ty.cpp) | switch | 0 | 2 |
| [simon.70e850ty](../devices/simon/70e850ty.cpp) | switch | 0 | 2 |
| [simon.70e851ty](../devices/simon/70e851ty.cpp) | switch | 0 | 2 |
| [simon.70e852ty](../devices/simon/70e852ty.cpp) | switch | 0 | 2 |
| [simon.s2100_1001](../devices/simon/s2100_1001.cpp) | switch | 0 | 2 |
| [simon.s2100_1002](../devices/simon/s2100_1002.cpp) | switch | 0 | 2 |
| [simon.s2100_1003](../devices/simon/s2100_1003.cpp) | switch | 0 | 2 |
| [simon.sm0501](../devices/simon/sm0501.cpp) | level, switch | 0 | 4 |
| [simon.sm0502](../devices/simon/sm0502.cpp) | level, switch | 0 | 4 |
| [simpla_home.soil_pro](../devices/simpla_home/soil_pro.cpp) | battery, temperature | 0 | 12 |
| [sinop.dm2500zb](../devices/sinop/dm2500zb.cpp) | level, switch | 0 | 6 |
| [sinop.dm2550zb](../devices/sinop/dm2550zb.cpp) | level, switch | 0 | 10 |
| [sinop.hp6000zb](../devices/sinop/hp6000zb.cpp) | heating, local_temperature | 0 | 8 |
| [sinop.lm4110zb](../devices/sinop/lm4110zb.cpp) | battery, temperature, voltage | 0 | 6 |
| [sinop.rm3250zb](../devices/sinop/rm3250zb.cpp) | switch | 0 | 6 |
| [sinop.rm3500zb](../devices/sinop/rm3500zb.cpp) | switch, tamper, temperature, water_leak | 0 | 13 |
| [sinop.sp2600zb](../devices/sinop/sp2600zb.cpp) | switch | 0 | 6 |
| [sinop.sp2610zb](../devices/sinop/sp2610zb.cpp) | switch | 0 | 6 |
| [sinop.sw2500zb](../devices/sinop/sw2500zb.cpp) | switch | 0 | 6 |
| [sinop.th1123zb](../devices/sinop/th1123zb.cpp) | heating, local_temperature | 0 | 12 |
| [sinop.th1123zb_g2](../devices/sinop/th1123zb_g2.cpp) | heating, local_temperature | 0 | 12 |
| [sinop.th1124zb](../devices/sinop/th1124zb.cpp) | heating, local_temperature | 0 | 12 |
| [sinop.th1124zb_g2](../devices/sinop/th1124zb_g2.cpp) | heating, local_temperature | 0 | 12 |
| [sinop.th1300zb](../devices/sinop/th1300zb.cpp) | heating | 0 | 12 |
| [sinop.th1400zb](../devices/sinop/th1400zb.cpp) | heating | 0 | 12 |
| [sinop.th1500zb](../devices/sinop/th1500zb.cpp) | heating, local_temperature | 0 | 12 |
| [sinop.va4200wz](../devices/sinop/va4200wz.cpp) | battery, voltage | 0 | 6 |
| [sinop.va4201wz](../devices/sinop/va4201wz.cpp) | battery, voltage | 0 | 6 |
| [sinop.va4220zb](../devices/sinop/va4220zb.cpp) | voltage | 0 | 9 |
| [sinop.wl4200](../devices/sinop/wl4200.cpp) | battery, low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [sinop.wl4200s](../devices/sinop/wl4200s.cpp) | battery, low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [sinop.wl4210](../devices/sinop/wl4210.cpp) | battery, low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [skydance.wzs2](../devices/skydance/wzs2.cpp) | level, mired, switch | 0 | 6 |
| [skydance.wzs5](../devices/skydance/wzs5.cpp) | level, mired, switch | 0 | 6 |
| [slacky_diy.airq_monitor_s01](../devices/slacky_diy/airq_monitor_s01.cpp) | humidity, level, pressure, temperature | 0 | 20 |
| [slacky_diy.freepad_08k_sld](../devices/slacky_diy/freepad_08k_sld.cpp) | action_stop, battery | 0 | 40 |
| [slacky_diy.freepad_12k_sld](../devices/slacky_diy/freepad_12k_sld.cpp) | action_stop, battery | 0 | 40 |
| [slacky_diy.freepad_20k_sld](../devices/slacky_diy/freepad_20k_sld.cpp) | action_stop, battery | 0 | 40 |
| [slacky_diy.os_thermostat_r01](../devices/slacky_diy/os_thermostat_r01.cpp) | heating, level, local_temperature | 0 | 11 |
| [slacky_diy.os_thermostat_r0b](../devices/slacky_diy/os_thermostat_r0b.cpp) | heating, level, local_temperature | 0 | 8 |
| [slacky_diy.os_thermostat_rk1](../devices/slacky_diy/os_thermostat_rk1.cpp) | heating, level, local_temperature, switch | 0 | 13 |
| [slacky_diy.rcs_st16_z_sld](../devices/slacky_diy/rcs_st16_z_sld.cpp) | switch | 0 | 6 |
| [slacky_diy.router_zg_807z_sld](../devices/slacky_diy/router_zg_807z_sld.cpp) | battery, voltage | 0 | 8 |
| [slacky_diy.slacky_diy_co2_sensor_r02](../devices/slacky_diy/slacky_diy_co2_sensor_r02.cpp) | humidity, temperature | 0 | 10 |
| [slacky_diy.smoke_sensor_tlsr8258](../devices/slacky_diy/smoke_sensor_tlsr8258.cpp) | battery, low_battery, smoke, tamper, voltage | 0 | 11 |
| [slacky_diy.therm_slacky_diy_r01](../devices/slacky_diy/therm_slacky_diy_r01.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r02](../devices/slacky_diy/therm_slacky_diy_r02.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r03](../devices/slacky_diy/therm_slacky_diy_r03.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r04](../devices/slacky_diy/therm_slacky_diy_r04.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r05](../devices/slacky_diy/therm_slacky_diy_r05.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r06](../devices/slacky_diy/therm_slacky_diy_r06.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r07](../devices/slacky_diy/therm_slacky_diy_r07.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r08](../devices/slacky_diy/therm_slacky_diy_r08.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r09](../devices/slacky_diy/therm_slacky_diy_r09.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r0a](../devices/slacky_diy/therm_slacky_diy_r0a.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r0b](../devices/slacky_diy/therm_slacky_diy_r0b.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r0c](../devices/slacky_diy/therm_slacky_diy_r0c.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.therm_slacky_diy_r0d](../devices/slacky_diy/therm_slacky_diy_r0d.cpp) | heating, humidity, level, local_temperature | 0 | 12 |
| [slacky_diy.ts0001_power_sld](../devices/slacky_diy/ts0001_power_sld.cpp) | switch | 0 | 14 |
| [slacky_diy.ts0041_m001_sld](../devices/slacky_diy/ts0041_m001_sld.cpp) | action_stop, battery | 0 | 40 |
| [slacky_diy.ts0042_z_sld](../devices/slacky_diy/ts0042_z_sld.cpp) | action_stop, battery | 0 | 40 |
| [slacky_diy.ts0043_z_sld](../devices/slacky_diy/ts0043_z_sld.cpp) | action_stop, battery | 0 | 40 |
| [slacky_diy.ts0044_z_sld](../devices/slacky_diy/ts0044_z_sld.cpp) | action_stop, battery | 0 | 40 |
| [slacky_diy.ts0046_z_sld](../devices/slacky_diy/ts0046_z_sld.cpp) | action_stop, battery | 0 | 40 |
| [slacky_diy.ts011f_plug_sld](../devices/slacky_diy/ts011f_plug_sld.cpp) | switch | 0 | 6 |
| [slacky_diy.ts0201_lcd_sld](../devices/slacky_diy/ts0201_lcd_sld.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [slacky_diy.ts0201_z_sld](../devices/slacky_diy/ts0201_z_sld.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [slacky_diy.ts0203_z_sld](../devices/slacky_diy/ts0203_z_sld.cpp) | battery, contact, contact_attribute, voltage | 0 | 9 |
| [slacky_diy.tsm1_sld](../devices/slacky_diy/tsm1_sld.cpp) | action_stop, switch | 0 | 22 |
| [slacky_diy.watermeter_tlsr8258](../devices/slacky_diy/watermeter_tlsr8258.cpp) | battery, voltage | 0 | 9 |
| [slacky_diy.zg_222za_z_sld](../devices/slacky_diy/zg_222za_z_sld.cpp) | battery, low_battery, voltage, water_leak | 0 | 11 |
| [slc.s32052](../devices/slc/s32052.cpp) | level, mired, switch | 0 | 6 |
| [slv.1001248](../devices/slv/1001248.cpp) | level, mired, switch | 0 | 6 |
| [slv.1001923](../devices/slv/1001923.cpp) | level, mired, switch | 0 | 6 |
| [slv.1005314](../devices/slv/1005314.cpp) | level, mired, switch | 0 | 6 |
| [slv.1005318](../devices/slv/1005318.cpp) | level, mired, switch | 0 | 6 |
| [smabit_bitron_video.av2010_16](../devices/smabit_bitron_video/av2010_16.cpp) | level, switch | 0 | 4 |
| [smabit_bitron_video.av2010_18](../devices/smabit_bitron_video/av2010_18.cpp) | switch | 0 | 2 |
| [smabit_bitron_video.av2010_21a](../devices/smabit_bitron_video/av2010_21a.cpp) | contact, low_battery, tamper | 0 | 1 |
| [smabit_bitron_video.av2010_21b](../devices/smabit_bitron_video/av2010_21b.cpp) | contact, low_battery, tamper | 0 | 1 |
| [smabit_bitron_video.av2010_21c](../devices/smabit_bitron_video/av2010_21c.cpp) | contact, low_battery, tamper | 0 | 1 |
| [smabit_bitron_video.av2010_23](../devices/smabit_bitron_video/av2010_23.cpp) | action_off, action_on, low_battery, tamper | 0 | 7 |
| [smabit_bitron_video.av2010_24](../devices/smabit_bitron_video/av2010_24.cpp) | low_battery, smoke, tamper | 0 | 3 |
| [smabit_bitron_video.av2010_24a](../devices/smabit_bitron_video/av2010_24a.cpp) | low_battery, smoke, tamper | 0 | 3 |
| [smabit_bitron_video.av2010_25](../devices/smabit_bitron_video/av2010_25.cpp) | switch | 0 | 4 |
| [smabit_bitron_video.av2010_26](../devices/smabit_bitron_video/av2010_26.cpp) | level, switch | 0 | 4 |
| [smabit_bitron_video.av2010_28](../devices/smabit_bitron_video/av2010_28.cpp) | switch | 0 | 2 |
| [smabit_bitron_video.av2010_29](../devices/smabit_bitron_video/av2010_29.cpp) | battery, voltage | 0 | 2 |
| [smabit_bitron_video.av2010_29a](../devices/smabit_bitron_video/av2010_29a.cpp) | low_battery, tamper | 0 | 1 |
| [smabit_bitron_video.av2010_32](../devices/smabit_bitron_video/av2010_32.cpp) | heating, local_temperature, voltage | 0 | 6 |
| [smabit_bitron_video.av2010_33](../devices/smabit_bitron_video/av2010_33.cpp) | low_battery, tamper | 0 | 1 |
| [smabit_bitron_video.av2010_37](../devices/smabit_bitron_video/av2010_37.cpp) | low_battery, tamper, water_leak | 0 | 1 |
| [smarli.s_zb_1re1_r251](../devices/smarli/s_zb_1re1_r251.cpp) | switch | 0 | 11 |
| [smarli.s_zb_cov1_r251](../devices/smarli/s_zb_cov1_r251.cpp) | lift | 0 | 6 |
| [smarli.s_zb_pdm1_r251](../devices/smarli/s_zb_pdm1_r251.cpp) | level, switch | 0 | 10 |
| [smart9.s9zgbrc01](../devices/smart9/s9zgbrc01.cpp) | battery, voltage | 0 | 4 |
| [smart_home_pty.hgzb_07a](../devices/smart_home_pty/hgzb_07a.cpp) | level, mired, switch | 0 | 6 |
| [smart_home_pty.hgzb_20_de](../devices/smart_home_pty/hgzb_20_de.cpp) | switch | 0 | 2 |
| [smartenit.4040b](../devices/smartenit/4040b.cpp) | switch | 0 | 6 |
| [smartenit.zbht_1](../devices/smartenit/zbht_1.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [smartercurry.tze284_aaeasoll](../devices/smartercurry/tze284_aaeasoll.cpp) | - | 2 | 8 |
| [smarthjemmet_dk.multi_zig_sw](../devices/smarthjemmet_dk/multi_zig_sw.cpp) | voltage | 0 | 6 |
| [smarthjemmet_dk.quad_zig_sw](../devices/smarthjemmet_dk/quad_zig_sw.cpp) | voltage | 0 | 6 |
| [smartthings.3300_s](../devices/smartthings/3300_s.cpp) | contact, contact_attribute, low_battery, tamper, temperature, voltage | 0 | 7 |
| [smartthings.3305_s](../devices/smartthings/3305_s.cpp) | low_battery, tamper, temperature, voltage | 0 | 5 |
| [smartthings.3310_s](../devices/smartthings/3310_s.cpp) | temperature, voltage | 0 | 6 |
| [smartthings.3315_g](../devices/smartthings/3315_g.cpp) | low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [smartthings.3315_s](../devices/smartthings/3315_s.cpp) | low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [smartthings.3321_s](../devices/smartthings/3321_s.cpp) | contact, contact_attribute, low_battery, tamper, temperature, voltage | 0 | 9 |
| [smartthings.3325_s](../devices/smartthings/3325_s.cpp) | low_battery, tamper, temperature, voltage | 0 | 5 |
| [smartthings.7za_a806st_q1r](../devices/smartthings/7za_a806st_q1r.cpp) | level, switch | 0 | 4 |
| [smartthings.f_adt_wtr_1](../devices/smartthings/f_adt_wtr_1.cpp) | low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [smartthings.f_app_uk_v2](../devices/smartthings/f_app_uk_v2.cpp) | switch | 0 | 4 |
| [smartthings.f_mlt_us_2](../devices/smartthings/f_mlt_us_2.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 7 |
| [smartthings.gp_lbu019bbawu](../devices/smartthings/gp_lbu019bbawu.cpp) | level, switch | 0 | 4 |
| [smartthings.gp_wou019bbdwg](../devices/smartthings/gp_wou019bbdwg.cpp) | switch | 0 | 6 |
| [smartthings.im6001_btp01](../devices/smartthings/im6001_btp01.cpp) | battery, temperature, voltage | 0 | 7 |
| [smartthings.im6001_mpp01](../devices/smartthings/im6001_mpp01.cpp) | battery, contact, low_battery, tamper, temperature, voltage | 0 | 7 |
| [smartthings.im6001_mtp01](../devices/smartthings/im6001_mtp01.cpp) | low_battery, motion, tamper, temperature, voltage | 0 | 7 |
| [smartthings.im6001_otp05](../devices/smartthings/im6001_otp05.cpp) | switch | 0 | 4 |
| [smartthings.im6001_wlp01](../devices/smartthings/im6001_wlp01.cpp) | battery, low_battery, tamper, temperature, voltage, water_leak | 0 | 6 |
| [smartthings.sts_irm_250](../devices/smartthings/sts_irm_250.cpp) | low_battery, motion, tamper, temperature, voltage | 0 | 5 |
| [smartthings.sts_irm_251](../devices/smartthings/sts_irm_251.cpp) | low_battery, motion, tamper, temperature, voltage | 0 | 5 |
| [smartthings.sts_out_us_2](../devices/smartthings/sts_out_us_2.cpp) | switch | 0 | 4 |
| [smartthings.sts_prs_251](../devices/smartthings/sts_prs_251.cpp) | voltage | 0 | 6 |
| [smartthings.sts_wtr_250](../devices/smartthings/sts_wtr_250.cpp) | low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [smartthings.stss_irm_001](../devices/smartthings/stss_irm_001.cpp) | low_battery, motion, tamper | 0 | 1 |
| [smartthings.stss_mult_001](../devices/smartthings/stss_mult_001.cpp) | contact, low_battery, tamper | 0 | 1 |
| [smartthings.stss_pres_001](../devices/smartthings/stss_pres_001.cpp) | battery, voltage | 0 | 3 |
| [smartthings.wtr_uk_v2](../devices/smartthings/wtr_uk_v2.cpp) | low_battery, tamper, temperature, voltage, water_leak | 0 | 5 |
| [smartwings.wm25l_z](../devices/smartwings/wm25l_z.cpp) | battery_full, lift, voltage | 0 | 4 |
| [smlight.slzb_06m](../devices/smlight/slzb_06m.cpp) | switch | 0 | 4 |
| [smtonoff.zxb3_125](../devices/smtonoff/zxb3_125.cpp) | - | 4 | 8 |
| [soanalarm.snt858z](../devices/soanalarm/snt858z.cpp) | - | 3 | 8 |
| [soda.s8](../devices/soda/s8.cpp) | - | 9 | 8 |
| [sohan_electric.rdcbc_z](../devices/sohan_electric/rdcbc_z.cpp) | switch | 0 | 2 |
| [solaredge.sehazb_dr_switch_2](../devices/solaredge/sehazb_dr_switch_2.cpp) | switch | 0 | 2 |
| [soma.smartshades3](../devices/soma/smartshades3.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1003296](../devices/somfy/1003296.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1241754](../devices/somfy/1241754.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1241755](../devices/somfy/1241755.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1241970](../devices/somfy/1241970.cpp) | lift_inverse | 0 | 2 |
| [somfy.1245600](../devices/somfy/1245600.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1245602](../devices/somfy/1245602.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1245920](../devices/somfy/1245920.cpp) | lift_inverse | 0 | 2 |
| [somfy.1245943](../devices/somfy/1245943.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1245993](../devices/somfy/1245993.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1246037](../devices/somfy/1246037.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1246595](../devices/somfy/1246595.cpp) | battery, lift_inverse | 0 | 4 |
| [somfy.1800194](../devices/somfy/1800194.cpp) | battery | 0 | 9 |
| [somfy.1800195](../devices/somfy/1800195.cpp) | battery | 0 | 9 |
| [somfy.1811680](../devices/somfy/1811680.cpp) | battery, low_battery | 0 | 5 |
| [somfy.1811681](../devices/somfy/1811681.cpp) | battery, low_battery, motion, motion_attribute | 0 | 5 |
| [somfy.1822647a](../devices/somfy/1822647a.cpp) | switch | 0 | 4 |
| [somfy.1871154](../devices/somfy/1871154.cpp) | battery | 0 | 9 |
| [somfy.1871157](../devices/somfy/1871157.cpp) | battery | 0 | 9 |
| [somfy.1871215b](../devices/somfy/1871215b.cpp) | switch | 0 | 6 |
| [somfy.somfy_1241752](../devices/somfy/somfy_1241752.cpp) | battery, lift_inverse | 0 | 4 |
| [sonoff.mg1_5rz](../devices/sonoff/mg1_5rz.cpp) | occupancy | 0 | 2 |
| [sonoff.mini_zb1gs](../devices/sonoff/mini_zb1gs.cpp) | switch | 0 | 4 |
| [sonoff.mini_zb1gsp](../devices/sonoff/mini_zb1gsp.cpp) | switch | 0 | 4 |
| [sonoff.mini_zb2gs](../devices/sonoff/mini_zb2gs.cpp) | action_toggle, switch | 0 | 5 |
| [sonoff.mini_zb2gs_l](../devices/sonoff/mini_zb2gs_l.cpp) | action_toggle, switch | 0 | 5 |
| [sonoff.mini_zbdim](../devices/sonoff/mini_zbdim.cpp) | level, switch | 0 | 6 |
| [sonoff.mini_zbrbs](../devices/sonoff/mini_zbrbs.cpp) | lift_inverse | 0 | 4 |
| [sonoff.s26r2zb](../devices/sonoff/s26r2zb.cpp) | switch | 0 | 2 |
| [sonoff.s60zbtpf](../devices/sonoff/s60zbtpf.cpp) | switch | 0 | 6 |
| [sonoff.s60zbtpg](../devices/sonoff/s60zbtpg.cpp) | switch | 0 | 6 |
| [sonoff.sa_028_sa_029](../devices/sonoff/sa_028_sa_029.cpp) | switch | 0 | 2 |
| [sonoff.snzb_01](../devices/sonoff/snzb_01.cpp) | battery, voltage | 0 | 5 |
| [sonoff.snzb_01_kf](../devices/sonoff/snzb_01_kf.cpp) | battery, voltage | 0 | 3 |
| [sonoff.snzb_01m](../devices/sonoff/snzb_01m.cpp) | battery | 0 | 4 |
| [sonoff.snzb_01p](../devices/sonoff/snzb_01p.cpp) | battery, voltage | 0 | 5 |
| [sonoff.snzb_02](../devices/sonoff/snzb_02.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [sonoff.snzb_02b](../devices/sonoff/snzb_02b.cpp) | battery, humidity, temperature | 0 | 8 |
| [sonoff.snzb_02d](../devices/sonoff/snzb_02d.cpp) | battery, humidity, temperature | 0 | 8 |
| [sonoff.snzb_02dr2](../devices/sonoff/snzb_02dr2.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [sonoff.snzb_02ld](../devices/sonoff/snzb_02ld.cpp) | battery, temperature | 0 | 6 |
| [sonoff.snzb_02m](../devices/sonoff/snzb_02m.cpp) | battery, humidity, temperature | 0 | 10 |
| [sonoff.snzb_02p](../devices/sonoff/snzb_02p.cpp) | battery, humidity, temperature | 0 | 8 |
| [sonoff.snzb_02ul](../devices/sonoff/snzb_02ul.cpp) | battery, humidity, temperature, voltage | 0 | 9 |
| [sonoff.snzb_02wd](../devices/sonoff/snzb_02wd.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [sonoff.snzb_03](../devices/sonoff/snzb_03.cpp) | battery, low_battery, motion, motion_attribute, voltage | 0 | 5 |
| [sonoff.snzb_03p](../devices/sonoff/snzb_03p.cpp) | battery, occupancy, voltage | 0 | 6 |
| [sonoff.snzb_03pr2](../devices/sonoff/snzb_03pr2.cpp) | battery, occupancy | 0 | 8 |
| [sonoff.snzb_04](../devices/sonoff/snzb_04.cpp) | battery, contact, contact_attribute, low_battery, voltage | 0 | 5 |
| [sonoff.snzb_04p](../devices/sonoff/snzb_04p.cpp) | battery, contact, contact_attribute, low_battery, voltage | 0 | 7 |
| [sonoff.snzb_04pr2](../devices/sonoff/snzb_04pr2.cpp) | battery, contact, contact_attribute, low_battery, voltage | 0 | 7 |
| [sonoff.snzb_05p](../devices/sonoff/snzb_05p.cpp) | battery, low_battery, water_leak | 0 | 5 |
| [sonoff.snzb_06p](../devices/sonoff/snzb_06p.cpp) | occupancy | 0 | 4 |
| [sonoff.snzb_06p24](../devices/sonoff/snzb_06p24.cpp) | occupancy | 0 | 7 |
| [sonoff.snzb_09p](../devices/sonoff/snzb_09p.cpp) | battery | 0 | 6 |
| [sonoff.snzt_03p](../devices/sonoff/snzt_03p.cpp) | battery, occupancy | 0 | 8 |
| [sonoff.snzt_04p](../devices/sonoff/snzt_04p.cpp) | battery, contact, contact_attribute | 0 | 7 |
| [sonoff.ss_z2n](../devices/sonoff/ss_z2n.cpp) | battery, temperature | 0 | 8 |
| [sonoff.swv](../devices/sonoff/swv.cpp) | battery | 0 | 8 |
| [sonoff.swv_zf2](../devices/sonoff/swv_zf2.cpp) | battery | 0 | 9 |
| [sonoff.swv_zfe](../devices/sonoff/swv_zfe.cpp) | battery | 0 | 7 |
| [sonoff.swv_zne](../devices/sonoff/swv_zne.cpp) | battery | 0 | 7 |
| [sonoff.th03_z](../devices/sonoff/th03_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [sonoff.tp_wgzba](../devices/sonoff/tp_wgzba.cpp) | heating, local_temperature, occupancy | 0 | 7 |
| [sonoff.trv_zbl](../devices/sonoff/trv_zbl.cpp) | battery, heating, local_temperature | 0 | 8 |
| [sonoff.trv_zbt](../devices/sonoff/trv_zbt.cpp) | battery, heating, local_temperature, voltage | 0 | 8 |
| [sonoff.trvzb](../devices/sonoff/trvzb.cpp) | battery, heating, local_temperature, voltage | 0 | 7 |
| [sonoff.z111pl0h_1jx](../devices/sonoff/z111pl0h_1jx.cpp) | switch | 0 | 2 |
| [sonoff.zbcurtain](../devices/sonoff/zbcurtain.cpp) | battery, lift_inverse, voltage | 0 | 4 |
| [sonoff.zbm5_1c_120](../devices/sonoff/zbm5_1c_120.cpp) | action_toggle, switch | 0 | 5 |
| [sonoff.zbm5_2c_120](../devices/sonoff/zbm5_2c_120.cpp) | action_toggle, switch | 0 | 5 |
| [sonoff.zbm5_3c_120](../devices/sonoff/zbm5_3c_120.cpp) | action_toggle, switch | 0 | 5 |
| [sonoff.zbmicro](../devices/sonoff/zbmicro.cpp) | switch | 0 | 4 |
| [sonoff.zbmini](../devices/sonoff/zbmini.cpp) | switch | 0 | 2 |
| [sonoff.zbmini_l](../devices/sonoff/zbmini_l.cpp) | switch | 0 | 2 |
| [sonoff.zbminil2](../devices/sonoff/zbminil2.cpp) | switch | 0 | 4 |
| [sonoff.zbminir2](../devices/sonoff/zbminir2.cpp) | action_toggle, switch | 0 | 5 |
| [sowilo_ds.l258](../devices/sowilo_ds/l258.cpp) | level, mired, switch | 0 | 6 |
| [spotmau.sp_ps1_02](../devices/spotmau/sp_ps1_02.cpp) | switch | 0 | 2 |
| [spotmau.sp_ps2_02](../devices/spotmau/sp_ps2_02.cpp) | switch | 0 | 2 |
| [spotmau.sp_ps3_02](../devices/spotmau/sp_ps3_02.cpp) | switch | 0 | 2 |
| [spotmau.sp_ws_02](../devices/spotmau/sp_ws_02.cpp) | switch | 0 | 2 |
| [sprut_device.bed_box](../devices/sprut_device/bed_box.cpp) | switch | 0 | 6 |
| [sprut_device.drivent](../devices/sprut_device/drivent.cpp) | lift_inverse | 0 | 4 |
| [sprut_device.neptun_smart](../devices/sprut_device/neptun_smart.cpp) | switch | 0 | 15 |
| [stello.stlo_23](../devices/stello/stlo_23.cpp) | switch | 0 | 4 |
| [stello.stlo_34](../devices/stello/stlo_34.cpp) | heating, local_temperature | 0 | 4 |
| [stelpro.ht402](../devices/stelpro/ht402.cpp) | heating, local_temperature | 0 | 4 |
| [stelpro.smt402](../devices/stelpro/smt402.cpp) | heating, humidity, local_temperature | 0 | 6 |
| [stelpro.smt402ad](../devices/stelpro/smt402ad.cpp) | heating, humidity, local_temperature | 0 | 6 |
| [stelpro.sorb](../devices/stelpro/sorb.cpp) | heating, local_temperature | 0 | 4 |
| [stelpro.st218](../devices/stelpro/st218.cpp) | heating, local_temperature | 0 | 4 |
| [stelpro.stzb402](../devices/stelpro/stzb402.cpp) | heating, humidity, local_temperature | 0 | 6 |
| [streda.bn0_s_03_pw](../devices/streda/bn0_s_03_pw.cpp) | battery, voltage | 0 | 4 |
| [streda.bn0_t_03_pw](../devices/streda/bn0_t_03_pw.cpp) | battery, voltage | 0 | 4 |
| [streda.bn1_1_03_pw](../devices/streda/bn1_1_03_pw.cpp) | level, mired, switch | 0 | 6 |
| [streda.bn1_c_03_pw](../devices/streda/bn1_c_03_pw.cpp) | level, mired, switch | 0 | 6 |
| [streda.bn3_110_03_pw](../devices/streda/bn3_110_03_pw.cpp) | level, mired, switch | 0 | 6 |
| [streda.df3_11r_03_pw](../devices/streda/df3_11r_03_pw.cpp) | level, mired, switch | 0 | 6 |
| [streda.sn2_e_03_pw](../devices/streda/sn2_e_03_pw.cpp) | level, mired, switch | 0 | 6 |
| [streda.sn3_1tb5_03_pw](../devices/streda/sn3_1tb5_03_pw.cpp) | level, mired, switch | 0 | 8 |
| [streda.sn3_1tb5k_03_pw](../devices/streda/sn3_1tb5k_03_pw.cpp) | level, mired, switch | 0 | 8 |
| [stuckatprototype.aircube](../devices/stuckatprototype/aircube.cpp) | humidity, temperature | 0 | 12 |
| [sunricher.50208693](../devices/sunricher/50208693.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 13 |
| [sunricher.50208702](../devices/sunricher/50208702.cpp) | level, switch | 0 | 4 |
| [sunricher.hk_sensor_4in1_a](../devices/sunricher/hk_sensor_4in1_a.cpp) | battery_full, humidity, occupancy, temperature | 0 | 10 |
| [sunricher.hk_sl_dim_au_r_a](../devices/sunricher/hk_sl_dim_au_r_a.cpp) | level, switch | 0 | 10 |
| [sunricher.hk_sl_dim_us_a](../devices/sunricher/hk_sl_dim_us_a.cpp) | level, switch | 0 | 10 |
| [sunricher.hk_zd_cct_a](../devices/sunricher/hk_zd_cct_a.cpp) | level, mired, switch | 0 | 6 |
| [sunricher.sr_2421_z2d8c](../devices/sunricher/sr_2421_z2d8c.cpp) | level, mired, switch | 0 | 6 |
| [sunricher.sr_zg2803_g4_5c](../devices/sunricher/sr_zg2803_g4_5c.cpp) | action_stop, battery | 0 | 27 |
| [sunricher.sr_zg2819s_dim](../devices/sunricher/sr_zg2819s_dim.cpp) | action_stop, battery | 0 | 32 |
| [sunricher.sr_zg2835pac_au](../devices/sunricher/sr_zg2835pac_au.cpp) | level, switch | 0 | 10 |
| [sunricher.sr_zg2835rac_nk4](../devices/sunricher/sr_zg2835rac_nk4.cpp) | level, switch | 0 | 15 |
| [sunricher.sr_zg2835rac_uk](../devices/sunricher/sr_zg2835rac_uk.cpp) | level, switch | 0 | 10 |
| [sunricher.sr_zg2836d5](../devices/sunricher/sr_zg2836d5.cpp) | action_stop, battery | 0 | 35 |
| [sunricher.sr_zg2836d5_g4](../devices/sunricher/sr_zg2836d5_g4.cpp) | action_stop, battery | 0 | 32 |
| [sunricher.sr_zg2836d5_pro](../devices/sunricher/sr_zg2836d5_pro.cpp) | battery | 0 | 3 |
| [sunricher.sr_zg2856_pro](../devices/sunricher/sr_zg2856_pro.cpp) | battery | 0 | 3 |
| [sunricher.sr_zg2868ek7_cct](../devices/sunricher/sr_zg2868ek7_cct.cpp) | action_stop, battery | 0 | 32 |
| [sunricher.sr_zg2868ek7_dim](../devices/sunricher/sr_zg2868ek7_dim.cpp) | action_stop, battery | 0 | 19 |
| [sunricher.sr_zg2868k12_dim](../devices/sunricher/sr_zg2868k12_dim.cpp) | action_stop, battery | 0 | 19 |
| [sunricher.sr_zg9001k12_dim_z4](../devices/sunricher/sr_zg9001k12_dim_z4.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 9 |
| [sunricher.sr_zg9001k12_dim_z5](../devices/sunricher/sr_zg9001k12_dim_z5.cpp) | action_off, action_on, action_stop, battery_full, voltage | 0 | 8 |
| [sunricher.sr_zg9001k2_dim](../devices/sunricher/sr_zg9001k2_dim.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [sunricher.sr_zg9001k2_dim2](../devices/sunricher/sr_zg9001k2_dim2.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [sunricher.sr_zg9001k8_cct](../devices/sunricher/sr_zg9001k8_cct.cpp) | action_stop, battery | 0 | 32 |
| [sunricher.sr_zg9001k8_dim](../devices/sunricher/sr_zg9001k8_dim.cpp) | action_stop, battery | 0 | 14 |
| [sunricher.sr_zg9001t2_sw](../devices/sunricher/sr_zg9001t2_sw.cpp) | switch | 0 | 8 |
| [sunricher.sr_zg9001t4_dim_eu](../devices/sunricher/sr_zg9001t4_dim_eu.cpp) | action_off, action_on, action_stop | 0 | 9 |
| [sunricher.sr_zg9002k16_pro](../devices/sunricher/sr_zg9002k16_pro.cpp) | battery | 0 | 3 |
| [sunricher.sr_zg9002kr12_pro](../devices/sunricher/sr_zg9002kr12_pro.cpp) | battery | 0 | 3 |
| [sunricher.sr_zg9002kr12_z4](../devices/sunricher/sr_zg9002kr12_z4.cpp) | battery | 0 | 22 |
| [sunricher.sr_zg9010a](../devices/sunricher/sr_zg9010a.cpp) | battery, contact, voltage | 0 | 3 |
| [sunricher.sr_zg9011a_ds](../devices/sunricher/sr_zg9011a_ds.cpp) | battery, contact, contact_attribute, low_battery | 0 | 5 |
| [sunricher.sr_zg9021a](../devices/sunricher/sr_zg9021a.cpp) | switch, temperature | 0 | 8 |
| [sunricher.sr_zg9023a_eu](../devices/sunricher/sr_zg9023a_eu.cpp) | switch | 0 | 2 |
| [sunricher.sr_zg9030a_mw](../devices/sunricher/sr_zg9030a_mw.cpp) | action_stop, level, switch | 0 | 22 |
| [sunricher.sr_zg9030f_ps](../devices/sunricher/sr_zg9030f_ps.cpp) | occupancy | 0 | 12 |
| [sunricher.sr_zg9032a_mw](../devices/sunricher/sr_zg9032a_mw.cpp) | action_stop, level, switch | 0 | 27 |
| [sunricher.sr_zg9032a_pir](../devices/sunricher/sr_zg9032a_pir.cpp) | action_stop, level, switch | 0 | 22 |
| [sunricher.sr_zg9033th](../devices/sunricher/sr_zg9033th.cpp) | battery, temperature | 0 | 10 |
| [sunricher.sr_zg9040a_s](../devices/sunricher/sr_zg9040a_s.cpp) | level, switch | 0 | 6 |
| [sunricher.sr_zg9040a_zg9041a_d](../devices/sunricher/sr_zg9040a_zg9041a_d.cpp) | level, switch | 0 | 10 |
| [sunricher.sr_zg9041a_2r](../devices/sunricher/sr_zg9041a_2r.cpp) | switch | 0 | 11 |
| [sunricher.sr_zg9041a_r](../devices/sunricher/sr_zg9041a_r.cpp) | switch | 0 | 8 |
| [sunricher.sr_zg9050b_ws](../devices/sunricher/sr_zg9050b_ws.cpp) | battery, low_battery, tamper, temperature | 0 | 7 |
| [sunricher.sr_zg9050c_ws](../devices/sunricher/sr_zg9050c_ws.cpp) | battery, low_battery, tamper | 0 | 5 |
| [sunricher.sr_zg9060a_gs](../devices/sunricher/sr_zg9060a_gs.cpp) | low_battery, tamper | 0 | 3 |
| [sunricher.sr_zg9060b_cs](../devices/sunricher/sr_zg9060b_cs.cpp) | battery, low_battery, tamper | 0 | 5 |
| [sunricher.sr_zg9070a_ss](../devices/sunricher/sr_zg9070a_ss.cpp) | battery, low_battery, tamper | 0 | 5 |
| [sunricher.sr_zg9080a](../devices/sunricher/sr_zg9080a.cpp) | lift | 0 | 2 |
| [sunricher.sr_zg9081a](../devices/sunricher/sr_zg9081a.cpp) | lift | 0 | 6 |
| [sunricher.sr_zg9092a](../devices/sunricher/sr_zg9092a.cpp) | heating, local_temperature | 0 | 8 |
| [sunricher.sr_zg9093trv](../devices/sunricher/sr_zg9093trv.cpp) | battery, heating, local_temperature | 0 | 7 |
| [sunricher.sr_zg9095b](../devices/sunricher/sr_zg9095b.cpp) | heating, local_temperature | 0 | 10 |
| [sunricher.sr_zg9098a_light](../devices/sunricher/sr_zg9098a_light.cpp) | switch | 0 | 13 |
| [sunricher.sr_zg9098a_win](../devices/sunricher/sr_zg9098a_win.cpp) | lift | 0 | 13 |
| [sunricher.sr_zg9100a_s](../devices/sunricher/sr_zg9100a_s.cpp) | switch | 0 | 2 |
| [sunricher.sr_zg9101cs](../devices/sunricher/sr_zg9101cs.cpp) | level, switch | 0 | 6 |
| [sunricher.sr_zg9101sac_hp2](../devices/sunricher/sr_zg9101sac_hp2.cpp) | level, switch | 0 | 6 |
| [sunricher.sr_zg9101sac_hp_cln](../devices/sunricher/sr_zg9101sac_hp_cln.cpp) | level, switch | 0 | 6 |
| [sunricher.sr_zg9101sac_hp_switch_2ch](../devices/sunricher/sr_zg9101sac_hp_switch_2ch.cpp) | switch | 0 | 12 |
| [sunricher.srp_zg9105_cc](../devices/sunricher/srp_zg9105_cc.cpp) | level, switch | 0 | 6 |
| [sunricher.srp_zg9105_cv](../devices/sunricher/srp_zg9105_cv.cpp) | level, mired, switch | 0 | 6 |
| [sunricher.zg192910_4](../devices/sunricher/zg192910_4.cpp) | level, mired, switch | 0 | 6 |
| [sunricher.zg2819s_cct](../devices/sunricher/zg2819s_cct.cpp) | action_stop, battery, voltage | 0 | 32 |
| [sunricher.zg2819s_rgbw](../devices/sunricher/zg2819s_rgbw.cpp) | action_stop, battery, voltage | 0 | 32 |
| [sunricher.zg2835](../devices/sunricher/zg2835.cpp) | action_off, action_on, battery, voltage | 0 | 6 |
| [sunricher.zg2835rac](../devices/sunricher/zg2835rac.cpp) | level, switch | 0 | 10 |
| [sunricher.zg2855_rgb](../devices/sunricher/zg2855_rgb.cpp) | action_stop, battery | 0 | 27 |
| [sunricher.zg2858a](../devices/sunricher/zg2858a.cpp) | action_stop, battery, voltage | 0 | 33 |
| [sunricher.zg9101sac_hp](../devices/sunricher/zg9101sac_hp.cpp) | level, switch | 0 | 4 |
| [sunricher.zg9101sac_hp_switch](../devices/sunricher/zg9101sac_hp_switch.cpp) | switch | 0 | 4 |
| [sunricher.zg9101sac_hp_switch_b](../devices/sunricher/zg9101sac_hp_switch_b.cpp) | switch | 0 | 8 |
| [sunricher.zgrc_key_017](../devices/sunricher/zgrc_key_017.cpp) | action_stop, battery | 0 | 27 |
| [superled.70012](../devices/superled/70012.cpp) | level, switch | 0 | 4 |
| [suton.stb3l_125_zj](../devices/suton/stb3l_125_zj.cpp) | - | 4 | 8 |
| [svetomaniya.ldr_gu10_mod](../devices/svetomaniya/ldr_gu10_mod.cpp) | level, mired, switch | 0 | 6 |
| [svetomaniya.ledron_yk_16_mod](../devices/svetomaniya/ledron_yk_16_mod.cpp) | action_stop, battery | 0 | 29 |
| [svetomaniya.lf101w2_mod](../devices/svetomaniya/lf101w2_mod.cpp) | level, mired, switch | 0 | 6 |
| [svetomaniya.qs_zigbee_sec01_mod](../devices/svetomaniya/qs_zigbee_sec01_mod.cpp) | action_stop, switch | 0 | 40 |
| [svetomaniya.qs_zigbee_sec02_mod](../devices/svetomaniya/qs_zigbee_sec02_mod.cpp) | action_stop, switch | 0 | 40 |
| [swann.swo_mos1pa](../devices/swann/swo_mos1pa.cpp) | low_battery, motion, tamper | 0 | 1 |
| [swann.swo_wds1pa](../devices/swann/swo_wds1pa.cpp) | contact, low_battery, tamper | 0 | 1 |
| [sygonix.sy_6872860](../devices/sygonix/sy_6872860.cpp) | - | 2 | 8 |
| [sylvania.484719](../devices/sylvania/484719.cpp) | level, switch | 0 | 4 |
| [sylvania.70552](../devices/sylvania/70552.cpp) | level, switch | 0 | 4 |
| [sylvania.71831](../devices/sylvania/71831.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.72567](../devices/sylvania/72567.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.72569](../devices/sylvania/72569.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.72922_a](../devices/sylvania/72922_a.cpp) | switch | 0 | 2 |
| [sylvania.73693](../devices/sylvania/73693.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.73739](../devices/sylvania/73739.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.73740](../devices/sylvania/73740.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.73741](../devices/sylvania/73741.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.73742](../devices/sylvania/73742.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.73743](../devices/sylvania/73743.cpp) | action_off, action_on, action_stop, voltage | 0 | 8 |
| [sylvania.73773](../devices/sylvania/73773.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.73807](../devices/sylvania/73807.cpp) | level, switch | 0 | 4 |
| [sylvania.74282](../devices/sylvania/74282.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.74283](../devices/sylvania/74283.cpp) | level, switch | 0 | 4 |
| [sylvania.74388](../devices/sylvania/74388.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [sylvania.74453](../devices/sylvania/74453.cpp) | level, switch | 0 | 4 |
| [sylvania.74580](../devices/sylvania/74580.cpp) | level, switch | 0 | 4 |
| [sylvania.74696](../devices/sylvania/74696.cpp) | level, switch | 0 | 4 |
| [sylvania.75541](../devices/sylvania/75541.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.75564](../devices/sylvania/75564.cpp) | level, mired, switch | 0 | 6 |
| [sylvania.ltfy004](../devices/sylvania/ltfy004.cpp) | level, mired, switch | 0 | 6 |
| [tapestry.thpz1](../devices/tapestry/thpz1.cpp) | humidity, occupancy, temperature | 0 | 6 |
| [task_lighting.t_twav_60w_psr](../devices/task_lighting/t_twav_60w_psr.cpp) | level, mired, switch | 0 | 6 |
| [tci.122576](../devices/tci/122576.cpp) | level, switch | 0 | 4 |
| [tci.151570](../devices/tci/151570.cpp) | level, switch | 0 | 4 |
| [tci.676_00301024955z](../devices/tci/676_00301024955z.cpp) | level, switch | 0 | 4 |
| [tci.tci_mini_zll_i](../devices/tci/tci_mini_zll_i.cpp) | action_stop, level, switch | 0 | 16 |
| [tcl.p2_wt](../devices/tcl/p2_wt.cpp) | battery, low_battery, tamper, water_leak | 0 | 5 |
| [tech.vnth_t2_v1](../devices/tech/vnth_t2_v1.cpp) | - | 13 | 8 |
| [tech.vnth_t2_v2](../devices/tech/vnth_t2_v2.cpp) | - | 14 | 8 |
| [technicolor.xhk1_tc](../devices/technicolor/xhk1_tc.cpp) | low_battery, tamper, temperature, voltage | 0 | 9 |
| [teelicht_pro.teelicht](../devices/teelicht_pro/teelicht.cpp) | battery, level, mired, switch, voltage | 0 | 10 |
| [telink.tlsr82xx_2btn_remote](../devices/telink/tlsr82xx_2btn_remote.cpp) | battery, voltage | 0 | 4 |
| [terncy.cl001](../devices/terncy/cl001.cpp) | level, mired, switch | 0 | 6 |
| [terncy.dim002](../devices/terncy/dim002.cpp) | level, mired, switch | 0 | 8 |
| [terncy.dim003](../devices/terncy/dim003.cpp) | level, mired, switch | 0 | 8 |
| [terncy.dim004](../devices/terncy/dim004.cpp) | level, mired, switch | 0 | 8 |
| [terncy.dl001](../devices/terncy/dl001.cpp) | level, mired, switch | 0 | 6 |
| [terncy.terncy_dc01](../devices/terncy/terncy_dc01.cpp) | battery_full | 0 | 6 |
| [terncy.terncy_ls01](../devices/terncy/terncy_ls01.cpp) | switch | 0 | 3 |
| [terncy.terncy_pp01](../devices/terncy/terncy_pp01.cpp) | battery_full | 0 | 9 |
| [terncy.terncy_sd01](../devices/terncy/terncy_sd01.cpp) | battery_full | 0 | 5 |
| [terncy.terncy_ws01_d1](../devices/terncy/terncy_ws01_d1.cpp) | switch | 0 | 5 |
| [terncy.terncy_ws01_d2](../devices/terncy/terncy_ws01_d2.cpp) | switch | 0 | 5 |
| [terncy.terncy_ws01_d3](../devices/terncy/terncy_ws01_d3.cpp) | switch | 0 | 5 |
| [terncy.terncy_ws01_d4](../devices/terncy/terncy_ws01_d4.cpp) | switch | 0 | 5 |
| [terncy.terncy_ws01_s1](../devices/terncy/terncy_ws01_s1.cpp) | switch | 0 | 5 |
| [terncy.terncy_ws01_s2](../devices/terncy/terncy_ws01_s2.cpp) | switch | 0 | 5 |
| [terncy.terncy_ws01_s3](../devices/terncy/terncy_ws01_s3.cpp) | switch | 0 | 5 |
| [terncy.terncy_ws01_s4](../devices/terncy/terncy_ws01_s4.cpp) | switch | 0 | 5 |
| [terncy.terncy_ws07_d3](../devices/terncy/terncy_ws07_d3.cpp) | switch | 0 | 5 |
| [tervix.119710](../devices/tervix/119710.cpp) | - | 26 | 8 |
| [tervix.pro_line_x10](../devices/tervix/pro_line_x10.cpp) | - | 9 | 8 |
| [tervix.tze284_6kijc7nd](../devices/tervix/tze284_6kijc7nd.cpp) | - | 18 | 8 |
| [tervix.zm79e_dt](../devices/tervix/zm79e_dt.cpp) | - | 2 | 8 |
| [tesla.sv60_tvr](../devices/tesla/sv60_tvr.cpp) | - | 29 | 8 |
| [thaleos.thah202001](../devices/thaleos/thah202001.cpp) | - | 12 | 8 |
| [thaleos.twc_r01](../devices/thaleos/twc_r01.cpp) | - | 25 | 8 |
| [the_light_group.s24013](../devices/the_light_group/s24013.cpp) | level, switch | 0 | 4 |
| [the_light_group.s24019](../devices/the_light_group/s24019.cpp) | level, switch | 0 | 8 |
| [the_light_group.s32053](../devices/the_light_group/s32053.cpp) | level, switch | 0 | 4 |
| [the_light_group.s32055](../devices/the_light_group/s32055.cpp) | level, mired, switch | 0 | 6 |
| [the_light_group.s57003](../devices/the_light_group/s57003.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [the_light_group.s57007](../devices/the_light_group/s57007.cpp) | battery | 0 | 11 |
| [third_reality.3rap0149bz](../devices/third_reality/3rap0149bz.cpp) | battery, pressure | 0 | 6 |
| [third_reality.3raq1096z](../devices/third_reality/3raq1096z.cpp) | humidity, temperature | 0 | 8 |
| [third_reality.3rcb01057z](../devices/third_reality/3rcb01057z.cpp) | level, mired, switch | 0 | 8 |
| [third_reality.3rdp01072z](../devices/third_reality/3rdp01072z.cpp) | switch | 0 | 10 |
| [third_reality.3rds17bz](../devices/third_reality/3rds17bz.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 5 |
| [third_reality.3rdts01056z](../devices/third_reality/3rdts01056z.cpp) | battery, contact, contact_attribute, low_battery | 0 | 7 |
| [third_reality.3rfs1108z](../devices/third_reality/3rfs1108z.cpp) | battery, occupancy, temperature | 0 | 9 |
| [third_reality.3rks030z](../devices/third_reality/3rks030z.cpp) | battery | 0 | 4 |
| [third_reality.3rms16bz](../devices/third_reality/3rms16bz.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 5 |
| [third_reality.3rms26z](../devices/third_reality/3rms26z.cpp) | battery, motion, motion_attribute, tamper | 0 | 9 |
| [third_reality.3rpl01084z](../devices/third_reality/3rpl01084z.cpp) | level, mired, occupancy, switch | 0 | 12 |
| [third_reality.3rps01083z](../devices/third_reality/3rps01083z.cpp) | battery, motion, motion_attribute | 0 | 7 |
| [third_reality.3rsb01085z](../devices/third_reality/3rsb01085z.cpp) | battery | 0 | 4 |
| [third_reality.3rsb015bz](../devices/third_reality/3rsb015bz.cpp) | battery, lift_inverse, voltage | 0 | 4 |
| [third_reality.3rsb02015z](../devices/third_reality/3rsb02015z.cpp) | battery, lift_inverse | 0 | 9 |
| [third_reality.3rsb22bz](../devices/third_reality/3rsb22bz.cpp) | battery | 0 | 6 |
| [third_reality.3rsl011z](../devices/third_reality/3rsl011z.cpp) | level, mired, switch | 0 | 6 |
| [third_reality.3rsl012z](../devices/third_reality/3rsl012z.cpp) | level, mired, switch | 0 | 6 |
| [third_reality.3rsm0147z](../devices/third_reality/3rsm0147z.cpp) | battery, temperature | 0 | 8 |
| [third_reality.3rsm0347z](../devices/third_reality/3rsm0347z.cpp) | battery, temperature | 0 | 8 |
| [third_reality.3rsmr01067z](../devices/third_reality/3rsmr01067z.cpp) | battery, low_battery, motion, motion_attribute, voltage | 0 | 5 |
| [third_reality.3rsnl02043z](../devices/third_reality/3rsnl02043z.cpp) | level, mired, motion_attribute, switch | 0 | 11 |
| [third_reality.3rsp019bz](../devices/third_reality/3rsp019bz.cpp) | switch | 0 | 2 |
| [third_reality.3rsp02028bz](../devices/third_reality/3rsp02028bz.cpp) | switch | 0 | 8 |
| [third_reality.3rsp02064z](../devices/third_reality/3rsp02064z.cpp) | switch | 0 | 10 |
| [third_reality.3rspe01044bz](../devices/third_reality/3rspe01044bz.cpp) | switch | 0 | 8 |
| [third_reality.3rss007z](../devices/third_reality/3rss007z.cpp) | switch | 0 | 2 |
| [third_reality.3rss008z](../devices/third_reality/3rss008z.cpp) | switch, voltage | 0 | 4 |
| [third_reality.3rss009z](../devices/third_reality/3rss009z.cpp) | battery, switch, voltage | 0 | 4 |
| [third_reality.3rths0224z](../devices/third_reality/3rths0224z.cpp) | battery, humidity, temperature | 0 | 6 |
| [third_reality.3rths0324z](../devices/third_reality/3rths0324z.cpp) | battery, humidity, temperature | 0 | 12 |
| [third_reality.3rths24bz](../devices/third_reality/3rths24bz.cpp) | battery, humidity, temperature | 0 | 6 |
| [third_reality.3rvs01031z](../devices/third_reality/3rvs01031z.cpp) | battery, vibration | 0 | 7 |
| [third_reality.3rwk0148z](../devices/third_reality/3rwk0148z.cpp) | battery, switch, voltage | 0 | 9 |
| [third_reality.3rws0218z](../devices/third_reality/3rws0218z.cpp) | battery, water_leak | 0 | 5 |
| [third_reality.3rws18bz](../devices/third_reality/3rws18bz.cpp) | battery, low_battery, switch, water_leak | 0 | 9 |
| [third_reality.trzb3](../devices/third_reality/trzb3.cpp) | battery, lift_inverse | 0 | 4 |
| [third_reality_inc.3rre0194z](../devices/third_reality_inc/3rre0194z.cpp) | battery, switch | 0 | 4 |
| [tis_control.bee_pir_1](../devices/tis_control/bee_pir_1.cpp) | battery, low_battery, motion, motion_attribute, tamper | 0 | 5 |
| [titan_products.tpzrco2ht_z3](../devices/titan_products/tpzrco2ht_z3.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tlw_global.k10_1220z](../devices/tlw_global/k10_1220z.cpp) | level, switch | 0 | 4 |
| [tlw_global.k10_1230z](../devices/tlw_global/k10_1230z.cpp) | level, switch | 0 | 4 |
| [tlw_global.k10_1250z](../devices/tlw_global/k10_1250z.cpp) | level, switch | 0 | 4 |
| [tnce.rmdzb_1pnl63](../devices/tnce/rmdzb_1pnl63.cpp) | - | 3 | 8 |
| [tnce.tnce_climate](../devices/tnce/tnce_climate.cpp) | battery, humidity, temperature | 0 | 6 |
| [tomzn.dds238_1_z1](../devices/tomzn/dds238_1_z1.cpp) | - | 5 | 8 |
| [topband.trv602wz](../devices/topband/trv602wz.cpp) | battery, heating, local_temperature, switch | 0 | 6 |
| [tp_link.cs100](../devices/tp_link/cs100.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [tp_link.ms100](../devices/tp_link/ms100.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 5 |
| [trust.zcm_300](../devices/trust/zcm_300.cpp) | level, switch | 0 | 4 |
| [trust.zcts_808](../devices/trust/zcts_808.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [trust.zled_2709](../devices/trust/zled_2709.cpp) | level, switch | 0 | 4 |
| [trust.zled_rgb9](../devices/trust/zled_rgb9.cpp) | level, mired, switch | 0 | 6 |
| [trust.zled_tune9](../devices/trust/zled_tune9.cpp) | level, mired, switch | 0 | 6 |
| [trust.zpir_8000](../devices/trust/zpir_8000.cpp) | battery, low_battery, tamper, voltage | 0 | 3 |
| [trust.zsdr_850](../devices/trust/zsdr_850.cpp) | battery, low_battery, smoke, tamper, voltage | 0 | 5 |
| [trust.zwld_100](../devices/trust/zwld_100.cpp) | battery, low_battery, tamper, voltage, water_leak | 0 | 3 |
| [trust.zyct_202](../devices/trust/zyct_202.cpp) | action_on, action_stop | 0 | 6 |
| [tuya.07p4](../devices/tuya/07p4.cpp) | - | 28 | 9 |
| [tuya.228wzh](../devices/tuya/228wzh.cpp) | - | 4 | 8 |
| [tuya.2ct](../devices/tuya/2ct.cpp) | - | 18 | 8 |
| [tuya.872wz](../devices/tuya/872wz.cpp) | - | 10 | 8 |
| [tuya.ae_5503_s_h_zigbee](../devices/tuya/ae_5503_s_h_zigbee.cpp) | - | 2 | 8 |
| [tuya.aetz01_ac](../devices/tuya/aetz01_ac.cpp) | - | 11 | 8 |
| [tuya.ar331](../devices/tuya/ar331.cpp) | - | 1 | 8 |
| [tuya.ar331pro](../devices/tuya/ar331pro.cpp) | - | 14 | 8 |
| [tuya.atms1601z](../devices/tuya/atms1601z.cpp) | switch | 0 | 10 |
| [tuya.bab_1413_pro](../devices/tuya/bab_1413_pro.cpp) | - | 10 | 8 |
| [tuya.bac_001](../devices/tuya/bac_001.cpp) | - | 3 | 8 |
| [tuya.bac_002_alzb](../devices/tuya/bac_002_alzb.cpp) | - | 4 | 8 |
| [tuya.ble_yl01](../devices/tuya/ble_yl01.cpp) | - | 16 | 8 |
| [tuya.bot_r15w](../devices/tuya/bot_r15w.cpp) | - | 8 | 8 |
| [tuya.c3007](../devices/tuya/c3007.cpp) | battery, low_battery, voltage | 0 | 5 |
| [tuya.cb3s_z](../devices/tuya/cb3s_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tuya.ck_bl702_al_01](../devices/tuya/ck_bl702_al_01.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ck_bl702_al_01_7008_z102lg01_1](../devices/tuya/ck_bl702_al_01_7008_z102lg01_1.cpp) | level, mired, switch | 0 | 14 |
| [tuya.ctl_r1_ty_zigbee](../devices/tuya/ctl_r1_ty_zigbee.cpp) | - | 10 | 8 |
| [tuya.dcr_rqj](../devices/tuya/dcr_rqj.cpp) | - | 2 | 8 |
| [tuya.ds_1450wn](../devices/tuya/ds_1450wn.cpp) | - | 14 | 8 |
| [tuya.e220_kr4n0z0_ha](../devices/tuya/e220_kr4n0z0_ha.cpp) | switch | 0 | 10 |
| [tuya.ea4161c_bi](../devices/tuya/ea4161c_bi.cpp) | - | 4 | 8 |
| [tuya.ers_10tzbvk_aa](../devices/tuya/ers_10tzbvk_aa.cpp) | action_toggle, battery, voltage | 0 | 20 |
| [tuya.f3_pro](../devices/tuya/f3_pro.cpp) | - | 25 | 9 |
| [tuya.hy607w_3a](../devices/tuya/hy607w_3a.cpp) | - | 3 | 8 |
| [tuya.ih012_rt01](../devices/tuya/ih012_rt01.cpp) | battery, low_battery, motion, motion_attribute, voltage | 0 | 5 |
| [tuya.ih012_rt02](../devices/tuya/ih012_rt02.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 5 |
| [tuya.ih_k009](../devices/tuya/ih_k009.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [tuya.ih_k663](../devices/tuya/ih_k663.cpp) | battery, voltage | 0 | 11 |
| [tuya.jkd_816com_z](../devices/tuya/jkd_816com_z.cpp) | - | 5 | 8 |
| [tuya.kctw1z](../devices/tuya/kctw1z.cpp) | battery, temperature, voltage | 0 | 16 |
| [tuya.kctw1z_z](../devices/tuya/kctw1z_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tuya.l2_t_f_mf](../devices/tuya/l2_t_f_mf.cpp) | - | 9 | 8 |
| [tuya.lcz030](../devices/tuya/lcz030.cpp) | battery, humidity, temperature, voltage | 0 | 18 |
| [tuya.lktmzl02_z](../devices/tuya/lktmzl02_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tuya.lyai_14](../devices/tuya/lyai_14.cpp) | battery, switch, voltage | 4 | 12 |
| [tuya.m8pro](../devices/tuya/m8pro.cpp) | - | 11 | 9 |
| [tuya.m9_zigbee_sl](../devices/tuya/m9_zigbee_sl.cpp) | - | 27 | 11 |
| [tuya.m9_zigbee_sl_2](../devices/tuya/m9_zigbee_sl_2.cpp) | - | 11 | 11 |
| [tuya.m9pro](../devices/tuya/m9pro.cpp) | - | 26 | 13 |
| [tuya.me201wz](../devices/tuya/me201wz.cpp) | - | 7 | 8 |
| [tuya.mg_au03gpozlp_xx](../devices/tuya/mg_au03gpozlp_xx.cpp) | - | 7 | 8 |
| [tuya.mg_dim02z](../devices/tuya/mg_dim02z.cpp) | - | 5 | 8 |
| [tuya.mg_gpo04zslp](../devices/tuya/mg_gpo04zslp.cpp) | - | 7 | 8 |
| [tuya.mg_zg01w](../devices/tuya/mg_zg01w.cpp) | - | 6 | 8 |
| [tuya.mg_zg02w](../devices/tuya/mg_zg02w.cpp) | - | 2 | 8 |
| [tuya.mg_zg03w](../devices/tuya/mg_zg03w.cpp) | - | 3 | 8 |
| [tuya.mir_he200_ty](../devices/tuya/mir_he200_ty.cpp) | - | 7 | 8 |
| [tuya.ms032z](../devices/tuya/ms032z.cpp) | - | 9 | 8 |
| [tuya.mtg075_zb_rl](../devices/tuya/mtg075_zb_rl.cpp) | - | 15 | 8 |
| [tuya.oxt_4ch_relay_ac](../devices/tuya/oxt_4ch_relay_ac.cpp) | - | 8 | 8 |
| [tuya.pa_44z](../devices/tuya/pa_44z.cpp) | - | 5 | 8 |
| [tuya.pc311_z_ty](../devices/tuya/pc311_z_ty.cpp) | - | 16 | 8 |
| [tuya.pj_1203a](../devices/tuya/pj_1203a.cpp) | - | 3 | 10 |
| [tuya.pj_mgw1203](../devices/tuya/pj_mgw1203.cpp) | - | 4 | 8 |
| [tuya.pm2_5_airbox](../devices/tuya/pm2_5_airbox.cpp) | - | 6 | 8 |
| [tuya.qs_zigbee_sec01_dc](../devices/tuya/qs_zigbee_sec01_dc.cpp) | switch | 0 | 10 |
| [tuya.qs_zigbee_sec01_u](../devices/tuya/qs_zigbee_sec01_u.cpp) | switch | 0 | 12 |
| [tuya.qs_zigbee_sec02_u](../devices/tuya/qs_zigbee_sec02_u.cpp) | switch | 0 | 12 |
| [tuya.r3_smart_switch](../devices/tuya/r3_smart_switch.cpp) | - | 1 | 8 |
| [tuya.rb_srain01](../devices/tuya/rb_srain01.cpp) | battery | 5 | 10 |
| [tuya.rd24g01](../devices/tuya/rd24g01.cpp) | - | 5 | 8 |
| [tuya.rh3040](../devices/tuya/rh3040.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 3 |
| [tuya.rsh_hs06](../devices/tuya/rsh_hs06.cpp) | - | 5 | 8 |
| [tuya.rt_zcz03z](../devices/tuya/rt_zcz03z.cpp) | - | 7 | 8 |
| [tuya.rtsc11r](../devices/tuya/rtsc11r.cpp) | - | 7 | 8 |
| [tuya.sdm01](../devices/tuya/sdm01.cpp) | - | 11 | 8 |
| [tuya.sdm01v1_5](../devices/tuya/sdm01v1_5.cpp) | - | 24 | 8 |
| [tuya.sdm01v1_gt](../devices/tuya/sdm01v1_gt.cpp) | - | 16 | 8 |
| [tuya.sdm02v1](../devices/tuya/sdm02v1.cpp) | - | 18 | 8 |
| [tuya.sdm02v1_gt](../devices/tuya/sdm02v1_gt.cpp) | - | 13 | 8 |
| [tuya.sgs02z](../devices/tuya/sgs02z.cpp) | - | 4 | 8 |
| [tuya.sm0001](../devices/tuya/sm0001.cpp) | switch | 0 | 10 |
| [tuya.sm0201](../devices/tuya/sm0201.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [tuya.sm0202](../devices/tuya/sm0202.cpp) | battery, voltage | 0 | 3 |
| [tuya.sm0212](../devices/tuya/sm0212.cpp) | low_battery, tamper | 0 | 3 |
| [tuya.smkg_2knl_sd](../devices/tuya/smkg_2knl_sd.cpp) | - | 12 | 8 |
| [tuya.sntz007](../devices/tuya/sntz007.cpp) | battery, contact, low_battery, tamper, voltage | 0 | 3 |
| [tuya.sp107e_zigbee](../devices/tuya/sp107e_zigbee.cpp) | - | 11 | 8 |
| [tuya.spm01](../devices/tuya/spm01.cpp) | - | 2 | 8 |
| [tuya.spm01v1_gt](../devices/tuya/spm01v1_gt.cpp) | - | 6 | 8 |
| [tuya.spm01v2](../devices/tuya/spm01v2.cpp) | - | 7 | 8 |
| [tuya.spm01v2_5](../devices/tuya/spm01v2_5.cpp) | - | 8 | 8 |
| [tuya.spm02](../devices/tuya/spm02.cpp) | - | 2 | 8 |
| [tuya.spm02v1_gt](../devices/tuya/spm02v1_gt.cpp) | - | 16 | 8 |
| [tuya.spm02v2](../devices/tuya/spm02v2.cpp) | - | 14 | 8 |
| [tuya.spm02v2_5](../devices/tuya/spm02v2_5.cpp) | - | 14 | 8 |
| [tuya.spm02v3](../devices/tuya/spm02v3.cpp) | - | 24 | 8 |
| [tuya.sws6tz_white](../devices/tuya/sws6tz_white.cpp) | - | 9 | 8 |
| [tuya.szr07u](../devices/tuya/szr07u.cpp) | - | 5 | 8 |
| [tuya.szt06_v2_0](../devices/tuya/szt06_v2_0.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [tuya.t3e_mua6ucdj](../devices/tuya/t3e_mua6ucdj.cpp) | - | 3 | 8 |
| [tuya.te_1z](../devices/tuya/te_1z.cpp) | - | 12 | 8 |
| [tuya.tgm50_zb](../devices/tuya/tgm50_zb.cpp) | - | 9 | 8 |
| [tuya.th05_z](../devices/tuya/th05_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tuya.the01860a](../devices/tuya/the01860a.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tuya.ths317_et_ty](../devices/tuya/ths317_et_ty.cpp) | - | 2 | 8 |
| [tuya.tlc2206](../devices/tuya/tlc2206.cpp) | - | 6 | 8 |
| [tuya.tr_m3z](../devices/tuya/tr_m3z.cpp) | - | 12 | 8 |
| [tuya.trv601](../devices/tuya/trv601.cpp) | - | 11 | 8 |
| [tuya.trv602](../devices/tuya/trv602.cpp) | - | 11 | 8 |
| [tuya.trv602z](../devices/tuya/trv602z.cpp) | - | 16 | 8 |
| [tuya.trv603_wz](../devices/tuya/trv603_wz.cpp) | - | 17 | 8 |
| [tuya.ts0001](../devices/tuya/ts0001.cpp) | switch | 0 | 14 |
| [tuya.ts0001_1_gang_switch](../devices/tuya/ts0001_1_gang_switch.cpp) | switch | 0 | 12 |
| [tuya.ts0001_fingerbot](../devices/tuya/ts0001_fingerbot.cpp) | switch | 6 | 10 |
| [tuya.ts0001_power](../devices/tuya/ts0001_power.cpp) | switch | 0 | 18 |
| [tuya.ts0001_switch_1_gang](../devices/tuya/ts0001_switch_1_gang.cpp) | switch | 0 | 12 |
| [tuya.ts0001_switch_module](../devices/tuya/ts0001_switch_module.cpp) | switch | 0 | 14 |
| [tuya.ts0001_switch_module_1](../devices/tuya/ts0001_switch_module_1.cpp) | switch | 0 | 10 |
| [tuya.ts0001_switch_module_2](../devices/tuya/ts0001_switch_module_2.cpp) | switch | 0 | 12 |
| [tuya.ts0002](../devices/tuya/ts0002.cpp) | switch | 0 | 14 |
| [tuya.ts0002_basic](../devices/tuya/ts0002_basic.cpp) | switch | 0 | 14 |
| [tuya.ts0002_limited](../devices/tuya/ts0002_limited.cpp) | switch | 0 | 12 |
| [tuya.ts0002_power](../devices/tuya/ts0002_power.cpp) | switch | 0 | 16 |
| [tuya.ts0003](../devices/tuya/ts0003.cpp) | switch | 0 | 2 |
| [tuya.ts0003_3_gang_switch](../devices/tuya/ts0003_3_gang_switch.cpp) | switch | 0 | 12 |
| [tuya.ts0003_switch_3_gang](../devices/tuya/ts0003_switch_3_gang.cpp) | switch | 0 | 14 |
| [tuya.ts0003_switch_3_gang_with_backlight](../devices/tuya/ts0003_switch_3_gang_with_backlight.cpp) | switch | 0 | 14 |
| [tuya.ts0003_switch_module_1](../devices/tuya/ts0003_switch_module_1.cpp) | switch | 0 | 12 |
| [tuya.ts0003_switch_module_2](../devices/tuya/ts0003_switch_module_2.cpp) | switch | 0 | 14 |
| [tuya.ts0003_switch_module_3](../devices/tuya/ts0003_switch_module_3.cpp) | switch | 0 | 12 |
| [tuya.ts0004](../devices/tuya/ts0004.cpp) | switch | 0 | 12 |
| [tuya.ts0004_fan_light_switch](../devices/tuya/ts0004_fan_light_switch.cpp) | switch | 0 | 10 |
| [tuya.ts0004_switch_module](../devices/tuya/ts0004_switch_module.cpp) | switch | 0 | 12 |
| [tuya.ts0004_switch_module_2](../devices/tuya/ts0004_switch_module_2.cpp) | switch | 0 | 14 |
| [tuya.ts0004_switch_module_3](../devices/tuya/ts0004_switch_module_3.cpp) | switch | 0 | 14 |
| [tuya.ts0006](../devices/tuya/ts0006.cpp) | switch | 0 | 10 |
| [tuya.ts000f_power](../devices/tuya/ts000f_power.cpp) | switch | 0 | 16 |
| [tuya.ts0011](../devices/tuya/ts0011.cpp) | switch | 0 | 10 |
| [tuya.ts0011_switch_module](../devices/tuya/ts0011_switch_module.cpp) | switch | 0 | 12 |
| [tuya.ts0012](../devices/tuya/ts0012.cpp) | switch | 0 | 10 |
| [tuya.ts0012_switch_module](../devices/tuya/ts0012_switch_module.cpp) | switch | 0 | 12 |
| [tuya.ts0013](../devices/tuya/ts0013.cpp) | switch | 0 | 10 |
| [tuya.ts0013_switch_module](../devices/tuya/ts0013_switch_module.cpp) | switch | 0 | 12 |
| [tuya.ts0014](../devices/tuya/ts0014.cpp) | switch | 0 | 10 |
| [tuya.ts0041](../devices/tuya/ts0041.cpp) | battery, voltage | 0 | 11 |
| [tuya.ts0041a](../devices/tuya/ts0041a.cpp) | battery, voltage | 0 | 11 |
| [tuya.ts0042](../devices/tuya/ts0042.cpp) | battery, voltage | 0 | 11 |
| [tuya.ts0043](../devices/tuya/ts0043.cpp) | battery, voltage | 0 | 11 |
| [tuya.ts0044](../devices/tuya/ts0044.cpp) | battery, voltage | 0 | 11 |
| [tuya.ts0045](../devices/tuya/ts0045.cpp) | battery, voltage | 0 | 11 |
| [tuya.ts0046](../devices/tuya/ts0046.cpp) | battery, voltage | 0 | 11 |
| [tuya.ts0049](../devices/tuya/ts0049.cpp) | - | 3 | 8 |
| [tuya.ts004f](../devices/tuya/ts004f.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 22 |
| [tuya.ts004f_6_button](../devices/tuya/ts004f_6_button.cpp) | action_off, action_on, battery, voltage | 0 | 19 |
| [tuya.ts0052](../devices/tuya/ts0052.cpp) | level, switch | 0 | 6 |
| [tuya.ts0052_2](../devices/tuya/ts0052_2.cpp) | level, switch | 0 | 6 |
| [tuya.ts0101](../devices/tuya/ts0101.cpp) | switch | 0 | 10 |
| [tuya.ts0105](../devices/tuya/ts0105.cpp) | - | 3 | 8 |
| [tuya.ts0108](../devices/tuya/ts0108.cpp) | switch | 0 | 10 |
| [tuya.ts0111](../devices/tuya/ts0111.cpp) | switch | 0 | 10 |
| [tuya.ts0111_valve](../devices/tuya/ts0111_valve.cpp) | switch | 0 | 10 |
| [tuya.ts0115](../devices/tuya/ts0115.cpp) | switch | 0 | 10 |
| [tuya.ts011f_1](../devices/tuya/ts011f_1.cpp) | switch | 0 | 10 |
| [tuya.ts011f_2_gang_2_usb_wall](../devices/tuya/ts011f_2_gang_2_usb_wall.cpp) | switch | 0 | 10 |
| [tuya.ts011f_2_gang_power](../devices/tuya/ts011f_2_gang_power.cpp) | switch | 0 | 6 |
| [tuya.ts011f_2_gang_wall](../devices/tuya/ts011f_2_gang_wall.cpp) | switch | 0 | 10 |
| [tuya.ts011f_3_gang](../devices/tuya/ts011f_3_gang.cpp) | switch | 0 | 10 |
| [tuya.ts011f_4](../devices/tuya/ts011f_4.cpp) | switch | 0 | 14 |
| [tuya.ts011f_5](../devices/tuya/ts011f_5.cpp) | switch | 0 | 10 |
| [tuya.ts011f_din_smart_relay](../devices/tuya/ts011f_din_smart_relay.cpp) | switch | 0 | 14 |
| [tuya.ts011f_din_smart_relay_polling](../devices/tuya/ts011f_din_smart_relay_polling.cpp) | switch | 0 | 16 |
| [tuya.ts011f_plug_1](../devices/tuya/ts011f_plug_1.cpp) | switch | 0 | 16 |
| [tuya.ts011f_plug_2](../devices/tuya/ts011f_plug_2.cpp) | switch | 0 | 10 |
| [tuya.ts011f_plug_3](../devices/tuya/ts011f_plug_3.cpp) | switch | 0 | 14 |
| [tuya.ts011f_quad_power1](../devices/tuya/ts011f_quad_power1.cpp) | switch | 0 | 2 |
| [tuya.ts011f_socket_module](../devices/tuya/ts011f_socket_module.cpp) | switch | 0 | 10 |
| [tuya.ts011f_switch_5_gang](../devices/tuya/ts011f_switch_5_gang.cpp) | switch | 0 | 10 |
| [tuya.ts011f_wall_outlet](../devices/tuya/ts011f_wall_outlet.cpp) | switch | 0 | 10 |
| [tuya.ts011f_with_threshold](../devices/tuya/ts011f_with_threshold.cpp) | switch, temperature | 0 | 17 |
| [tuya.ts0121_plug](../devices/tuya/ts0121_plug.cpp) | switch | 0 | 14 |
| [tuya.ts0201](../devices/tuya/ts0201.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [tuya.ts0201_wing_z](../devices/tuya/ts0201_wing_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tuya.ts0201_z](../devices/tuya/ts0201_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tuya.ts0202](../devices/tuya/ts0202.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 5 |
| [tuya.ts0202_1](../devices/tuya/ts0202_1.cpp) | battery, voltage | 0 | 3 |
| [tuya.ts0202_2](../devices/tuya/ts0202_2.cpp) | battery, low_battery, motion, tamper, voltage | 0 | 11 |
| [tuya.ts0202_3](../devices/tuya/ts0202_3.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 15 |
| [tuya.ts0203](../devices/tuya/ts0203.cpp) | contact, contact_attribute, low_battery, tamper, voltage | 0 | 5 |
| [tuya.ts0203_1](../devices/tuya/ts0203_1.cpp) | battery, contact, contact_attribute, low_battery, tamper, voltage | 0 | 13 |
| [tuya.ts0204](../devices/tuya/ts0204.cpp) | gas, low_battery, tamper | 0 | 1 |
| [tuya.ts0205](../devices/tuya/ts0205.cpp) | battery, smoke, tamper, voltage | 0 | 5 |
| [tuya.ts0207_water_leak_detector](../devices/tuya/ts0207_water_leak_detector.cpp) | battery, low_battery, tamper, voltage | 0 | 3 |
| [tuya.ts020c](../devices/tuya/ts020c.cpp) | battery, low_battery, motion, tamper, voltage | 5 | 12 |
| [tuya.ts0210](../devices/tuya/ts0210.cpp) | battery, vibration, voltage | 0 | 3 |
| [tuya.ts0215a_remote](../devices/tuya/ts0215a_remote.cpp) | battery, voltage | 0 | 4 |
| [tuya.ts0215a_sos](../devices/tuya/ts0215a_sos.cpp) | battery, voltage | 0 | 3 |
| [tuya.ts0216](../devices/tuya/ts0216.cpp) | battery, voltage | 0 | 4 |
| [tuya.ts0218](../devices/tuya/ts0218.cpp) | battery, voltage | 0 | 3 |
| [tuya.ts0222](../devices/tuya/ts0222.cpp) | battery, voltage | 0 | 6 |
| [tuya.ts0222_light](../devices/tuya/ts0222_light.cpp) | battery, voltage | 0 | 4 |
| [tuya.ts0222_solar_light](../devices/tuya/ts0222_solar_light.cpp) | battery | 0 | 4 |
| [tuya.ts0222_temperature_humidity](../devices/tuya/ts0222_temperature_humidity.cpp) | battery, temperature, voltage | 0 | 8 |
| [tuya.ts0301](../devices/tuya/ts0301.cpp) | battery, lift_inverse | 0 | 4 |
| [tuya.ts0301_cover_1](../devices/tuya/ts0301_cover_1.cpp) | - | 1 | 8 |
| [tuya.ts0301_cover_2](../devices/tuya/ts0301_cover_2.cpp) | - | 5 | 8 |
| [tuya.ts0301_dual_rail](../devices/tuya/ts0301_dual_rail.cpp) | - | 1 | 8 |
| [tuya.ts0301_dual_rail_2](../devices/tuya/ts0301_dual_rail_2.cpp) | battery, lift | 0 | 4 |
| [tuya.ts030f](../devices/tuya/ts030f.cpp) | lift_inverse | 0 | 10 |
| [tuya.ts0501a](../devices/tuya/ts0501a.cpp) | level, switch | 0 | 4 |
| [tuya.ts0501b](../devices/tuya/ts0501b.cpp) | level, switch | 0 | 4 |
| [tuya.ts0501b_dimmer](../devices/tuya/ts0501b_dimmer.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0501b_dimmer_2](../devices/tuya/ts0501b_dimmer_2.cpp) | level, switch | 0 | 4 |
| [tuya.ts0502a](../devices/tuya/ts0502a.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0502b](../devices/tuya/ts0502b.cpp) | level, mired, switch | 0 | 7 |
| [tuya.ts0503a](../devices/tuya/ts0503a.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0503b](../devices/tuya/ts0503b.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0503b_hs](../devices/tuya/ts0503b_hs.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0504a](../devices/tuya/ts0504a.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0504b](../devices/tuya/ts0504b.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0505](../devices/tuya/ts0505.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0505a](../devices/tuya/ts0505a.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0505a_led](../devices/tuya/ts0505a_led.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0505b_1](../devices/tuya/ts0505b_1.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0505b_2](../devices/tuya/ts0505b_2.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0505b_3](../devices/tuya/ts0505b_3.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0505b_hs](../devices/tuya/ts0505b_hs.cpp) | level, mired, switch | 0 | 6 |
| [tuya.ts0601_1gang_switch](../devices/tuya/ts0601_1gang_switch.cpp) | - | 3 | 8 |
| [tuya.ts0601_2gang_switch](../devices/tuya/ts0601_2gang_switch.cpp) | - | 4 | 8 |
| [tuya.ts0601_3_phase_clamp_meter](../devices/tuya/ts0601_3_phase_clamp_meter.cpp) | - | 12 | 8 |
| [tuya.ts0601_3_phase_clamp_meter_relay](../devices/tuya/ts0601_3_phase_clamp_meter_relay.cpp) | - | 3 | 8 |
| [tuya.ts0601_3ch_bidirectional_meter](../devices/tuya/ts0601_3ch_bidirectional_meter.cpp) | - | 34 | 8 |
| [tuya.ts0601_3gang_rkbxtclc](../devices/tuya/ts0601_3gang_rkbxtclc.cpp) | - | 13 | 8 |
| [tuya.ts0601_3gang_switch](../devices/tuya/ts0601_3gang_switch.cpp) | - | 5 | 8 |
| [tuya.ts0601_4gang_7ytnacie](../devices/tuya/ts0601_4gang_7ytnacie.cpp) | - | 15 | 8 |
| [tuya.ts0601_6gang_switch](../devices/tuya/ts0601_6gang_switch.cpp) | - | 8 | 8 |
| [tuya.ts0601_6gang_switch_2](../devices/tuya/ts0601_6gang_switch_2.cpp) | - | 19 | 8 |
| [tuya.ts0601_air_quality_sensor_2](../devices/tuya/ts0601_air_quality_sensor_2.cpp) | - | 5 | 8 |
| [tuya.ts0601_air_quality_sensor_3](../devices/tuya/ts0601_air_quality_sensor_3.cpp) | - | 5 | 8 |
| [tuya.ts0601_airbox](../devices/tuya/ts0601_airbox.cpp) | - | 5 | 8 |
| [tuya.ts0601_bed_presence_sensor](../devices/tuya/ts0601_bed_presence_sensor.cpp) | - | 6 | 8 |
| [tuya.ts0601_bidirectional_energy_meter](../devices/tuya/ts0601_bidirectional_energy_meter.cpp) | - | 2 | 8 |
| [tuya.ts0601_co2_temperature_humidity_sensor](../devices/tuya/ts0601_co2_temperature_humidity_sensor.cpp) | - | 3 | 8 |
| [tuya.ts0601_contact_temperature_humidity_sensor](../devices/tuya/ts0601_contact_temperature_humidity_sensor.cpp) | - | 3 | 8 |
| [tuya.ts0601_cover_10](../devices/tuya/ts0601_cover_10.cpp) | - | 1 | 8 |
| [tuya.ts0601_cover_11](../devices/tuya/ts0601_cover_11.cpp) | - | 3 | 8 |
| [tuya.ts0601_cover_12](../devices/tuya/ts0601_cover_12.cpp) | - | 5 | 8 |
| [tuya.ts0601_cover_15](../devices/tuya/ts0601_cover_15.cpp) | - | 3 | 8 |
| [tuya.ts0601_cover_3](../devices/tuya/ts0601_cover_3.cpp) | - | 2 | 8 |
| [tuya.ts0601_cover_4](../devices/tuya/ts0601_cover_4.cpp) | - | 4 | 8 |
| [tuya.ts0601_cover_5](../devices/tuya/ts0601_cover_5.cpp) | - | 3 | 8 |
| [tuya.ts0601_cover_6](../devices/tuya/ts0601_cover_6.cpp) | - | 4 | 8 |
| [tuya.ts0601_cover_7](../devices/tuya/ts0601_cover_7.cpp) | - | 2 | 8 |
| [tuya.ts0601_cover_9](../devices/tuya/ts0601_cover_9.cpp) | - | 2 | 8 |
| [tuya.ts0601_cover_switch_2](../devices/tuya/ts0601_cover_switch_2.cpp) | - | 4 | 8 |
| [tuya.ts0601_cover_with_1_switch](../devices/tuya/ts0601_cover_with_1_switch.cpp) | - | 3 | 8 |
| [tuya.ts0601_cover_with_1_switch_limited](../devices/tuya/ts0601_cover_with_1_switch_limited.cpp) | - | 1 | 8 |
| [tuya.ts0601_cover_with_2_switch](../devices/tuya/ts0601_cover_with_2_switch.cpp) | - | 4 | 8 |
| [tuya.ts0601_dimmer_1_gang_1](../devices/tuya/ts0601_dimmer_1_gang_1.cpp) | level, switch | 1 | 12 |
| [tuya.ts0601_dimmer_1_gang_2](../devices/tuya/ts0601_dimmer_1_gang_2.cpp) | - | 2 | 8 |
| [tuya.ts0601_dimmer_1_gang_3](../devices/tuya/ts0601_dimmer_1_gang_3.cpp) | - | 4 | 8 |
| [tuya.ts0601_dimmer_3](../devices/tuya/ts0601_dimmer_3.cpp) | - | 6 | 8 |
| [tuya.ts0601_dimmer_4](../devices/tuya/ts0601_dimmer_4.cpp) | - | 5 | 8 |
| [tuya.ts0601_dimmer_5](../devices/tuya/ts0601_dimmer_5.cpp) | - | 3 | 8 |
| [tuya.ts0601_din_1](../devices/tuya/ts0601_din_1.cpp) | - | 9 | 8 |
| [tuya.ts0601_din_2](../devices/tuya/ts0601_din_2.cpp) | - | 4 | 8 |
| [tuya.ts0601_din_3](../devices/tuya/ts0601_din_3.cpp) | - | 5 | 8 |
| [tuya.ts0601_din_4](../devices/tuya/ts0601_din_4.cpp) | - | 8 | 8 |
| [tuya.ts0601_fan_5_levels_and_light_5_levels](../devices/tuya/ts0601_fan_5_levels_and_light_5_levels.cpp) | - | 2 | 8 |
| [tuya.ts0601_fan_5_levels_and_light_switch](../devices/tuya/ts0601_fan_5_levels_and_light_switch.cpp) | - | 3 | 8 |
| [tuya.ts0601_fan_and_light_switch](../devices/tuya/ts0601_fan_and_light_switch.cpp) | - | 4 | 8 |
| [tuya.ts0601_fan_dimmer_and_light_switch](../devices/tuya/ts0601_fan_dimmer_and_light_switch.cpp) | - | 8 | 8 |
| [tuya.ts0601_fan_switch](../devices/tuya/ts0601_fan_switch.cpp) | - | 3 | 8 |
| [tuya.ts0601_floor_thermostat](../devices/tuya/ts0601_floor_thermostat.cpp) | - | 5 | 8 |
| [tuya.ts0601_floor_thermostat_006](../devices/tuya/ts0601_floor_thermostat_006.cpp) | - | 4 | 8 |
| [tuya.ts0601_floor_thermostat_jrtvxwvy](../devices/tuya/ts0601_floor_thermostat_jrtvxwvy.cpp) | - | 4 | 8 |
| [tuya.ts0601_gas_sensor_1](../devices/tuya/ts0601_gas_sensor_1.cpp) | - | 2 | 8 |
| [tuya.ts0601_gas_sensor_2](../devices/tuya/ts0601_gas_sensor_2.cpp) | - | 5 | 8 |
| [tuya.ts0601_gas_sensor_4](../devices/tuya/ts0601_gas_sensor_4.cpp) | - | 4 | 8 |
| [tuya.ts0601_gtz10](../devices/tuya/ts0601_gtz10.cpp) | - | 33 | 8 |
| [tuya.ts0601_heat_meter](../devices/tuya/ts0601_heat_meter.cpp) | - | 7 | 8 |
| [tuya.ts0601_illuminance_temperature_humidity_sensor_2](../devices/tuya/ts0601_illuminance_temperature_humidity_sensor_2.cpp) | - | 3 | 8 |
| [tuya.ts0601_knob_dimmer_switch](../devices/tuya/ts0601_knob_dimmer_switch.cpp) | - | 7 | 8 |
| [tuya.ts0601_lqhqj73n](../devices/tuya/ts0601_lqhqj73n.cpp) | - | 2 | 8 |
| [tuya.ts0601_multifunction_switch](../devices/tuya/ts0601_multifunction_switch.cpp) | - | 8 | 8 |
| [tuya.ts0601_pir](../devices/tuya/ts0601_pir.cpp) | - | 2 | 8 |
| [tuya.ts0601_pir_sensor](../devices/tuya/ts0601_pir_sensor.cpp) | battery | 6 | 10 |
| [tuya.ts0601_pir_solar](../devices/tuya/ts0601_pir_solar.cpp) | - | 2 | 8 |
| [tuya.ts0601_power_monitoring_switch](../devices/tuya/ts0601_power_monitoring_switch.cpp) | - | 6 | 8 |
| [tuya.ts0601_smart_scene_knob](../devices/tuya/ts0601_smart_scene_knob.cpp) | - | 2 | 14 |
| [tuya.ts0601_smart_temperature_switch](../devices/tuya/ts0601_smart_temperature_switch.cpp) | - | 9 | 8 |
| [tuya.ts0601_smoke_1](../devices/tuya/ts0601_smoke_1.cpp) | - | 1 | 8 |
| [tuya.ts0601_smoke_4](../devices/tuya/ts0601_smoke_4.cpp) | - | 1 | 8 |
| [tuya.ts0601_smoke_5](../devices/tuya/ts0601_smoke_5.cpp) | - | 3 | 8 |
| [tuya.ts0601_smoke_6](../devices/tuya/ts0601_smoke_6.cpp) | - | 1 | 8 |
| [tuya.ts0601_smoke_co](../devices/tuya/ts0601_smoke_co.cpp) | - | 3 | 8 |
| [tuya.ts0601_soil](../devices/tuya/ts0601_soil.cpp) | - | 3 | 8 |
| [tuya.ts0601_soil_2](../devices/tuya/ts0601_soil_2.cpp) | - | 11 | 8 |
| [tuya.ts0601_soil_3](../devices/tuya/ts0601_soil_3.cpp) | - | 3 | 8 |
| [tuya.ts0601_sos](../devices/tuya/ts0601_sos.cpp) | - | 1 | 8 |
| [tuya.ts0601_stairwell_switch](../devices/tuya/ts0601_stairwell_switch.cpp) | - | 2 | 8 |
| [tuya.ts0601_switch_10](../devices/tuya/ts0601_switch_10.cpp) | - | 10 | 8 |
| [tuya.ts0601_switch_4_gang_1](../devices/tuya/ts0601_switch_4_gang_1.cpp) | - | 4 | 8 |
| [tuya.ts0601_switch_4_gang_2](../devices/tuya/ts0601_switch_4_gang_2.cpp) | - | 5 | 8 |
| [tuya.ts0601_switch_5_gang](../devices/tuya/ts0601_switch_5_gang.cpp) | - | 5 | 8 |
| [tuya.ts0601_switch_6_gang](../devices/tuya/ts0601_switch_6_gang.cpp) | - | 12 | 8 |
| [tuya.ts0601_switch_8_2](../devices/tuya/ts0601_switch_8_2.cpp) | - | 16 | 8 |
| [tuya.ts0601_temperature_humidity_sensor_2](../devices/tuya/ts0601_temperature_humidity_sensor_2.cpp) | - | 3 | 8 |
| [tuya.ts0601_temperature_humidity_sensor_3](../devices/tuya/ts0601_temperature_humidity_sensor_3.cpp) | - | 5 | 8 |
| [tuya.ts0601_temperature_humidity_sensor_4](../devices/tuya/ts0601_temperature_humidity_sensor_4.cpp) | - | 5 | 8 |
| [tuya.ts0601_thermostat_1](../devices/tuya/ts0601_thermostat_1.cpp) | - | 13 | 8 |
| [tuya.ts0601_thermostat_2](../devices/tuya/ts0601_thermostat_2.cpp) | - | 6 | 8 |
| [tuya.ts0601_thermostat_3](../devices/tuya/ts0601_thermostat_3.cpp) | - | 7 | 8 |
| [tuya.ts0601_thermostat_4](../devices/tuya/ts0601_thermostat_4.cpp) | - | 10 | 8 |
| [tuya.ts0601_thermostat_5](../devices/tuya/ts0601_thermostat_5.cpp) | - | 7 | 8 |
| [tuya.ts0601_thermostat_6](../devices/tuya/ts0601_thermostat_6.cpp) | - | 10 | 8 |
| [tuya.ts0601_thermostat_fancoil](../devices/tuya/ts0601_thermostat_fancoil.cpp) | - | 4 | 8 |
| [tuya.ts0601_thermostat_thermosphere](../devices/tuya/ts0601_thermostat_thermosphere.cpp) | - | 16 | 8 |
| [tuya.ts0601_tze284_gnpflcoq](../devices/tuya/ts0601_tze284_gnpflcoq.cpp) | - | 6 | 8 |
| [tuya.ts0601_vibration_alarm_sensor](../devices/tuya/ts0601_vibration_alarm_sensor.cpp) | - | 2 | 8 |
| [tuya.ts0601_water_meter](../devices/tuya/ts0601_water_meter.cpp) | - | 3 | 8 |
| [tuya.ts0601_water_switch](../devices/tuya/ts0601_water_switch.cpp) | battery, voltage | 7 | 10 |
| [tuya.ts0601_water_valve](../devices/tuya/ts0601_water_valve.cpp) | - | 5 | 8 |
| [tuya.ts0601_water_valve_1](../devices/tuya/ts0601_water_valve_1.cpp) | - | 3 | 8 |
| [tuya.ts0601_wsek35um](../devices/tuya/ts0601_wsek35um.cpp) | - | 2 | 8 |
| [tuya.ts0603](../devices/tuya/ts0603.cpp) | - | 1 | 8 |
| [tuya.ts0726_1_gang](../devices/tuya/ts0726_1_gang.cpp) | switch | 0 | 13 |
| [tuya.ts0726_1_gang_scene_switch](../devices/tuya/ts0726_1_gang_scene_switch.cpp) | switch | 0 | 15 |
| [tuya.ts0726_2_gang](../devices/tuya/ts0726_2_gang.cpp) | switch | 0 | 13 |
| [tuya.ts0726_2_gang_scene_switch](../devices/tuya/ts0726_2_gang_scene_switch.cpp) | switch | 0 | 13 |
| [tuya.ts0726_3_gang](../devices/tuya/ts0726_3_gang.cpp) | switch | 0 | 13 |
| [tuya.ts0726_3_gang_scene_switch](../devices/tuya/ts0726_3_gang_scene_switch.cpp) | switch | 0 | 15 |
| [tuya.ts0726_4_gang](../devices/tuya/ts0726_4_gang.cpp) | switch | 0 | 13 |
| [tuya.ts0726_4_gang_scene_switch](../devices/tuya/ts0726_4_gang_scene_switch.cpp) | switch | 0 | 13 |
| [tuya.ts0726_4_gang_switch_and_2_scene](../devices/tuya/ts0726_4_gang_switch_and_2_scene.cpp) | switch | 0 | 13 |
| [tuya.ts0726_4_gang_switch_and_4_scene](../devices/tuya/ts0726_4_gang_switch_and_4_scene.cpp) | switch | 0 | 13 |
| [tuya.ts0726_multi_1_gang](../devices/tuya/ts0726_multi_1_gang.cpp) | switch | 0 | 13 |
| [tuya.ts0726_multi_3_gang](../devices/tuya/ts0726_multi_3_gang.cpp) | switch | 0 | 13 |
| [tuya.ts0726_multi_4_gang](../devices/tuya/ts0726_multi_4_gang.cpp) | switch | 0 | 13 |
| [tuya.ts0726_switch_4g_2s](../devices/tuya/ts0726_switch_4g_2s.cpp) | switch | 0 | 13 |
| [tuya.ts0901](../devices/tuya/ts0901.cpp) | battery, level, switch | 0 | 6 |
| [tuya.ts1101_dimmer_module_1ch](../devices/tuya/ts1101_dimmer_module_1ch.cpp) | level, switch | 0 | 4 |
| [tuya.ts1101_dimmer_module_2ch](../devices/tuya/ts1101_dimmer_module_2ch.cpp) | level, switch | 0 | 4 |
| [tuya.ts110e_1gang_1](../devices/tuya/ts110e_1gang_1.cpp) | level, switch | 0 | 12 |
| [tuya.ts110e_1gang_2](../devices/tuya/ts110e_1gang_2.cpp) | switch | 0 | 12 |
| [tuya.ts110e_2gang_1](../devices/tuya/ts110e_2gang_1.cpp) | level, switch | 0 | 12 |
| [tuya.ts110e_2gang_2](../devices/tuya/ts110e_2gang_2.cpp) | switch | 0 | 12 |
| [tuya.ts130f](../devices/tuya/ts130f.cpp) | lift | 0 | 14 |
| [tuya.ts202pir1_z](../devices/tuya/ts202pir1_z.cpp) | battery, occupancy, switch, voltage | 0 | 10 |
| [tuya.ts202pir2_z](../devices/tuya/ts202pir2_z.cpp) | battery, occupancy, switch, voltage | 0 | 10 |
| [tuya.ts202pir3_z](../devices/tuya/ts202pir3_z.cpp) | battery, occupancy, switch, voltage | 0 | 10 |
| [tuya.tt001zav20](../devices/tuya/tt001zav20.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [tuya.tv02_zigbee](../devices/tuya/tv02_zigbee.cpp) | - | 11 | 8 |
| [tuya.tw_03](../devices/tuya/tw_03.cpp) | switch | 0 | 12 |
| [tuya.ty0201_z](../devices/tuya/ty0201_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tuya.tybac_006](../devices/tuya/tybac_006.cpp) | - | 9 | 8 |
| [tuya.tyzs1l](../devices/tuya/tyzs1l.cpp) | level, mired, switch | 0 | 6 |
| [tuya.tz3000_a8mhmsol](../devices/tuya/tz3000_a8mhmsol.cpp) | switch | 0 | 14 |
| [tuya.tz3000_h1ipgkwn](../devices/tuya/tz3000_h1ipgkwn.cpp) | switch | 0 | 2 |
| [tuya.tz3000_mw1pqqqt](../devices/tuya/tz3000_mw1pqqqt.cpp) | switch | 0 | 10 |
| [tuya.tz_zt01_ga4](../devices/tuya/tz_zt01_ga4.cpp) | - | 3 | 8 |
| [tuya.tze200_rgeapp2c](../devices/tuya/tze200_rgeapp2c.cpp) | - | 2 | 8 |
| [tuya.tze204_3regm3h6](../devices/tuya/tze204_3regm3h6.cpp) | - | 24 | 8 |
| [tuya.tze204_8eazvzo6](../devices/tuya/tze204_8eazvzo6.cpp) | - | 6 | 8 |
| [tuya.tze204_w2vunxzm](../devices/tuya/tze204_w2vunxzm.cpp) | - | 3 | 8 |
| [tuya.tze284_grxx6qek](../devices/tuya/tze284_grxx6qek.cpp) | - | 2 | 8 |
| [tuya.tze284_z5jz7wpo](../devices/tuya/tze284_z5jz7wpo.cpp) | - | 3 | 8 |
| [tuya.tze28c1000000_jaunkx9g](../devices/tuya/tze28c1000000_jaunkx9g.cpp) | - | 10 | 8 |
| [tuya.tze28c1000000_jlbsptkl](../devices/tuya/tze28c1000000_jlbsptkl.cpp) | - | 8 | 8 |
| [tuya.tze28c1000000_usmqzgdm](../devices/tuya/tze28c1000000_usmqzgdm.cpp) | - | 12 | 8 |
| [tuya.u86kwf_zpsj](../devices/tuya/u86kwf_zpsj.cpp) | heating, local_temperature | 0 | 4 |
| [tuya.whd02](../devices/tuya/whd02.cpp) | switch | 0 | 14 |
| [tuya.wsd500a](../devices/tuya/wsd500a.cpp) | humidity, temperature, voltage | 0 | 6 |
| [tuya.wz5_rgb_1](../devices/tuya/wz5_rgb_1.cpp) | level, mired, switch | 0 | 6 |
| [tuya.xz_akt101](../devices/tuya/xz_akt101.cpp) | - | 6 | 8 |
| [tuya.y1_in](../devices/tuya/y1_in.cpp) | - | 5 | 8 |
| [tuya.ysr_mini_z](../devices/tuya/ysr_mini_z.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 22 |
| [tuya.yxzbrb58](../devices/tuya/yxzbrb58.cpp) | - | 8 | 8 |
| [tuya.yxzbsl](../devices/tuya/yxzbsl.cpp) | - | 4 | 8 |
| [tuya.za03](../devices/tuya/za03.cpp) | - | 3 | 8 |
| [tuya.zbn_dj_63](../devices/tuya/zbn_dj_63.cpp) | - | 18 | 8 |
| [tuya.zbn_jt_63](../devices/tuya/zbn_jt_63.cpp) | - | 2 | 8 |
| [tuya.zd24_presence_sensor](../devices/tuya/zd24_presence_sensor.cpp) | - | 8 | 8 |
| [tuya.zf24](../devices/tuya/zf24.cpp) | - | 12 | 8 |
| [tuya.zf24pro](../devices/tuya/zf24pro.cpp) | - | 16 | 8 |
| [tuya.zg_103z](../devices/tuya/zg_103z.cpp) | - | 2 | 8 |
| [tuya.zg_205z](../devices/tuya/zg_205z.cpp) | - | 13 | 8 |
| [tuya.zg_227z_z](../devices/tuya/zg_227z_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [tuya.zg_227zl](../devices/tuya/zg_227zl.cpp) | - | 5 | 8 |
| [tuya.zg_wk_da_wh_zigbee](../devices/tuya/zg_wk_da_wh_zigbee.cpp) | - | 3 | 8 |
| [tuya.zm_35h_q](../devices/tuya/zm_35h_q.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 6 |
| [tuya.zn231392](../devices/tuya/zn231392.cpp) | switch | 0 | 10 |
| [tuya.zn2s_rs02e](../devices/tuya/zn2s_rs02e.cpp) | - | 11 | 8 |
| [tuya.zp01](../devices/tuya/zp01.cpp) | battery, low_battery, motion, motion_attribute, tamper, voltage | 0 | 5 |
| [tuya.zpir_10](../devices/tuya/zpir_10.cpp) | - | 2 | 8 |
| [tuya.zrf01](../devices/tuya/zrf01.cpp) | - | 3 | 8 |
| [tuya.zs_tyg3_sm_21z](../devices/tuya/zs_tyg3_sm_21z.cpp) | - | 6 | 8 |
| [tuya.zs_tyg3_sm_31z](../devices/tuya/zs_tyg3_sm_31z.cpp) | - | 9 | 8 |
| [tuya.zs_tyg3_sm_41z](../devices/tuya/zs_tyg3_sm_41z.cpp) | - | 11 | 8 |
| [tuya.zs_tyg3_sm_61z](../devices/tuya/zs_tyg3_sm_61z.cpp) | - | 14 | 8 |
| [tuya.zss_qy_ssd_a_en](../devices/tuya/zss_qy_ssd_a_en.cpp) | - | 4 | 8 |
| [tuya.zt08](../devices/tuya/zt08.cpp) | - | 2 | 6 |
| [tuya.zth05z](../devices/tuya/zth05z.cpp) | - | 13 | 8 |
| [tuya.zwt07](../devices/tuya/zwt07.cpp) | - | 3 | 8 |
| [tuya.zwt198_zwt100_bh](../devices/tuya/zwt198_zwt100_bh.cpp) | - | 10 | 8 |
| [tuya.zy_hps01](../devices/tuya/zy_hps01.cpp) | - | 8 | 8 |
| [tuya.zy_m100_24g](../devices/tuya/zy_m100_24g.cpp) | - | 8 | 8 |
| [tuya.zy_m100_24gv2](../devices/tuya/zy_m100_24gv2.cpp) | - | 7 | 8 |
| [tuya.zy_m100_24gv3](../devices/tuya/zy_m100_24gv3.cpp) | - | 6 | 8 |
| [tuya.zy_m100_s_1](../devices/tuya/zy_m100_s_1.cpp) | - | 7 | 8 |
| [tuya.zy_m100_s_2](../devices/tuya/zy_m100_s_2.cpp) | - | 8 | 8 |
| [tuya.zy_m100_s_3](../devices/tuya/zy_m100_s_3.cpp) | - | 3 | 8 |
| [tuya.zy_n1](../devices/tuya/zy_n1.cpp) | - | 9 | 8 |
| [tuya.zy_zhps01_24g](../devices/tuya/zy_zhps01_24g.cpp) | - | 10 | 8 |
| [tuya.zy_zth01_z](../devices/tuya/zy_zth01_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [ubisys.c4](../devices/ubisys/c4.cpp) | action_off, action_on, action_stop, action_toggle | 0 | 13 |
| [ubisys.d1](../devices/ubisys/d1.cpp) | action_off, action_on, action_stop, action_toggle, level, switch | 0 | 20 |
| [ubisys.h1](../devices/ubisys/h1.cpp) | battery, heating, local_temperature, voltage | 0 | 5 |
| [ubisys.h10](../devices/ubisys/h10.cpp) | heating, local_temperature, switch | 0 | 5 |
| [ubisys.j1](../devices/ubisys/j1.cpp) | lift_inverse | 0 | 6 |
| [ubisys.ld6](../devices/ubisys/ld6.cpp) | action_stop | 0 | 27 |
| [ubisys.s1](../devices/ubisys/s1.cpp) | action_stop, switch | 0 | 31 |
| [ubisys.s1_r](../devices/ubisys/s1_r.cpp) | action_stop, switch | 0 | 31 |
| [ubisys.s2](../devices/ubisys/s2.cpp) | action_off, action_on, action_stop, action_toggle, switch | 0 | 14 |
| [uhome.twv](../devices/uhome/twv.cpp) | battery, switch, voltage | 0 | 4 |
| [universal_electronics_inc.uehk2az0](../devices/universal_electronics_inc/uehk2az0.cpp) | low_battery, tamper, temperature, voltage | 0 | 9 |
| [universal_electronics_inc.xhk1_ue](../devices/universal_electronics_inc/xhk1_ue.cpp) | low_battery, tamper, temperature, voltage | 0 | 9 |
| [universal_electronics_inc.xhs1_ue](../devices/universal_electronics_inc/xhs1_ue.cpp) | low_battery, motion, tamper, temperature, voltage | 0 | 5 |
| [universal_electronics_inc.xhs2_ue](../devices/universal_electronics_inc/xhs2_ue.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [vareo.hyt001zb](../devices/vareo/hyt001zb.cpp) | - | 8 | 8 |
| [vav.vav_256215_mod1](../devices/vav/vav_256215_mod1.cpp) | switch | 0 | 6 |
| [vav.vav_256215_mod2](../devices/vav/vav_256215_mod2.cpp) | switch | 0 | 4 |
| [vbled.43023](../devices/vbled/43023.cpp) | level, switch | 0 | 4 |
| [vesternet.ves_zb_dim_004](../devices/vesternet/ves_zb_dim_004.cpp) | level, switch | 0 | 8 |
| [vesternet.ves_zb_hld_017](../devices/vesternet/ves_zb_hld_017.cpp) | switch | 0 | 6 |
| [vesternet.ves_zb_mot_019](../devices/vesternet/ves_zb_mot_019.cpp) | lift | 0 | 2 |
| [vesternet.ves_zb_pir_21](../devices/vesternet/ves_zb_pir_21.cpp) | battery, low_battery, motion, motion_attribute, tamper | 0 | 5 |
| [vesternet.ves_zb_rem_013](../devices/vesternet/ves_zb_rem_013.cpp) | action_off, action_on, action_stop, battery | 0 | 9 |
| [vesternet.ves_zb_swi_005](../devices/vesternet/ves_zb_swi_005.cpp) | switch | 0 | 2 |
| [vesternet.ves_zb_swi_015](../devices/vesternet/ves_zb_swi_015.cpp) | switch | 0 | 6 |
| [vesternet.ves_zb_wal_006](../devices/vesternet/ves_zb_wal_006.cpp) | action_off, action_on, action_stop, battery | 0 | 8 |
| [vesternet.ves_zb_wal_011](../devices/vesternet/ves_zb_wal_011.cpp) | action_off, action_on, action_stop, battery | 0 | 8 |
| [vesternet.ves_zb_wal_012](../devices/vesternet/ves_zb_wal_012.cpp) | action_off, action_on, action_stop, battery | 0 | 8 |
| [videosec.krc_103](../devices/videosec/krc_103.cpp) | - | 6 | 8 |
| [viessmann.7377019](../devices/viessmann/7377019.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [viessmann.7963223](../devices/viessmann/7963223.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [viessmann.zk03839](../devices/viessmann/zk03839.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [viessmann.zk03840](../devices/viessmann/zk03840.cpp) | battery, heating, local_temperature, voltage | 0 | 6 |
| [villeroy_boch.c0040000](../devices/villeroy_boch/c0040000.cpp) | level, mired, switch | 0 | 6 |
| [villeroy_boch.c5850000](../devices/villeroy_boch/c5850000.cpp) | level, mired, switch | 0 | 6 |
| [villeroy_boch.ec1366](../devices/villeroy_boch/ec1366.cpp) | level, mired, switch | 0 | 6 |
| [vimar.02973_b](../devices/vimar/02973_b.cpp) | heating, local_temperature | 0 | 2 |
| [vimar.03981](../devices/vimar/03981.cpp) | switch | 0 | 2 |
| [vimar.03982](../devices/vimar/03982.cpp) | lift_inverse | 0 | 2 |
| [vimar.14592_0](../devices/vimar/14592_0.cpp) | switch | 0 | 2 |
| [vimar.14593](../devices/vimar/14593.cpp) | switch | 0 | 4 |
| [vimar.14594](../devices/vimar/14594.cpp) | lift_inverse | 0 | 2 |
| [vimar.14595_0](../devices/vimar/14595_0.cpp) | level, switch | 0 | 4 |
| [vimar.remotecontrol_v1_0](../devices/vimar/remotecontrol_v1_0.cpp) | action_stop | 0 | 15 |
| [visonic.gb_540](../devices/visonic/gb_540.cpp) | low_battery, tamper, vibration | 0 | 1 |
| [visonic.mct_302_sma](../devices/visonic/mct_302_sma.cpp) | battery, contact, contact_attribute, low_battery, tamper, temperature | 0 | 7 |
| [visonic.mct_340_e](../devices/visonic/mct_340_e.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [visonic.mct_340_sma](../devices/visonic/mct_340_sma.cpp) | contact, low_battery, tamper, temperature, voltage | 0 | 5 |
| [visonic.mct_350_sma](../devices/visonic/mct_350_sma.cpp) | contact, low_battery, tamper, temperature | 0 | 3 |
| [visonic.mct_370_sma](../devices/visonic/mct_370_sma.cpp) | contact, low_battery, tamper | 0 | 1 |
| [visonic.mp_840](../devices/visonic/mp_840.cpp) | low_battery, motion, tamper, temperature, voltage | 0 | 5 |
| [visonic.mp_841](../devices/visonic/mp_841.cpp) | low_battery, motion, tamper | 0 | 1 |
| [vrey.vr_x701u](../devices/vrey/vr_x701u.cpp) | switch | 0 | 2 |
| [vsmart.hs_sedr00zb_vnm](../devices/vsmart/hs_sedr00zb_vnm.cpp) | low_battery, tamper | 0 | 3 |
| [vsmart.hs_seoc00zb_vnm](../devices/vsmart/hs_seoc00zb_vnm.cpp) | battery, occupancy | 0 | 4 |
| [vsmart.hs_sw100zb_vnm](../devices/vsmart/hs_sw100zb_vnm.cpp) | switch | 0 | 2 |
| [vsmart.hs_sw200zb_vnm](../devices/vsmart/hs_sw200zb_vnm.cpp) | switch | 0 | 2 |
| [vsmart.hs_sw300zb_vnm](../devices/vsmart/hs_sw300zb_vnm.cpp) | switch | 0 | 2 |
| [vsmart.hs_sw400zb_vnm](../devices/vsmart/hs_sw400zb_vnm.cpp) | switch | 0 | 2 |
| [wally.u02i007c_01](../devices/wally/u02i007c_01.cpp) | action_off, action_on, battery, contact, humidity, temperature, voltage | 0 | 9 |
| [waxman.8840100h](../devices/waxman/8840100h.cpp) | battery, temperature, voltage | 0 | 6 |
| [waxman.8850100](../devices/waxman/8850100.cpp) | battery, switch, voltage | 0 | 4 |
| [weiser.9ged18000_009](../devices/weiser/9ged18000_009.cpp) | battery | 0 | 8 |
| [weiser.9ged21500_005](../devices/weiser/9ged21500_005.cpp) | battery | 0 | 8 |
| [wenzhi.mtd285_zb](../devices/wenzhi/mtd285_zb.cpp) | - | 34 | 8 |
| [wenzhi.wz_m100](../devices/wenzhi/wz_m100.cpp) | - | 8 | 8 |
| [weten.1gnnts](../devices/weten/1gnnts.cpp) | switch | 0 | 2 |
| [weten.pci_e](../devices/weten/pci_e.cpp) | - | 3 | 8 |
| [wiren_board.wb_msw_zigbee_v_3](../devices/wiren_board/wb_msw_zigbee_v_3.cpp) | humidity, occupancy, switch, temperature | 0 | 16 |
| [wiren_board.wb_msw_zigbee_v_4](../devices/wiren_board/wb_msw_zigbee_v_4.cpp) | humidity, occupancy, switch, temperature | 0 | 20 |
| [wiren_board.wb_msw_zigbee_v_4_official](../devices/wiren_board/wb_msw_zigbee_v_4_official.cpp) | humidity, occupancy, switch, temperature | 0 | 22 |
| [wisdom.dmz250](../devices/wisdom/dmz250.cpp) | level, switch | 0 | 4 |
| [wmun.zs05](../devices/wmun/zs05.cpp) | battery, voltage | 0 | 8 |
| [woox.r7048](../devices/woox/r7048.cpp) | battery, humidity, temperature, voltage | 0 | 6 |
| [woox.r7051](../devices/woox/r7051.cpp) | battery, voltage | 0 | 7 |
| [woox.r7060](../devices/woox/r7060.cpp) | switch | 0 | 10 |
| [woox.r9077](../devices/woox/r9077.cpp) | level, mired, switch | 0 | 6 |
| [wyze.wlckg1](../devices/wyze/wlckg1.cpp) | battery, voltage | 0 | 3 |
| [xal.050_0131558m](../devices/xal/050_0131558m.cpp) | level, switch | 0 | 4 |
| [xal.050_0511558f](../devices/xal/050_0511558f.cpp) | level, switch | 0 | 4 |
| [xal.050_1212558h](../devices/xal/050_1212558h.cpp) | level, switch | 0 | 4 |
| [xenon_smart.x7633](../devices/xenon_smart/x7633.cpp) | - | 1 | 8 |
| [xenon_smart.x7726](../devices/xenon_smart/x7726.cpp) | - | 1 | 8 |
| [xiaomi.gzcgq01lm](../devices/xiaomi/gzcgq01lm.cpp) | voltage | 0 | 6 |
| [xiaomi.jtqj_bf_01lm_bw](../devices/xiaomi/jtqj_bf_01lm_bw.cpp) | gas, low_battery, tamper | 0 | 5 |
| [xiaomi.jtyj_gd_01lm_bw](../devices/xiaomi/jtyj_gd_01lm_bw.cpp) | low_battery, smoke, tamper | 0 | 3 |
| [xiaomi.lywsd03mmc_z](../devices/xiaomi/lywsd03mmc_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [xiaomi.mjwsd06mmc](../devices/xiaomi/mjwsd06mmc.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [xiaomi.wsdcgq01lm](../devices/xiaomi/wsdcgq01lm.cpp) | humidity, temperature | 0 | 6 |
| [xiaomi.zncz02lm](../devices/xiaomi/zncz02lm.cpp) | switch | 0 | 10 |
| [xiaomi.zncz03lm](../devices/xiaomi/zncz03lm.cpp) | switch | 0 | 10 |
| [xiaomi.zncz04lm](../devices/xiaomi/zncz04lm.cpp) | switch | 0 | 10 |
| [xinghuoyuan.x2sk11](../devices/xinghuoyuan/x2sk11.cpp) | switch | 0 | 2 |
| [xyzroe.zigdc](../devices/xyzroe/zigdc.cpp) | humidity, temperature | 0 | 10 |
| [xyzroe.zigusb](../devices/xyzroe/zigusb.cpp) | temperature | 0 | 10 |
| [xyzroe.zigusb_c6](../devices/xyzroe/zigusb_c6.cpp) | switch, temperature | 0 | 9 |
| [yale.lia](../devices/yale/lia.cpp) | battery, voltage | 0 | 9 |
| [yale.solis01](../devices/yale/solis01.cpp) | battery_full, voltage | 0 | 9 |
| [yale.yayrd256ha2619](../devices/yale/yayrd256ha2619.cpp) | battery, voltage | 0 | 9 |
| [yale.ydd_d4f0_tsdb](../devices/yale/ydd_d4f0_tsdb.cpp) | battery, voltage | 0 | 8 |
| [yale.ydf40](../devices/yale/ydf40.cpp) | battery_full, voltage | 0 | 8 |
| [yale.ydm60](../devices/yale/ydm60.cpp) | battery, voltage | 0 | 9 |
| [yale.ymc420_w](../devices/yale/ymc420_w.cpp) | battery, voltage | 0 | 9 |
| [yale.ymf30](../devices/yale/ymf30.cpp) | battery_full, voltage | 0 | 8 |
| [yale.ymf40_ydm4109_ydf40](../devices/yale/ymf40_ydm4109_ydf40.cpp) | battery_full, voltage | 0 | 8 |
| [yale.ymf40a_rl](../devices/yale/ymf40a_rl.cpp) | battery_full, voltage | 0 | 8 |
| [yale.ymi70a](../devices/yale/ymi70a.cpp) | battery | 0 | 8 |
| [yale.yrd210_ha_605](../devices/yale/yrd210_ha_605.cpp) | battery_full, voltage | 0 | 8 |
| [yale.yrd216_ha2_619](../devices/yale/yrd216_ha2_619.cpp) | battery_full, voltage | 0 | 8 |
| [yale.yrd220_yrd221](../devices/yale/yrd220_yrd221.cpp) | battery_full, voltage | 0 | 8 |
| [yale.yrd226_246_tsdb](../devices/yale/yrd226_246_tsdb.cpp) | battery, voltage | 0 | 8 |
| [yale.yrd226ha2619](../devices/yale/yrd226ha2619.cpp) | battery, voltage | 0 | 8 |
| [yale.yrd246ha20bp](../devices/yale/yrd246ha20bp.cpp) | battery_full, voltage | 0 | 8 |
| [yale.yrd256ha20bp](../devices/yale/yrd256ha20bp.cpp) | battery, voltage | 0 | 8 |
| [yale.yrd410_ble](../devices/yale/yrd410_ble.cpp) | battery, voltage | 0 | 8 |
| [yale.yrd420_ble](../devices/yale/yrd420_ble.cpp) | battery, voltage | 0 | 8 |
| [yale.yrd426nrsc](../devices/yale/yrd426nrsc.cpp) | battery, voltage | 0 | 8 |
| [yale.yrd430_ble](../devices/yale/yrd430_ble.cpp) | battery, voltage | 0 | 10 |
| [yale.yrd450_ble](../devices/yale/yrd450_ble.cpp) | battery, voltage | 0 | 8 |
| [yale.yrd652ha20bp](../devices/yale/yrd652ha20bp.cpp) | battery, voltage | 0 | 8 |
| [yale.yrl226_ts](../devices/yale/yrl226_ts.cpp) | battery, voltage | 0 | 8 |
| [yale.yrl226l_ts](../devices/yale/yrl226l_ts.cpp) | battery, voltage | 0 | 8 |
| [yale.yrl256_ts](../devices/yale/yrl256_ts.cpp) | battery | 0 | 8 |
| [yale.yrl_220l](../devices/yale/yrl_220l.cpp) | battery_full, voltage | 0 | 8 |
| [yale.yrm476](../devices/yale/yrm476.cpp) | battery | 0 | 8 |
| [yandex.yndx_00518](../devices/yandex/yndx_00518.cpp) | battery, heating, local_temperature, switch, voltage | 0 | 10 |
| [yandex.yndx_00526](../devices/yandex/yndx_00526.cpp) | battery, contact, contact_attribute, low_battery, voltage | 0 | 5 |
| [yandex.yndx_00527](../devices/yandex/yndx_00527.cpp) | battery, low_battery, voltage, water_leak | 0 | 5 |
| [yandex.yndx_00528](../devices/yandex/yndx_00528.cpp) | battery, occupancy, voltage | 0 | 6 |
| [yandex.yndx_00529](../devices/yandex/yndx_00529.cpp) | battery, humidity, pressure, temperature, voltage | 0 | 8 |
| [yandex.yndx_00530](../devices/yandex/yndx_00530.cpp) | level, switch | 0 | 8 |
| [yandex.yndx_00531](../devices/yandex/yndx_00531.cpp) | switch | 0 | 8 |
| [yandex.yndx_00532](../devices/yandex/yndx_00532.cpp) | switch | 0 | 8 |
| [yandex.yndx_00534](../devices/yandex/yndx_00534.cpp) | battery | 0 | 6 |
| [yandex.yndx_00535](../devices/yandex/yndx_00535.cpp) | battery | 0 | 6 |
| [yandex.yndx_00537](../devices/yandex/yndx_00537.cpp) | switch | 0 | 8 |
| [yandex.yndx_00538](../devices/yandex/yndx_00538.cpp) | switch | 0 | 8 |
| [yandex.yndx_00591](../devices/yandex/yndx_00591.cpp) | lift_inverse | 0 | 2 |
| [yija.yija_m8_pro_en_fyo3jcz7](../devices/yija/yija_m8_pro_en_fyo3jcz7.cpp) | - | 29 | 9 |
| [ynoa.8718801528204](../devices/ynoa/8718801528204.cpp) | level, mired, switch | 0 | 6 |
| [ynoa.8718801528273](../devices/ynoa/8718801528273.cpp) | level, mired, switch | 0 | 6 |
| [ynoa.8718801528334](../devices/ynoa/8718801528334.cpp) | action_off, action_on, action_stop, battery, voltage | 0 | 8 |
| [ynoa.la_5key_rgbw](../devices/ynoa/la_5key_rgbw.cpp) | action_off, action_on, battery, voltage | 0 | 8 |
| [ynoa.la_a60_cct](../devices/ynoa/la_a60_cct.cpp) | level, mired, switch | 0 | 6 |
| [ynoa.la_gu10_rgbw](../devices/ynoa/la_gu10_rgbw.cpp) | level, mired, switch | 0 | 6 |
| [ynoa.la_plug_10amp](../devices/ynoa/la_plug_10amp.cpp) | switch | 0 | 6 |
| [yokis.e2bp_up](../devices/yokis/e2bp_up.cpp) | action_stop | 0 | 15 |
| [yokis.e2bpa_up](../devices/yokis/e2bpa_up.cpp) | action_stop | 0 | 15 |
| [yokis.e4bp_up](../devices/yokis/e4bp_up.cpp) | action_stop | 0 | 15 |
| [yokis.e4bpx_up](../devices/yokis/e4bpx_up.cpp) | action_stop | 0 | 15 |
| [yokis.galet4_up](../devices/yokis/galet4_up.cpp) | action_stop, battery, temperature | 0 | 21 |
| [yokis.mtr1300e_up](../devices/yokis/mtr1300e_up.cpp) | switch | 0 | 10 |
| [yokis.mtr2000e_up](../devices/yokis/mtr2000e_up.cpp) | switch | 0 | 10 |
| [yokis.mtr500e_up](../devices/yokis/mtr500e_up.cpp) | switch | 0 | 10 |
| [yokis.mtv300e_up](../devices/yokis/mtv300e_up.cpp) | level, switch | 0 | 14 |
| [yokis.mvr500e_up](../devices/yokis/mvr500e_up.cpp) | lift_inverse | 0 | 11 |
| [yokis.tlc1_up](../devices/yokis/tlc1_up.cpp) | action_stop, battery, temperature | 0 | 21 |
| [yokis.tlc2_up](../devices/yokis/tlc2_up.cpp) | action_stop | 0 | 15 |
| [yokis.tlc4_up](../devices/yokis/tlc4_up.cpp) | action_stop | 0 | 15 |
| [yokis.tlc8_up](../devices/yokis/tlc8_up.cpp) | action_stop | 0 | 15 |
| [yokis.tlm1_up](../devices/yokis/tlm1_up.cpp) | action_stop, battery, temperature | 0 | 21 |
| [yokis.tlm2_up](../devices/yokis/tlm2_up.cpp) | action_stop, battery, temperature | 0 | 21 |
| [yokis.tlm4_up](../devices/yokis/tlm4_up.cpp) | action_stop, battery, temperature | 0 | 21 |
| [yookee.d10110](../devices/yookee/d10110.cpp) | battery, lift_inverse, voltage | 0 | 4 |
| [ysrsai.ysr_mini_01_dimmer](../devices/ysrsai/ysr_mini_01_dimmer.cpp) | level, switch | 0 | 4 |
| [ysrsai.ysr_mini_01_rgbcct](../devices/ysrsai/ysr_mini_01_rgbcct.cpp) | level, mired, switch | 0 | 6 |
| [ysrsai.ysr_mini_01_wwcw](../devices/ysrsai/ysr_mini_01_wwcw.cpp) | level, mired, switch | 0 | 6 |
| [zbeacon.mc_z](../devices/zbeacon/mc_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [zbeacon.th03](../devices/zbeacon/th03.cpp) | battery, humidity, temperature | 0 | 6 |
| [zbeacon.th03_zbps_z](../devices/zbeacon/th03_zbps_z.cpp) | battery, humidity, temperature, voltage | 0 | 8 |
| [zbeacon.ts0721](../devices/zbeacon/ts0721.cpp) | switch | 0 | 2 |
| [zemismart.hgzb_dlc4_n15b](../devices/zemismart/hgzb_dlc4_n15b.cpp) | level, mired, switch | 0 | 6 |
| [zemismart.kes_606us_l1](../devices/zemismart/kes_606us_l1.cpp) | switch | 0 | 12 |
| [zemismart.kes_606us_l4](../devices/zemismart/kes_606us_l4.cpp) | switch | 0 | 12 |
| [zemismart.lxn56_ss27lx1_1](../devices/zemismart/lxn56_ss27lx1_1.cpp) | switch | 0 | 2 |
| [zemismart.lxzb_12a](../devices/zemismart/lxzb_12a.cpp) | level, mired, switch | 0 | 6 |
| [zemismart.tb25](../devices/zemismart/tb25.cpp) | switch | 0 | 10 |
| [zemismart.zigbee_b09_uk](../devices/zemismart/zigbee_b09_uk.cpp) | switch | 0 | 10 |
| [zemismart.zm16b](../devices/zemismart/zm16b.cpp) | - | 2 | 8 |
| [zemismart.zm25rx_08_30](../devices/zemismart/zm25rx_08_30.cpp) | - | 2 | 8 |
| [zemismart.zm_csw032_d](../devices/zemismart/zm_csw032_d.cpp) | lift | 0 | 2 |
| [zemismart.zmo_606_20a](../devices/zemismart/zmo_606_20a.cpp) | switch | 0 | 10 |
| [zemismart.zmo_606_p2](../devices/zemismart/zmo_606_p2.cpp) | switch | 0 | 10 |
| [zemismart.zmp1](../devices/zemismart/zmp1.cpp) | - | 1 | 8 |
| [zemismart.zms_206eu_2](../devices/zemismart/zms_206eu_2.cpp) | - | 11 | 8 |
| [zemismart.zms_206eu_3](../devices/zemismart/zms_206eu_3.cpp) | - | 12 | 8 |
| [zemismart.zms_206us_1](../devices/zemismart/zms_206us_1.cpp) | - | 10 | 8 |
| [zemismart.zms_206us_4](../devices/zemismart/zms_206us_4.cpp) | - | 13 | 10 |
| [zemismart.zms_208us_2](../devices/zemismart/zms_208us_2.cpp) | - | 3 | 8 |
| [zemismart.zms_208us_3](../devices/zemismart/zms_208us_3.cpp) | - | 4 | 8 |
| [zemismart.zmz609_2](../devices/zemismart/zmz609_2.cpp) | - | 13 | 10 |
| [zemismart.zn_usc1u_ht](../devices/zemismart/zn_usc1u_ht.cpp) | - | 1 | 8 |
| [zen.zen_01_w](../devices/zen/zen_01_w.cpp) | battery, heating, local_temperature, voltage | 0 | 6 |
| [zipato.rgbw2_zbee27](../devices/zipato/rgbw2_zbee27.cpp) | level, mired, switch | 0 | 6 |
| [zorro_alert.zr360cdb](../devices/zorro_alert/zr360cdb.cpp) | - | 4 | 8 |
| [zsviot.pn16](../devices/zsviot/pn16.cpp) | - | 21 | 8 |
| [zsviot.pn6](../devices/zsviot/pn6.cpp) | - | 11 | 8 |
| [zunzunbee.sswz8t](../devices/zunzunbee/sswz8t.cpp) | battery, temperature | 0 | 7 |
| [zyxh.ts0601_switch_12](../devices/zyxh/ts0601_switch_12.cpp) | - | 12 | 8 |
| [zyxh.ts0601_switch_8](../devices/zyxh/ts0601_switch_8.cpp) | - | 8 | 8 |
| [zyxh.zyxh_switch_24](../devices/zyxh/zyxh_switch_24.cpp) | - | 24 | 8 |
