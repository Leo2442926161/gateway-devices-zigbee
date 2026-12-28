ZB_DEVICE("Heiman", "HS3DS")
ZB_MODEL("DoorSensor-N")
ZB_MODEL("DoorSensor-N-3.0")
ZB_RULES(battery, contact, low_battery, tamper, voltage)

ZB_BIND(Endpoint(1), PowerConfiguration)
ZB_REPORT(Endpoint(1), PowerConfiguration, BatteryPercentageRemaining, MinSeconds(3600), MaxSeconds(65000), HalfPercent(0))
ZB_READ(Endpoint(1), PowerConfiguration, BatteryPercentageRemaining)
ZB_GET("battery", Endpoint(1), PowerConfiguration, BatteryPercentageRemaining)

ZB_DECODE
{
    if (cluster == zcl::IasZone::Id)
    {
        return DecodeZoneNotification(profile, zcl, property);
    }
    return DecodeStandardFrame(profile, cluster, zcl, property);
}
