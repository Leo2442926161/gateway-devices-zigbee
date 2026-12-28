ZB_DEVICE("Vesternet", "VES-ZB-SWI-015")
ZB_FINGERPRINT(R"fp({"modelID":"ON/OFF(2CH)","softwareBuildID":"2.5.3_r2"})fp")
ZB_FINGERPRINT(R"fp({"modelID":"ON/OFF(2CH)","softwareBuildID":"2.9.2_r3"})fp")

ZB_ENDPOINT(1, "Channel 1")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Channel 2")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
