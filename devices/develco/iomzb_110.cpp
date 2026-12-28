ZB_DEVICE("Develco", "IOMZB-110")
ZB_MODEL("IOMZB-110")

ZB_ENDPOINT(116, "Channel 11")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(116), OnOff, OnOff)

ZB_ENDPOINT(117, "Channel 12")
ZB_RELAY("Power")
ZB_GET("state", Endpoint(117), OnOff, OnOff)
