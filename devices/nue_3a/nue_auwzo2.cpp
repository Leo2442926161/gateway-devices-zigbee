ZB_DEVICE("Nue / 3A", "NUE-AUWZO2")
ZB_FINGERPRINT(R"fp({"type":"Router","manufacturerName":"3A Smart Home DE","modelID":"LXN-2S27LX1.0","endpoints":[{"ID":1,"profileID":49246,"deviceID":0,"inputClusters":[0,4,3,6,5,4096,8],"outputClusters":[0]},{"ID":2,"profileID":49246,"deviceID":0,"inputClusters":[0,4,3,6,5,4096,8],"outputClusters":[0]}]})fp")

ZB_ENDPOINT(1, "Left")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(1), OnOff, OnOff)

ZB_ENDPOINT(2, "Right")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(2), OnOff, OnOff)
