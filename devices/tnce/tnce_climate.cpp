ZB_DEVICE("TNCE", "TNCE_CLIMATE")
ZB_FINGERPRINT(R"fp({"type":"EndDevice","manufacturerName":"TELINK","modelID":"TLSR82xx","endpoints":[{"ID":1,"profileID":260,"deviceID":770,"inputClusters":[0,3,32,1026,1029,1],"outputClusters":[25]}]})fp")
ZB_RULES(battery, humidity, temperature)
