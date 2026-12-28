ZB_DEVICE("Nue / 3A", "HGZB-42")
ZB_MODEL("FNB56-ZSW02LX2.0")
ZB_FINGERPRINT(R"fp({"type":"Router","manufacturerName":"3A Smart Home DE","modelID":"LXN-2S27LX1.0","endpoints":[{"ID":11,"profileID":49246,"deviceID":0,"inputClusters":[0,4,3,6,5,4096,8],"outputClusters":[25]},{"ID":12,"profileID":49246,"deviceID":0,"inputClusters":[0,4,3,6,5,8],"outputClusters":[25]}]})fp")

ZB_ENDPOINT(11, "Top")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(11), OnOff, OnOff)

ZB_ENDPOINT(12, "Bottom")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(12), OnOff, OnOff)
