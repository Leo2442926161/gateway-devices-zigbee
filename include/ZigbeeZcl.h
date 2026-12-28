#pragma once

#include <cstdint>

// Zigbee Cluster Library (07-5123, revision 8) and supplementary public cluster IDs.
// Each attribute carries its cluster ID, local ID and wire type. Client fields are separate.
// These are compile-time constants. No registry or string table is allocated.
namespace zigbee::zcl {

enum class Type : uint8_t
{
    NoData = 0x00,
    Data8 = 0x08,
    Data16 = 0x09,
    Data24 = 0x0A,
    Data32 = 0x0B,
    Data40 = 0x0C,
    Data48 = 0x0D,
    Data56 = 0x0E,
    Data64 = 0x0F,
    Boolean = 0x10,
    Bitmap8 = 0x18,
    Bitmap16 = 0x19,
    Bitmap24 = 0x1A,
    Bitmap32 = 0x1B,
    Bitmap40 = 0x1C,
    Bitmap48 = 0x1D,
    Bitmap56 = 0x1E,
    Bitmap64 = 0x1F,
    Uint8 = 0x20,
    Uint16 = 0x21,
    Uint24 = 0x22,
    Uint32 = 0x23,
    Uint40 = 0x24,
    Uint48 = 0x25,
    Uint56 = 0x26,
    Uint64 = 0x27,
    Int8 = 0x28,
    Int16 = 0x29,
    Int24 = 0x2A,
    Int32 = 0x2B,
    Int40 = 0x2C,
    Int48 = 0x2D,
    Int56 = 0x2E,
    Int64 = 0x2F,
    Enum8 = 0x30,
    Enum16 = 0x31,
    Float16 = 0x38,
    Float32 = 0x39,
    Float64 = 0x3A,
    OctetString = 0x41,
    CharString = 0x42,
    LongOctetString = 0x43,
    LongCharString = 0x44,
    Array = 0x48,
    Struct = 0x4C,
    Set = 0x50,
    Bag = 0x51,
    TimeOfDay = 0xE0,
    Date = 0xE1,
    UtcTime = 0xE2,
    ClusterId = 0xE8,
    AttributeId = 0xE9,
    BacnetOid = 0xEA,
    IeeeAddress = 0xF0,
    Key128 = 0xF1,
    Unknown = 0xFF,
};

struct Attribute
{
    uint16_t cluster;
    uint16_t id;
    Type type;

    constexpr bool Matches(uint16_t clusterId, uint16_t attributeId, uint8_t wireType) const
    {
        return cluster == clusterId && id == attributeId && static_cast<uint8_t>(type) == wireType;
    }
};

namespace Global {
inline constexpr uint16_t ClusterRevision = 0xFFFD;
inline constexpr uint16_t ReportingStatus = 0xFFFE;
inline constexpr Type ClusterRevisionType = Type::Uint16;
inline constexpr Type ReportingStatusType = Type::Enum8;
} // namespace Global

enum class Command : uint8_t
{
    ReadAttributes = 0x00,
    ReadAttributesRsp = 0x01,
    WriteAttributes = 0x02,
    WriteAttributesUndivided = 0x03,
    WriteAttributesRsp = 0x04,
    WriteAttributesNoResponse = 0x05,
    ConfigureReporting = 0x06,
    ConfigureReportingRsp = 0x07,
    ReadReportingConfiguration = 0x08,
    ReadReportingConfigurationRsp = 0x09,
    ReportAttributes = 0x0A,
    DefaultResponse = 0x0B,
    DiscoverAttributes = 0x0C,
    DiscoverAttributesRsp = 0x0D,
    ReadAttributesStructured = 0x0E,
    WriteAttributesStructured = 0x0F,
    WriteAttributesStructuredRsp = 0x10,
    DiscoverCommandsReceived = 0x11,
    DiscoverCommandsReceivedRsp = 0x12,
    DiscoverCommandsGenerated = 0x13,
    DiscoverCommandsGeneratedRsp = 0x14,
    DiscoverAttributeExtended = 0x15,
    DiscoverAttributeExtendedRsp = 0x16,
};

namespace Basic {
inline constexpr uint16_t Id = 0x0000;
inline constexpr Attribute ZclVersion{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute AppVersion{ Id, 0x0001, Type::Uint8 };
inline constexpr Attribute StackVersion{ Id, 0x0002, Type::Uint8 };
inline constexpr Attribute HwVersion{ Id, 0x0003, Type::Uint8 };
inline constexpr Attribute ManufacturerName{ Id, 0x0004, Type::CharString };
inline constexpr Attribute ModelIdentifier{ Id, 0x0005, Type::CharString };
inline constexpr Attribute DateCode{ Id, 0x0006, Type::CharString };
inline constexpr Attribute PowerSource{ Id, 0x0007, Type::Enum8 };
inline constexpr Attribute GenericDeviceClass{ Id, 0x0008, Type::Enum8 };
inline constexpr Attribute GenericDeviceType{ Id, 0x0009, Type::Enum8 };
inline constexpr Attribute ProductCode{ Id, 0x000A, Type::OctetString };
inline constexpr Attribute ProductUrl{ Id, 0x000B, Type::CharString };
inline constexpr Attribute ManufacturerVersionDetails{ Id, 0x000C, Type::CharString };
inline constexpr Attribute SerialNumber{ Id, 0x000D, Type::CharString };
inline constexpr Attribute ProductLabel{ Id, 0x000E, Type::CharString };
inline constexpr Attribute LocationDesc{ Id, 0x0010, Type::CharString };
inline constexpr Attribute PhysicalEnv{ Id, 0x0011, Type::Enum8 };
inline constexpr Attribute DeviceEnabled{ Id, 0x0012, Type::Boolean };
inline constexpr Attribute AlarmMask{ Id, 0x0013, Type::Bitmap8 };
inline constexpr Attribute DisableLocalConfig{ Id, 0x0014, Type::Bitmap8 };
inline constexpr Attribute SwBuildId{ Id, 0x4000, Type::CharString };
} // namespace Basic

namespace PowerConfiguration {
inline constexpr uint16_t Id = 0x0001;
inline constexpr Attribute MainsVoltage{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MainsFrequency{ Id, 0x0001, Type::Uint8 };
inline constexpr Attribute MainsAlarmMask{ Id, 0x0010, Type::Bitmap8 };
inline constexpr Attribute MainsVoltMinThres{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute MainsVoltMaxThres{ Id, 0x0012, Type::Uint16 };
inline constexpr Attribute MainsVoltageDwellTripPoint{ Id, 0x0013, Type::Uint16 };
inline constexpr Attribute BatteryVoltage{ Id, 0x0020, Type::Uint8 };
inline constexpr Attribute BatteryPercentageRemaining{ Id, 0x0021, Type::Uint8 };
inline constexpr Attribute BatteryManufacturer{ Id, 0x0030, Type::CharString };
inline constexpr Attribute BatterySize{ Id, 0x0031, Type::Enum8 };
inline constexpr Attribute BatteryAHrRating{ Id, 0x0032, Type::Uint16 };
inline constexpr Attribute BatteryQuantity{ Id, 0x0033, Type::Uint8 };
inline constexpr Attribute BatteryRatedVoltage{ Id, 0x0034, Type::Uint8 };
inline constexpr Attribute BatteryAlarmMask{ Id, 0x0035, Type::Bitmap8 };
inline constexpr Attribute BatteryVoltMinThres{ Id, 0x0036, Type::Uint8 };
inline constexpr Attribute BatteryVoltThres1{ Id, 0x0037, Type::Uint8 };
inline constexpr Attribute BatteryVoltThres2{ Id, 0x0038, Type::Uint8 };
inline constexpr Attribute BatteryVoltThres3{ Id, 0x0039, Type::Uint8 };
inline constexpr Attribute BatteryPercentMinThres{ Id, 0x003A, Type::Uint8 };
inline constexpr Attribute BatteryPercentThres1{ Id, 0x003B, Type::Uint8 };
inline constexpr Attribute BatteryPercentThres2{ Id, 0x003C, Type::Uint8 };
inline constexpr Attribute BatteryPercentThres3{ Id, 0x003D, Type::Uint8 };
inline constexpr Attribute BatteryAlarmState{ Id, 0x003E, Type::Bitmap32 };
inline constexpr Attribute Battery2Voltage{ Id, 0x0040, Type::Uint8 };
inline constexpr Attribute Battery2PercentageRemaining{ Id, 0x0041, Type::Uint8 };
inline constexpr Attribute Battery2Manufacturer{ Id, 0x0050, Type::CharString };
inline constexpr Attribute Battery2Size{ Id, 0x0051, Type::Enum8 };
inline constexpr Attribute Battery2AHrRating{ Id, 0x0052, Type::Uint16 };
inline constexpr Attribute Battery2Quantity{ Id, 0x0053, Type::Uint8 };
inline constexpr Attribute Battery2RatedVoltage{ Id, 0x0054, Type::Uint8 };
inline constexpr Attribute Battery2AlarmMask{ Id, 0x0055, Type::Bitmap8 };
inline constexpr Attribute Battery2VoltMinThres{ Id, 0x0056, Type::Uint8 };
inline constexpr Attribute Battery2VoltThres1{ Id, 0x0057, Type::Uint8 };
inline constexpr Attribute Battery2VoltThres2{ Id, 0x0058, Type::Uint8 };
inline constexpr Attribute Battery2VoltThres3{ Id, 0x0059, Type::Uint8 };
inline constexpr Attribute Battery2PercentMinThres{ Id, 0x005A, Type::Uint8 };
inline constexpr Attribute Battery2PercentThres1{ Id, 0x005B, Type::Uint8 };
inline constexpr Attribute Battery2PercentThres2{ Id, 0x005C, Type::Uint8 };
inline constexpr Attribute Battery2PercentThres3{ Id, 0x005D, Type::Uint8 };
inline constexpr Attribute Battery2AlarmState{ Id, 0x005E, Type::Bitmap32 };
inline constexpr Attribute Battery3Voltage{ Id, 0x0060, Type::Uint8 };
inline constexpr Attribute Battery3PercentageRemaining{ Id, 0x0061, Type::Uint8 };
inline constexpr Attribute Battery3Manufacturer{ Id, 0x0070, Type::CharString };
inline constexpr Attribute Battery3Size{ Id, 0x0071, Type::Enum8 };
inline constexpr Attribute Battery3AHrRating{ Id, 0x0072, Type::Uint16 };
inline constexpr Attribute Battery3Quantity{ Id, 0x0073, Type::Uint8 };
inline constexpr Attribute Battery3RatedVoltage{ Id, 0x0074, Type::Uint8 };
inline constexpr Attribute Battery3AlarmMask{ Id, 0x0075, Type::Bitmap8 };
inline constexpr Attribute Battery3VoltMinThres{ Id, 0x0076, Type::Uint8 };
inline constexpr Attribute Battery3VoltThres1{ Id, 0x0077, Type::Uint8 };
inline constexpr Attribute Battery3VoltThres2{ Id, 0x0078, Type::Uint8 };
inline constexpr Attribute Battery3VoltThres3{ Id, 0x0079, Type::Uint8 };
inline constexpr Attribute Battery3PercentMinThres{ Id, 0x007A, Type::Uint8 };
inline constexpr Attribute Battery3PercentThres1{ Id, 0x007B, Type::Uint8 };
inline constexpr Attribute Battery3PercentThres2{ Id, 0x007C, Type::Uint8 };
inline constexpr Attribute Battery3PercentThres3{ Id, 0x007D, Type::Uint8 };
inline constexpr Attribute Battery3AlarmState{ Id, 0x007E, Type::Bitmap32 };
} // namespace PowerConfiguration

namespace DeviceTemperature {
inline constexpr uint16_t Id = 0x0002;
inline constexpr Attribute CurrentTemperature{ Id, 0x0000, Type::Int16 };
inline constexpr Attribute MinTempExperienced{ Id, 0x0001, Type::Int16 };
inline constexpr Attribute MaxTempExperienced{ Id, 0x0002, Type::Int16 };
inline constexpr Attribute OverTempTotalDwell{ Id, 0x0003, Type::Uint16 };
inline constexpr Attribute DevTempAlarmMask{ Id, 0x0010, Type::Bitmap8 };
inline constexpr Attribute LowTempThres{ Id, 0x0011, Type::Int16 };
inline constexpr Attribute HighTempThres{ Id, 0x0012, Type::Int16 };
inline constexpr Attribute LowTempDwellTripPoint{ Id, 0x0013, Type::Uint24 };
inline constexpr Attribute HighTempDwellTripPoint{ Id, 0x0014, Type::Uint24 };
} // namespace DeviceTemperature

namespace Identify {
inline constexpr uint16_t Id = 0x0003;
inline constexpr Attribute IdentifyTime{ Id, 0x0000, Type::Uint16 };
} // namespace Identify

namespace Groups {
inline constexpr uint16_t Id = 0x0004;
inline constexpr Attribute NameSupport{ Id, 0x0000, Type::Bitmap8 };
} // namespace Groups

namespace Scenes {
inline constexpr uint16_t Id = 0x0005;
inline constexpr Attribute Count{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute CurrentScene{ Id, 0x0001, Type::Uint8 };
inline constexpr Attribute CurrentGroup{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute SceneValid{ Id, 0x0003, Type::Boolean };
inline constexpr Attribute NameSupport{ Id, 0x0004, Type::Bitmap8 };
inline constexpr Attribute LastConfiguredBy{ Id, 0x0005, Type::IeeeAddress };
} // namespace Scenes

namespace OnOff {
inline constexpr uint16_t Id = 0x0006;
inline constexpr Attribute OnOff{ Id, 0x0000, Type::Boolean };
inline constexpr Attribute GlobalSceneControl{ Id, 0x4000, Type::Boolean };
inline constexpr Attribute OnTime{ Id, 0x4001, Type::Uint16 };
inline constexpr Attribute OffWaitTime{ Id, 0x4002, Type::Uint16 };
inline constexpr Attribute StartUpOnOff{ Id, 0x4003, Type::Enum8 };
} // namespace OnOff

namespace OnOffConfiguration {
inline constexpr uint16_t Id = 0x0007;
inline constexpr Attribute SwitchType{ Id, 0x0000, Type::Enum8 };
inline constexpr Attribute SwitchActions{ Id, 0x0010, Type::Enum8 };
} // namespace OnOffConfiguration

namespace LevelControl {
inline constexpr uint16_t Id = 0x0008;
inline constexpr Attribute CurrentLevel{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute RemainingTime{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MinLevel{ Id, 0x0002, Type::Uint8 };
inline constexpr Attribute MaxLevel{ Id, 0x0003, Type::Uint8 };
inline constexpr Attribute CurrentFrequency{ Id, 0x0004, Type::Uint16 };
inline constexpr Attribute MinFrequency{ Id, 0x0005, Type::Uint16 };
inline constexpr Attribute MaxFrequency{ Id, 0x0006, Type::Uint16 };
inline constexpr Attribute Options{ Id, 0x000F, Type::Bitmap8 };
inline constexpr Attribute OnOffTransitionTime{ Id, 0x0010, Type::Uint16 };
inline constexpr Attribute OnLevel{ Id, 0x0011, Type::Uint8 };
inline constexpr Attribute OnTransitionTime{ Id, 0x0012, Type::Uint16 };
inline constexpr Attribute OffTransitionTime{ Id, 0x0013, Type::Uint16 };
inline constexpr Attribute DefaultMoveRate{ Id, 0x0014, Type::Uint8 };
inline constexpr Attribute StartUpCurrentLevel{ Id, 0x4000, Type::Uint8 };
} // namespace LevelControl

namespace Alarms {
inline constexpr uint16_t Id = 0x0009;
inline constexpr Attribute AlarmCount{ Id, 0x0000, Type::Uint16 };
} // namespace Alarms

namespace Time {
inline constexpr uint16_t Id = 0x000A;
inline constexpr Attribute Time{ Id, 0x0000, Type::UtcTime };
inline constexpr Attribute TimeStatus{ Id, 0x0001, Type::Bitmap8 };
inline constexpr Attribute TimeZone{ Id, 0x0002, Type::Int32 };
inline constexpr Attribute DstStart{ Id, 0x0003, Type::Uint32 };
inline constexpr Attribute DstEnd{ Id, 0x0004, Type::Uint32 };
inline constexpr Attribute DstShift{ Id, 0x0005, Type::Int32 };
inline constexpr Attribute StandardTime{ Id, 0x0006, Type::Uint32 };
inline constexpr Attribute LocalTime{ Id, 0x0007, Type::Uint32 };
inline constexpr Attribute LastSetTime{ Id, 0x0008, Type::UtcTime };
inline constexpr Attribute ValidUntilTime{ Id, 0x0009, Type::UtcTime };
} // namespace Time

namespace RSSILocation {
inline constexpr uint16_t Id = 0x000B;
inline constexpr Attribute Type{ Id, 0x0000, Type::Data8 };
inline constexpr Attribute Method{ Id, 0x0001, Type::Enum8 };
inline constexpr Attribute Age{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute QualityMeasure{ Id, 0x0003, Type::Uint8 };
inline constexpr Attribute NumOfDevices{ Id, 0x0004, Type::Uint8 };
inline constexpr Attribute Coordinate1{ Id, 0x0010, Type::Int16 };
inline constexpr Attribute Coordinate2{ Id, 0x0011, Type::Int16 };
inline constexpr Attribute Coordinate3{ Id, 0x0012, Type::Int16 };
inline constexpr Attribute Power{ Id, 0x0013, Type::Int16 };
inline constexpr Attribute PathLossExponent{ Id, 0x0014, Type::Uint16 };
inline constexpr Attribute ReportingPeriod{ Id, 0x0015, Type::Uint16 };
inline constexpr Attribute CalculationPeriod{ Id, 0x0016, Type::Uint16 };
inline constexpr Attribute NumberRssiMeasurements{ Id, 0x0017, Type::Uint8 };
} // namespace RSSILocation

namespace AnalogInput {
inline constexpr uint16_t Id = 0x000C;
inline constexpr Attribute Description{ Id, 0x001C, Type::CharString };
inline constexpr Attribute MaxPresentValue{ Id, 0x0041, Type::Float32 };
inline constexpr Attribute MinPresentValue{ Id, 0x0045, Type::Float32 };
inline constexpr Attribute OutOfService{ Id, 0x0051, Type::Boolean };
inline constexpr Attribute PresentValue{ Id, 0x0055, Type::Float32 };
inline constexpr Attribute Reliability{ Id, 0x0067, Type::Enum8 };
inline constexpr Attribute Resolution{ Id, 0x006A, Type::Float32 };
inline constexpr Attribute StatusFlags{ Id, 0x006F, Type::Bitmap8 };
inline constexpr Attribute EngineeringUnits{ Id, 0x0075, Type::Enum16 };
inline constexpr Attribute ApplicationType{ Id, 0x0100, Type::Uint32 };
} // namespace AnalogInput

namespace AnalogOutput {
inline constexpr uint16_t Id = 0x000D;
inline constexpr Attribute Description{ Id, 0x001C, Type::CharString };
inline constexpr Attribute MaxPresentValue{ Id, 0x0041, Type::Float32 };
inline constexpr Attribute MinPresentValue{ Id, 0x0045, Type::Float32 };
inline constexpr Attribute OutOfService{ Id, 0x0051, Type::Boolean };
inline constexpr Attribute PresentValue{ Id, 0x0055, Type::Float32 };
inline constexpr Attribute Reliability{ Id, 0x0067, Type::Enum8 };
inline constexpr Attribute RelinquishDefault{ Id, 0x0068, Type::Float32 };
inline constexpr Attribute Resolution{ Id, 0x006A, Type::Float32 };
inline constexpr Attribute StatusFlags{ Id, 0x006F, Type::Bitmap8 };
inline constexpr Attribute EngineeringUnits{ Id, 0x0075, Type::Enum16 };
inline constexpr Attribute ApplicationType{ Id, 0x0100, Type::Uint32 };
} // namespace AnalogOutput

namespace AnalogValue {
inline constexpr uint16_t Id = 0x000E;
inline constexpr Attribute Description{ Id, 0x001C, Type::CharString };
inline constexpr Attribute OutOfService{ Id, 0x0051, Type::Boolean };
inline constexpr Attribute PresentValue{ Id, 0x0055, Type::Float32 };
inline constexpr Attribute Reliability{ Id, 0x0067, Type::Enum8 };
inline constexpr Attribute RelinquishDefault{ Id, 0x0068, Type::Float32 };
inline constexpr Attribute StatusFlags{ Id, 0x006F, Type::Bitmap8 };
inline constexpr Attribute EngineeringUnits{ Id, 0x0075, Type::Enum16 };
inline constexpr Attribute ApplicationType{ Id, 0x0100, Type::Uint32 };
} // namespace AnalogValue

namespace BinaryInput {
inline constexpr uint16_t Id = 0x000F;
inline constexpr Attribute ActiveText{ Id, 0x0004, Type::CharString };
inline constexpr Attribute Description{ Id, 0x001C, Type::CharString };
inline constexpr Attribute InactiveText{ Id, 0x002E, Type::CharString };
inline constexpr Attribute OutOfService{ Id, 0x0051, Type::Boolean };
inline constexpr Attribute Polarity{ Id, 0x0054, Type::Enum8 };
inline constexpr Attribute PresentValue{ Id, 0x0055, Type::Boolean };
inline constexpr Attribute Reliability{ Id, 0x0067, Type::Enum8 };
inline constexpr Attribute StatusFlags{ Id, 0x006F, Type::Bitmap8 };
inline constexpr Attribute ApplicationType{ Id, 0x0100, Type::Uint32 };
} // namespace BinaryInput

namespace BinaryOutput {
inline constexpr uint16_t Id = 0x0010;
inline constexpr Attribute ActiveText{ Id, 0x0004, Type::CharString };
inline constexpr Attribute Description{ Id, 0x001C, Type::CharString };
inline constexpr Attribute InactiveText{ Id, 0x002E, Type::CharString };
inline constexpr Attribute MinimumOffTime{ Id, 0x0042, Type::Uint32 };
inline constexpr Attribute MinimumOnTime{ Id, 0x0043, Type::Uint32 };
inline constexpr Attribute OutOfService{ Id, 0x0051, Type::Boolean };
inline constexpr Attribute Polarity{ Id, 0x0054, Type::Enum8 };
inline constexpr Attribute PresentValue{ Id, 0x0055, Type::Boolean };
inline constexpr Attribute Reliability{ Id, 0x0067, Type::Enum8 };
inline constexpr Attribute RelinquishDefault{ Id, 0x0068, Type::Boolean };
inline constexpr Attribute StatusFlags{ Id, 0x006F, Type::Bitmap8 };
inline constexpr Attribute ApplicationType{ Id, 0x0100, Type::Uint32 };
} // namespace BinaryOutput

namespace BinaryValue {
inline constexpr uint16_t Id = 0x0011;
inline constexpr Attribute ActiveText{ Id, 0x0004, Type::CharString };
inline constexpr Attribute Description{ Id, 0x001C, Type::CharString };
inline constexpr Attribute InactiveText{ Id, 0x002E, Type::CharString };
inline constexpr Attribute MinimumOffTime{ Id, 0x0042, Type::Uint32 };
inline constexpr Attribute MinimumOnTime{ Id, 0x0043, Type::Uint32 };
inline constexpr Attribute OutOfService{ Id, 0x0051, Type::Boolean };
inline constexpr Attribute PresentValue{ Id, 0x0055, Type::Boolean };
inline constexpr Attribute Reliability{ Id, 0x0067, Type::Enum8 };
inline constexpr Attribute RelinquishDefault{ Id, 0x0068, Type::Boolean };
inline constexpr Attribute StatusFlags{ Id, 0x006F, Type::Bitmap8 };
inline constexpr Attribute ApplicationType{ Id, 0x0100, Type::Uint32 };
} // namespace BinaryValue

namespace MultistateInput {
inline constexpr uint16_t Id = 0x0012;
inline constexpr Attribute StateText{ Id, 0x000E, Type::Array };
inline constexpr Attribute Description{ Id, 0x001C, Type::CharString };
inline constexpr Attribute NumberOfStates{ Id, 0x004A, Type::Uint16 };
inline constexpr Attribute OutOfService{ Id, 0x0051, Type::Boolean };
inline constexpr Attribute PresentValue{ Id, 0x0055, Type::Uint16 };
inline constexpr Attribute Reliability{ Id, 0x0067, Type::Enum8 };
inline constexpr Attribute StatusFlags{ Id, 0x006F, Type::Bitmap8 };
inline constexpr Attribute ApplicationType{ Id, 0x0100, Type::Uint32 };
} // namespace MultistateInput

namespace MultistateOutput {
inline constexpr uint16_t Id = 0x0013;
inline constexpr Attribute StateText{ Id, 0x000E, Type::Array };
inline constexpr Attribute Description{ Id, 0x001C, Type::CharString };
inline constexpr Attribute NumberOfStates{ Id, 0x004A, Type::Uint16 };
inline constexpr Attribute OutOfService{ Id, 0x0051, Type::Boolean };
inline constexpr Attribute PresentValue{ Id, 0x0055, Type::Uint16 };
inline constexpr Attribute Reliability{ Id, 0x0067, Type::Enum8 };
inline constexpr Attribute RelinquishDefault{ Id, 0x0068, Type::Uint16 };
inline constexpr Attribute StatusFlags{ Id, 0x006F, Type::Bitmap8 };
inline constexpr Attribute ApplicationType{ Id, 0x0100, Type::Uint32 };
} // namespace MultistateOutput

namespace MultistateValue {
inline constexpr uint16_t Id = 0x0014;
inline constexpr Attribute StateText{ Id, 0x000E, Type::Array };
inline constexpr Attribute Description{ Id, 0x001C, Type::CharString };
inline constexpr Attribute NumberOfStates{ Id, 0x004A, Type::Uint16 };
inline constexpr Attribute OutOfService{ Id, 0x0051, Type::Boolean };
inline constexpr Attribute PresentValue{ Id, 0x0055, Type::Uint16 };
inline constexpr Attribute Reliability{ Id, 0x0067, Type::Enum8 };
inline constexpr Attribute RelinquishDefault{ Id, 0x0068, Type::Uint16 };
inline constexpr Attribute StatusFlags{ Id, 0x006F, Type::Bitmap8 };
inline constexpr Attribute ApplicationType{ Id, 0x0100, Type::Uint32 };
} // namespace MultistateValue

namespace Commissioning {
inline constexpr uint16_t Id = 0x0015;
inline constexpr Attribute ShortAddress{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute ExtendedPanId{ Id, 0x0001, Type::IeeeAddress };
inline constexpr Attribute PanId{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute ChannelMask{ Id, 0x0003, Type::Bitmap32 };
inline constexpr Attribute ProtocolVersion{ Id, 0x0004, Type::Uint8 };
inline constexpr Attribute StackProfile{ Id, 0x0005, Type::Uint8 };
inline constexpr Attribute StartupControl{ Id, 0x0006, Type::Enum8 };
inline constexpr Attribute TrustCenterAddress{ Id, 0x0010, Type::IeeeAddress };
inline constexpr Attribute TrustCenterMasterKey{ Id, 0x0011, Type::Key128 };
inline constexpr Attribute NetworkKey{ Id, 0x0012, Type::Key128 };
inline constexpr Attribute UseInsecureJoin{ Id, 0x0013, Type::Boolean };
inline constexpr Attribute PreconfiguredLinkKey{ Id, 0x0014, Type::Key128 };
inline constexpr Attribute NetworkKeySeqNum{ Id, 0x0015, Type::Uint8 };
inline constexpr Attribute NetworkKeyType{ Id, 0x0016, Type::Enum8 };
inline constexpr Attribute NetworkManagerAddress{ Id, 0x0017, Type::Uint16 };
inline constexpr Attribute ScanAttempts{ Id, 0x0020, Type::Uint8 };
inline constexpr Attribute TimeBetweenScans{ Id, 0x0021, Type::Uint16 };
inline constexpr Attribute RejoinInterval{ Id, 0x0022, Type::Uint16 };
inline constexpr Attribute MaxRejoinInterval{ Id, 0x0023, Type::Uint16 };
inline constexpr Attribute IndirectPollRate{ Id, 0x0030, Type::Uint16 };
inline constexpr Attribute ParentRetryThreshold{ Id, 0x0031, Type::Uint8 };
inline constexpr Attribute ConcentratorFlag{ Id, 0x0040, Type::Boolean };
inline constexpr Attribute ConcentratorRadius{ Id, 0x0041, Type::Uint8 };
inline constexpr Attribute ConcentratorDiscoveryTime{ Id, 0x0042, Type::Uint8 };
} // namespace Commissioning

namespace Partition {
inline constexpr uint16_t Id = 0x0016;
inline constexpr Attribute MaximumIncomingTransferSize{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MaximumOutgoingTransferSize{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute PartitionedFrameSize{ Id, 0x0002, Type::Uint8 };
inline constexpr Attribute LargeFrameSize{ Id, 0x0003, Type::Uint16 };
inline constexpr Attribute NumberOfAckFrame{ Id, 0x0004, Type::Uint8 };
inline constexpr Attribute NackTimeout{ Id, 0x0005, Type::Uint16 };
inline constexpr Attribute InterframeDelay{ Id, 0x0006, Type::Uint8 };
inline constexpr Attribute NumberOfSendRetries{ Id, 0x0007, Type::Uint8 };
inline constexpr Attribute SenderTimeout{ Id, 0x0008, Type::Uint16 };
inline constexpr Attribute ReceiverTimeout{ Id, 0x0009, Type::Uint16 };
} // namespace Partition

namespace OtaUpgrade {
inline constexpr uint16_t Id = 0x0019;
namespace Client {
inline constexpr Attribute UpgradeServerId{ Id, 0x0000, Type::IeeeAddress };
inline constexpr Attribute FileOffset{ Id, 0x0001, Type::Uint32 };
inline constexpr Attribute CurrentFileVersion{ Id, 0x0002, Type::Uint32 };
inline constexpr Attribute CurrentZigbeeStackVersion{ Id, 0x0003, Type::Uint16 };
inline constexpr Attribute DownloadedFileVersion{ Id, 0x0004, Type::Uint32 };
inline constexpr Attribute DownloadedZigbeeStackVersion{ Id, 0x0005, Type::Uint16 };
inline constexpr Attribute ImageUpgradeStatus{ Id, 0x0006, Type::Enum8 };
inline constexpr Attribute ManufacturerId{ Id, 0x0007, Type::Uint16 };
inline constexpr Attribute ImageTypeId{ Id, 0x0008, Type::Uint16 };
inline constexpr Attribute MinimumBlockReqDelay{ Id, 0x0009, Type::Uint16 };
inline constexpr Attribute ImageStamp{ Id, 0x000A, Type::Uint32 };
inline constexpr Attribute UpgradeActivationPolicy{ Id, 0x000B, Type::Enum8 };
inline constexpr Attribute UpgradeTimeoutPolicy{ Id, 0x000C, Type::Enum8 };
} // namespace Client
} // namespace OtaUpgrade

namespace PowerProfile {
inline constexpr uint16_t Id = 0x001A;
inline constexpr Attribute TotalProfileNum{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute MultipleScheduling{ Id, 0x0001, Type::Boolean };
inline constexpr Attribute EnergyFormatting{ Id, 0x0002, Type::Bitmap8 };
inline constexpr Attribute EnergyRemote{ Id, 0x0003, Type::Boolean };
inline constexpr Attribute ScheduleMode{ Id, 0x0004, Type::Bitmap8 };
} // namespace PowerProfile

namespace ApplianceControl {
inline constexpr uint16_t Id = 0x001B;
inline constexpr Attribute StartTime{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute FinishTime{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute RemainingTime{ Id, 0x0002, Type::Uint16 };
} // namespace ApplianceControl

namespace PulseWidthModulation {
inline constexpr uint16_t Id = 0x001C;
inline constexpr Attribute CurrentLevel{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute MinLevel{ Id, 0x0002, Type::Uint8 };
inline constexpr Attribute MaxLevel{ Id, 0x0003, Type::Uint8 };
inline constexpr Attribute CurrentFrequency{ Id, 0x0004, Type::Uint16 };
inline constexpr Attribute MinFrequency{ Id, 0x0005, Type::Uint16 };
inline constexpr Attribute MaxFrequency{ Id, 0x0006, Type::Uint16 };
} // namespace PulseWidthModulation

namespace PollControl {
inline constexpr uint16_t Id = 0x0020;
inline constexpr Attribute CheckinInterval{ Id, 0x0000, Type::Uint32 };
inline constexpr Attribute LongPollInterval{ Id, 0x0001, Type::Uint32 };
inline constexpr Attribute ShortPollInterval{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute FastPollTimeout{ Id, 0x0003, Type::Uint16 };
inline constexpr Attribute CheckinIntervalMin{ Id, 0x0004, Type::Uint32 };
inline constexpr Attribute LongPollIntervalMin{ Id, 0x0005, Type::Uint32 };
inline constexpr Attribute FastPollTimeoutMax{ Id, 0x0006, Type::Uint16 };
} // namespace PollControl

namespace GreenPowerProxy {
inline constexpr uint16_t Id = 0x0021;
inline constexpr Attribute MaxSinkTableEntries{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute SinkTable{ Id, 0x0001, Type::LongOctetString };
inline constexpr Attribute CommunicationMode{ Id, 0x0002, Type::Bitmap8 };
inline constexpr Attribute CommissioningExitMode{ Id, 0x0003, Type::Bitmap8 };
inline constexpr Attribute CommissioningWindow{ Id, 0x0004, Type::Uint16 };
inline constexpr Attribute SecurityLevel{ Id, 0x0005, Type::Bitmap8 };
inline constexpr Attribute Functionality{ Id, 0x0006, Type::Bitmap24 };
inline constexpr Attribute ActiveFunctionality{ Id, 0x0007, Type::Bitmap24 };
inline constexpr Attribute GpSharedSecurityKeyType{ Id, 0x0020, Type::Bitmap8 };
inline constexpr Attribute GpSharedSecurityKey{ Id, 0x0021, Type::Key128 };
inline constexpr Attribute LinkKey{ Id, 0x0022, Type::Key128 };
namespace Client {
inline constexpr Attribute GppMaxTableEntries{ Id, 0x0010, Type::Uint8 };
inline constexpr Attribute GppProxyTable{ Id, 0x0011, Type::LongOctetString };
inline constexpr Attribute GpClientGppNotificationRetryNumber{ Id, 0x0012, Type::Uint8 };
inline constexpr Attribute GpClientGppNotificationRetryTimer{ Id, 0x0013, Type::Uint8 };
inline constexpr Attribute GpClientGppMaxSearchCounter{ Id, 0x0014, Type::Uint8 };
inline constexpr Attribute GpClientGppBlockedGpdId{ Id, 0x0015, Type::LongOctetString };
inline constexpr Attribute GppFunctionality{ Id, 0x0016, Type::Bitmap24 };
inline constexpr Attribute GppActiveFunctionality{ Id, 0x0017, Type::Bitmap24 };
} // namespace Client
} // namespace GreenPowerProxy

namespace MobileDeviceConfiguration {
inline constexpr uint16_t Id = 0x0022;
inline constexpr Attribute KeepAliveTime{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute RejoinTimeout{ Id, 0x0001, Type::Uint16 };
} // namespace MobileDeviceConfiguration

namespace NeighborCleaning {
inline constexpr uint16_t Id = 0x0023;
inline constexpr Attribute NeighborCleaningTimeout{ Id, 0x0000, Type::Uint16 };
} // namespace NeighborCleaning

namespace NearestGateway {
inline constexpr uint16_t Id = 0x0024;
inline constexpr Attribute NearestGatewayAddress{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute NewMobileNode{ Id, 0x0001, Type::Uint16 };
} // namespace NearestGateway

namespace KeepAlive {
inline constexpr uint16_t Id = 0x0025;
inline constexpr Attribute TcKeepAliveBase{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute TcKeepAliveJitter{ Id, 0x0001, Type::Uint16 };
} // namespace KeepAlive

namespace ZigbeeDirectConfiguration {
inline constexpr uint16_t Id = 0x003D;
inline constexpr Attribute InterfaceState{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute AnonymousJoinTimeout{ Id, 0x0001, Type::Uint24 };
} // namespace ZigbeeDirectConfiguration

namespace ShadeConfiguration {
inline constexpr uint16_t Id = 0x0100;
inline constexpr Attribute PhysicalClosedLimit{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MotorStepSize{ Id, 0x0001, Type::Uint8 };
inline constexpr Attribute Status{ Id, 0x0002, Type::Bitmap8 };
inline constexpr Attribute ClosedLimit{ Id, 0x0010, Type::Uint16 };
inline constexpr Attribute Mode{ Id, 0x0011, Type::Enum8 };
} // namespace ShadeConfiguration

namespace DoorLock {
inline constexpr uint16_t Id = 0x0101;
inline constexpr Attribute LockState{ Id, 0x0000, Type::Enum8 };
inline constexpr Attribute LockType{ Id, 0x0001, Type::Enum8 };
inline constexpr Attribute ActuatorEnabled{ Id, 0x0002, Type::Boolean };
inline constexpr Attribute DoorState{ Id, 0x0003, Type::Enum8 };
inline constexpr Attribute DoorOpenEvents{ Id, 0x0004, Type::Uint32 };
inline constexpr Attribute DoorClosedEvents{ Id, 0x0005, Type::Uint32 };
inline constexpr Attribute OpenPeriod{ Id, 0x0006, Type::Uint16 };
inline constexpr Attribute NumOfLockRecordsSupported{ Id, 0x0010, Type::Uint16 };
inline constexpr Attribute NumOfTotalUsersSupported{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute NumOfPinUsersSupported{ Id, 0x0012, Type::Uint16 };
inline constexpr Attribute NumOfRfidUsersSupported{ Id, 0x0013, Type::Uint16 };
inline constexpr Attribute NumOfWeekDaySchedulesSupportedPerUser{ Id, 0x0014, Type::Uint8 };
inline constexpr Attribute NumOfYearDaySchedulesSupportedPerUser{ Id, 0x0015, Type::Uint8 };
inline constexpr Attribute NumOfHolidayScheduledsSupported{ Id, 0x0016, Type::Uint8 };
inline constexpr Attribute MaxPinLen{ Id, 0x0017, Type::Uint8 };
inline constexpr Attribute MinPinLen{ Id, 0x0018, Type::Uint8 };
inline constexpr Attribute MaxRfidLen{ Id, 0x0019, Type::Uint8 };
inline constexpr Attribute MinRfidLen{ Id, 0x001A, Type::Uint8 };
inline constexpr Attribute NumBiometricUsersSupported{ Id, 0x001B, Type::Uint16 };
inline constexpr Attribute EnableLogging{ Id, 0x0020, Type::Boolean };
inline constexpr Attribute Language{ Id, 0x0021, Type::CharString };
inline constexpr Attribute LedSettings{ Id, 0x0022, Type::Uint8 };
inline constexpr Attribute AutoRelockTime{ Id, 0x0023, Type::Uint32 };
inline constexpr Attribute SoundVolume{ Id, 0x0024, Type::Uint8 };
inline constexpr Attribute OperatingMode{ Id, 0x0025, Type::Enum8 };
inline constexpr Attribute SupportedOperatingModes{ Id, 0x0026, Type::Bitmap16 };
inline constexpr Attribute DefaultConfigurationRegister{ Id, 0x0027, Type::Bitmap16 };
inline constexpr Attribute EnableLocalProgramming{ Id, 0x0028, Type::Boolean };
inline constexpr Attribute EnableOneTouchLocking{ Id, 0x0029, Type::Boolean };
inline constexpr Attribute EnableInsideStatusLed{ Id, 0x002A, Type::Boolean };
inline constexpr Attribute EnablePrivacyModeButton{ Id, 0x002B, Type::Boolean };
inline constexpr Attribute WrongCodeEntryLimit{ Id, 0x0030, Type::Uint8 };
inline constexpr Attribute UserCodeTemporaryDisableTime{ Id, 0x0031, Type::Uint8 };
inline constexpr Attribute SendPinOta{ Id, 0x0032, Type::Boolean };
inline constexpr Attribute RequirePinForRfOperation{ Id, 0x0033, Type::Boolean };
inline constexpr Attribute ZigbeeSecurityLevel{ Id, 0x0034, Type::Enum8 };
inline constexpr Attribute AlarmMask{ Id, 0x0040, Type::Bitmap16 };
inline constexpr Attribute KeypadOperationEventMask{ Id, 0x0041, Type::Bitmap16 };
inline constexpr Attribute RfOperationEventMask{ Id, 0x0042, Type::Bitmap16 };
inline constexpr Attribute ManualOperationEventMask{ Id, 0x0043, Type::Bitmap16 };
inline constexpr Attribute RfidOperationEventMask{ Id, 0x0044, Type::Bitmap16 };
inline constexpr Attribute KeypadProgrammingEventMask{ Id, 0x0045, Type::Bitmap16 };
inline constexpr Attribute RfProgrammingEventMask{ Id, 0x0046, Type::Bitmap16 };
inline constexpr Attribute RfidProgrammingEventMask{ Id, 0x0047, Type::Bitmap16 };
inline constexpr Attribute BiometricOperationEventMask{ Id, 0x0048, Type::Bitmap16 };
inline constexpr Attribute BiometricProgrammingEventMask{ Id, 0x0049, Type::Bitmap16 };
} // namespace DoorLock

namespace WindowCovering {
inline constexpr uint16_t Id = 0x0102;
inline constexpr Attribute WindowCoveringType{ Id, 0x0000, Type::Enum8 };
inline constexpr Attribute PhysicalClosedLimitLift{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute PhysicalClosedLimitTilt{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute CurrentPositionLift{ Id, 0x0003, Type::Uint16 };
inline constexpr Attribute CurrentPositionTilt{ Id, 0x0004, Type::Uint16 };
inline constexpr Attribute NumberOfActuationsLift{ Id, 0x0005, Type::Uint16 };
inline constexpr Attribute NumberOfActuationsTilt{ Id, 0x0006, Type::Uint16 };
inline constexpr Attribute ConfigStatus{ Id, 0x0007, Type::Bitmap8 };
inline constexpr Attribute CurrentPositionLiftPercentage{ Id, 0x0008, Type::Uint8 };
inline constexpr Attribute CurrentPositionTiltPercentage{ Id, 0x0009, Type::Uint8 };
inline constexpr Attribute InstalledOpenLimitLift{ Id, 0x0010, Type::Uint16 };
inline constexpr Attribute InstalledClosedLimitLift{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute InstalledOpenLimitTilt{ Id, 0x0012, Type::Uint16 };
inline constexpr Attribute InstalledClosedLimitTilt{ Id, 0x0013, Type::Uint16 };
inline constexpr Attribute VelocityLift{ Id, 0x0014, Type::Uint16 };
inline constexpr Attribute AccelerationTimeLift{ Id, 0x0015, Type::Uint16 };
inline constexpr Attribute DecelerationTimeLift{ Id, 0x0016, Type::Uint16 };
inline constexpr Attribute WindowCoveringMode{ Id, 0x0017, Type::Bitmap8 };
inline constexpr Attribute IntermediateSetpointsLift{ Id, 0x0018, Type::OctetString };
inline constexpr Attribute IntermediateSetpointsTilt{ Id, 0x0019, Type::OctetString };
} // namespace WindowCovering

namespace BarrierControl {
inline constexpr uint16_t Id = 0x0103;
inline constexpr Attribute MovingState{ Id, 0x0001, Type::Enum8 };
inline constexpr Attribute SafetyStatus{ Id, 0x0002, Type::Bitmap16 };
inline constexpr Attribute Capabilities{ Id, 0x0003, Type::Bitmap8 };
inline constexpr Attribute OpenEvents{ Id, 0x0004, Type::Uint16 };
inline constexpr Attribute CloseEvents{ Id, 0x0005, Type::Uint16 };
inline constexpr Attribute CommandOpenEvents{ Id, 0x0006, Type::Uint16 };
inline constexpr Attribute CommandCloseEvents{ Id, 0x0007, Type::Uint16 };
inline constexpr Attribute OpenPeriod{ Id, 0x0008, Type::Uint16 };
inline constexpr Attribute ClosePeriod{ Id, 0x0009, Type::Uint16 };
inline constexpr Attribute BarrierPosition{ Id, 0x000A, Type::Uint8 };
} // namespace BarrierControl

namespace PumpConfigurationAndControl {
inline constexpr uint16_t Id = 0x0200;
inline constexpr Attribute MaxPressure{ Id, 0x0000, Type::Int16 };
inline constexpr Attribute MaxSpeed{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxFlow{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute MinConstPressure{ Id, 0x0003, Type::Int16 };
inline constexpr Attribute MaxConstPressure{ Id, 0x0004, Type::Int16 };
inline constexpr Attribute MinCompPressure{ Id, 0x0005, Type::Int16 };
inline constexpr Attribute MaxCompPressure{ Id, 0x0006, Type::Int16 };
inline constexpr Attribute MinConstSpeed{ Id, 0x0007, Type::Uint16 };
inline constexpr Attribute MaxConstSpeed{ Id, 0x0008, Type::Uint16 };
inline constexpr Attribute MinConstFlow{ Id, 0x0009, Type::Uint16 };
inline constexpr Attribute MaxConstFlow{ Id, 0x000A, Type::Uint16 };
inline constexpr Attribute MinConstTemp{ Id, 0x000B, Type::Int16 };
inline constexpr Attribute MaxConstTemp{ Id, 0x000C, Type::Int16 };
inline constexpr Attribute PumpStatus{ Id, 0x0010, Type::Bitmap16 };
inline constexpr Attribute EffectiveOperationMode{ Id, 0x0011, Type::Enum8 };
inline constexpr Attribute EffectiveControlMode{ Id, 0x0012, Type::Enum8 };
inline constexpr Attribute Capacity{ Id, 0x0013, Type::Int16 };
inline constexpr Attribute Speed{ Id, 0x0014, Type::Uint16 };
inline constexpr Attribute LifetimeRunningHours{ Id, 0x0015, Type::Uint24 };
inline constexpr Attribute Power{ Id, 0x0016, Type::Uint24 };
inline constexpr Attribute LifetimeEnergyConsumed{ Id, 0x0017, Type::Uint32 };
inline constexpr Attribute OperationMode{ Id, 0x0020, Type::Enum8 };
inline constexpr Attribute ControlMode{ Id, 0x0021, Type::Enum8 };
inline constexpr Attribute AlarmMask{ Id, 0x0022, Type::Bitmap16 };
} // namespace PumpConfigurationAndControl

namespace Thermostat {
inline constexpr uint16_t Id = 0x0201;
inline constexpr Attribute LocalTemperature{ Id, 0x0000, Type::Int16 };
inline constexpr Attribute OutdoorTemperature{ Id, 0x0001, Type::Int16 };
inline constexpr Attribute Occupancy{ Id, 0x0002, Type::Bitmap8 };
inline constexpr Attribute AbsMinHeatSetpointLimit{ Id, 0x0003, Type::Int16 };
inline constexpr Attribute AbsMaxHeatSetpointLimit{ Id, 0x0004, Type::Int16 };
inline constexpr Attribute AbsMinCoolSetpointLimit{ Id, 0x0005, Type::Int16 };
inline constexpr Attribute AbsMaxCoolSetpointLimit{ Id, 0x0006, Type::Int16 };
inline constexpr Attribute PiCoolingDemand{ Id, 0x0007, Type::Uint8 };
inline constexpr Attribute PiHeatingDemand{ Id, 0x0008, Type::Uint8 };
inline constexpr Attribute SystemTypeConfig{ Id, 0x0009, Type::Bitmap8 };
inline constexpr Attribute LocalTemperatureCalibration{ Id, 0x0010, Type::Int8 };
inline constexpr Attribute OccupiedCoolingSetpoint{ Id, 0x0011, Type::Int16 };
inline constexpr Attribute OccupiedHeatingSetpoint{ Id, 0x0012, Type::Int16 };
inline constexpr Attribute UnoccupiedCoolingSetpoint{ Id, 0x0013, Type::Int16 };
inline constexpr Attribute UnoccupiedHeatingSetpoint{ Id, 0x0014, Type::Int16 };
inline constexpr Attribute MinHeatSetpointLimit{ Id, 0x0015, Type::Int16 };
inline constexpr Attribute MaxHeatSetpointLimit{ Id, 0x0016, Type::Int16 };
inline constexpr Attribute MinCoolSetpointLimit{ Id, 0x0017, Type::Int16 };
inline constexpr Attribute MaxCoolSetpointLimit{ Id, 0x0018, Type::Int16 };
inline constexpr Attribute MinSetpointDeadBand{ Id, 0x0019, Type::Int8 };
inline constexpr Attribute RemoteSensing{ Id, 0x001A, Type::Bitmap8 };
inline constexpr Attribute CtrlSequenceOfOper{ Id, 0x001B, Type::Enum8 };
inline constexpr Attribute SystemMode{ Id, 0x001C, Type::Enum8 };
inline constexpr Attribute AlarmMask{ Id, 0x001D, Type::Bitmap8 };
inline constexpr Attribute RunningMode{ Id, 0x001E, Type::Enum8 };
inline constexpr Attribute StartOfWeek{ Id, 0x0020, Type::Enum8 };
inline constexpr Attribute NumberOfWeeklyTransitions{ Id, 0x0021, Type::Uint8 };
inline constexpr Attribute NumberOfDailyTransitions{ Id, 0x0022, Type::Uint8 };
inline constexpr Attribute TempSetpointHold{ Id, 0x0023, Type::Enum8 };
inline constexpr Attribute TempSetpointHoldDuration{ Id, 0x0024, Type::Uint16 };
inline constexpr Attribute ProgramingOperMode{ Id, 0x0025, Type::Bitmap8 };
inline constexpr Attribute RunningState{ Id, 0x0029, Type::Bitmap16 };
inline constexpr Attribute SetpointChangeSource{ Id, 0x0030, Type::Enum8 };
inline constexpr Attribute SetpointChangeAmount{ Id, 0x0031, Type::Int16 };
inline constexpr Attribute SetpointChangeSourceTimestamp{ Id, 0x0032, Type::UtcTime };
inline constexpr Attribute OccupiedSetback{ Id, 0x0034, Type::Uint8 };
inline constexpr Attribute OccupiedSetbackMin{ Id, 0x0035, Type::Uint8 };
inline constexpr Attribute OccupiedSetbackMax{ Id, 0x0036, Type::Uint8 };
inline constexpr Attribute UnoccupiedSetback{ Id, 0x0037, Type::Uint8 };
inline constexpr Attribute UnoccupiedSetbackMin{ Id, 0x0038, Type::Uint8 };
inline constexpr Attribute UnoccupiedSetbackMax{ Id, 0x0039, Type::Uint8 };
inline constexpr Attribute EmergencyHeatDelta{ Id, 0x003A, Type::Uint8 };
inline constexpr Attribute AcType{ Id, 0x0040, Type::Enum8 };
inline constexpr Attribute AcCapacity{ Id, 0x0041, Type::Uint16 };
inline constexpr Attribute AcRefrigerantType{ Id, 0x0042, Type::Enum8 };
inline constexpr Attribute AcCompressorType{ Id, 0x0043, Type::Enum8 };
inline constexpr Attribute AcErrorCode{ Id, 0x0044, Type::Bitmap32 };
inline constexpr Attribute AcLouverPosition{ Id, 0x0045, Type::Enum8 };
inline constexpr Attribute AcCoilTemperature{ Id, 0x0046, Type::Int16 };
inline constexpr Attribute AcCapacityFormat{ Id, 0x0047, Type::Enum8 };
} // namespace Thermostat

namespace FanControl {
inline constexpr uint16_t Id = 0x0202;
inline constexpr Attribute FanMode{ Id, 0x0000, Type::Enum8 };
inline constexpr Attribute FanModeSequence{ Id, 0x0001, Type::Enum8 };
} // namespace FanControl

namespace DehumidificationControl {
inline constexpr uint16_t Id = 0x0203;
inline constexpr Attribute RelativeHumidity{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute DehumidificationCooling{ Id, 0x0001, Type::Uint8 };
inline constexpr Attribute RhDehumidificationSetpoint{ Id, 0x0010, Type::Uint8 };
inline constexpr Attribute RelativeHumidityMode{ Id, 0x0011, Type::Enum8 };
inline constexpr Attribute DehumidificationLockout{ Id, 0x0012, Type::Enum8 };
inline constexpr Attribute DehumidificationHysteresis{ Id, 0x0013, Type::Uint8 };
inline constexpr Attribute DehumidificationMaxCool{ Id, 0x0014, Type::Uint8 };
inline constexpr Attribute RelativeHumidityDisplay{ Id, 0x0015, Type::Enum8 };
} // namespace DehumidificationControl

namespace UserInterface {
inline constexpr uint16_t Id = 0x0204;
inline constexpr Attribute TemperatureDisplayMode{ Id, 0x0000, Type::Enum8 };
inline constexpr Attribute KeypadLockout{ Id, 0x0001, Type::Enum8 };
inline constexpr Attribute ScheduleProgrammingVisibility{ Id, 0x0002, Type::Enum8 };
} // namespace UserInterface

namespace ColorControl {
inline constexpr uint16_t Id = 0x0300;
inline constexpr Attribute CurrentHue{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute CurrentSaturation{ Id, 0x0001, Type::Uint8 };
inline constexpr Attribute RemainingTime{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute CurrentX{ Id, 0x0003, Type::Uint16 };
inline constexpr Attribute CurrentY{ Id, 0x0004, Type::Uint16 };
inline constexpr Attribute DriftCompensation{ Id, 0x0005, Type::Enum8 };
inline constexpr Attribute CompensationText{ Id, 0x0006, Type::CharString };
inline constexpr Attribute ColorTemperature{ Id, 0x0007, Type::Uint16 };
inline constexpr Attribute ColorMode{ Id, 0x0008, Type::Enum8 };
inline constexpr Attribute Options{ Id, 0x000F, Type::Bitmap8 };
inline constexpr Attribute NumPrimaries{ Id, 0x0010, Type::Uint8 };
inline constexpr Attribute Primary1X{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute Primary1Y{ Id, 0x0012, Type::Uint16 };
inline constexpr Attribute Primary1Intensity{ Id, 0x0013, Type::Uint8 };
inline constexpr Attribute Primary2X{ Id, 0x0015, Type::Uint16 };
inline constexpr Attribute Primary2Y{ Id, 0x0016, Type::Uint16 };
inline constexpr Attribute Primary2Intensity{ Id, 0x0017, Type::Uint8 };
inline constexpr Attribute Primary3X{ Id, 0x0019, Type::Uint16 };
inline constexpr Attribute Primary3Y{ Id, 0x001A, Type::Uint16 };
inline constexpr Attribute Primary3Intensity{ Id, 0x001B, Type::Uint8 };
inline constexpr Attribute Primary4X{ Id, 0x0020, Type::Uint16 };
inline constexpr Attribute Primary4Y{ Id, 0x0021, Type::Uint16 };
inline constexpr Attribute Primary4Intensity{ Id, 0x0022, Type::Uint8 };
inline constexpr Attribute Primary5X{ Id, 0x0024, Type::Uint16 };
inline constexpr Attribute Primary5Y{ Id, 0x0025, Type::Uint16 };
inline constexpr Attribute Primary5Intensity{ Id, 0x0026, Type::Uint8 };
inline constexpr Attribute Primary6X{ Id, 0x0028, Type::Uint16 };
inline constexpr Attribute Primary6Y{ Id, 0x0029, Type::Uint16 };
inline constexpr Attribute Primary6Intensity{ Id, 0x002A, Type::Uint8 };
inline constexpr Attribute WhitePointX{ Id, 0x0030, Type::Uint16 };
inline constexpr Attribute WhitePointY{ Id, 0x0031, Type::Uint16 };
inline constexpr Attribute ColorPointRX{ Id, 0x0032, Type::Uint16 };
inline constexpr Attribute ColorPointRY{ Id, 0x0033, Type::Uint16 };
inline constexpr Attribute ColorPointRIntensity{ Id, 0x0034, Type::Uint8 };
inline constexpr Attribute ColorPointGX{ Id, 0x0036, Type::Uint16 };
inline constexpr Attribute ColorPointGY{ Id, 0x0037, Type::Uint16 };
inline constexpr Attribute ColorPointGIntensity{ Id, 0x0038, Type::Uint8 };
inline constexpr Attribute ColorPointBX{ Id, 0x003A, Type::Uint16 };
inline constexpr Attribute ColorPointBY{ Id, 0x003B, Type::Uint16 };
inline constexpr Attribute ColorPointBIntensity{ Id, 0x003C, Type::Uint8 };
inline constexpr Attribute EnhancedCurrentHue{ Id, 0x4000, Type::Uint16 };
inline constexpr Attribute EnhancedColorMode{ Id, 0x4001, Type::Enum8 };
inline constexpr Attribute ColorLoopActive{ Id, 0x4002, Type::Uint8 };
inline constexpr Attribute ColorLoopDirection{ Id, 0x4003, Type::Uint8 };
inline constexpr Attribute ColorLoopTime{ Id, 0x4004, Type::Uint16 };
inline constexpr Attribute ColorLoopStartEnhancedHue{ Id, 0x4005, Type::Uint16 };
inline constexpr Attribute ColorLoopStoredEnhancedHue{ Id, 0x4006, Type::Uint16 };
inline constexpr Attribute ColorCapabilities{ Id, 0x400A, Type::Bitmap16 };
inline constexpr Attribute ColorTempPhysicalMin{ Id, 0x400B, Type::Uint16 };
inline constexpr Attribute ColorTempPhysicalMax{ Id, 0x400C, Type::Uint16 };
inline constexpr Attribute CoupleColorTempToLevelMin{ Id, 0x400D, Type::Uint16 };
inline constexpr Attribute StartUpColorTemperature{ Id, 0x4010, Type::Uint16 };
} // namespace ColorControl

namespace BallastConfiguration {
inline constexpr uint16_t Id = 0x0301;
inline constexpr Attribute PhysicalMinLevel{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute PhysicalMaxLevel{ Id, 0x0001, Type::Uint8 };
inline constexpr Attribute BallastStatus{ Id, 0x0002, Type::Bitmap8 };
inline constexpr Attribute MinLevel{ Id, 0x0010, Type::Uint8 };
inline constexpr Attribute MaxLevel{ Id, 0x0011, Type::Uint8 };
inline constexpr Attribute PowerOnLevel{ Id, 0x0012, Type::Uint8 };
inline constexpr Attribute PowerOnFadeTime{ Id, 0x0013, Type::Uint16 };
inline constexpr Attribute IntrinsicBallastFactor{ Id, 0x0014, Type::Uint8 };
inline constexpr Attribute BallastFactorAdjustment{ Id, 0x0015, Type::Uint8 };
inline constexpr Attribute LampQuantity{ Id, 0x0020, Type::Uint8 };
inline constexpr Attribute LampType{ Id, 0x0030, Type::CharString };
inline constexpr Attribute LampManufacturer{ Id, 0x0031, Type::CharString };
inline constexpr Attribute LampRatedHours{ Id, 0x0032, Type::Uint24 };
inline constexpr Attribute LampBurnHours{ Id, 0x0033, Type::Uint24 };
inline constexpr Attribute LampAlarmMode{ Id, 0x0034, Type::Bitmap8 };
inline constexpr Attribute LampBurnHoursTripPoint{ Id, 0x0035, Type::Uint24 };
} // namespace BallastConfiguration

namespace IlluminanceMeasurement {
inline constexpr uint16_t Id = 0x0400;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
inline constexpr Attribute LightSensorType{ Id, 0x0004, Type::Enum8 };
} // namespace IlluminanceMeasurement

namespace IlluminanceLevelSensing {
inline constexpr uint16_t Id = 0x0401;
inline constexpr Attribute LevelStatus{ Id, 0x0000, Type::Enum8 };
inline constexpr Attribute LightSensorType{ Id, 0x0001, Type::Enum8 };
inline constexpr Attribute IlluminanceTargetLevel{ Id, 0x0010, Type::Uint16 };
} // namespace IlluminanceLevelSensing

namespace TemperatureMeasurement {
inline constexpr uint16_t Id = 0x0402;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Int16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Int16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Int16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
} // namespace TemperatureMeasurement

namespace PressureMeasurement {
inline constexpr uint16_t Id = 0x0403;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Int16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Int16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Int16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
inline constexpr Attribute ScaledValue{ Id, 0x0010, Type::Int16 };
inline constexpr Attribute MinScaledValue{ Id, 0x0011, Type::Int16 };
inline constexpr Attribute MaxScaledValue{ Id, 0x0012, Type::Int16 };
inline constexpr Attribute ScaledTolerance{ Id, 0x0013, Type::Uint16 };
inline constexpr Attribute Scale{ Id, 0x0014, Type::Int8 };
} // namespace PressureMeasurement

namespace FlowMeasurement {
inline constexpr uint16_t Id = 0x0404;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
} // namespace FlowMeasurement

namespace RelativeHumidityMeasurement {
inline constexpr uint16_t Id = 0x0405;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
} // namespace RelativeHumidityMeasurement

namespace OccupancySensing {
inline constexpr uint16_t Id = 0x0406;
inline constexpr Attribute Occupancy{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute OccupancySensorType{ Id, 0x0001, Type::Enum8 };
inline constexpr Attribute OccupancySensorTypeBitmap{ Id, 0x0002, Type::Bitmap8 };
inline constexpr Attribute PirOToUDelay{ Id, 0x0010, Type::Uint16 };
inline constexpr Attribute PirUToODelay{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute PirUToOThreshold{ Id, 0x0012, Type::Uint8 };
inline constexpr Attribute UltrasonicOToUDelay{ Id, 0x0020, Type::Uint16 };
inline constexpr Attribute UltrasonicUToODelay{ Id, 0x0021, Type::Uint16 };
inline constexpr Attribute UltrasonicUToOThreshold{ Id, 0x0022, Type::Uint8 };
inline constexpr Attribute PhysicalContactOToUDelay{ Id, 0x0030, Type::Uint16 };
inline constexpr Attribute PhysicalContactUToODelay{ Id, 0x0031, Type::Uint16 };
inline constexpr Attribute PhysicalContactUToOThreshold{ Id, 0x0032, Type::Uint8 };
} // namespace OccupancySensing

namespace LeafWetness {
inline constexpr uint16_t Id = 0x0407;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
} // namespace LeafWetness

namespace SoilMoisture {
inline constexpr uint16_t Id = 0x0408;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
} // namespace SoilMoisture

namespace PH {
inline constexpr uint16_t Id = 0x0409;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
} // namespace PH

namespace ElectricalConductivity {
inline constexpr uint16_t Id = 0x040A;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
} // namespace ElectricalConductivity

namespace WindSpeed {
inline constexpr uint16_t Id = 0x040B;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Uint16 };
} // namespace WindSpeed

namespace CarbonMonoxideConcentration {
inline constexpr uint16_t Id = 0x040C;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace CarbonMonoxideConcentration

namespace CarbonDioxideConcentration {
inline constexpr uint16_t Id = 0x040D;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace CarbonDioxideConcentration

namespace EthyleneConcentration {
inline constexpr uint16_t Id = 0x040E;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace EthyleneConcentration

namespace EthyleneOxideConcentration {
inline constexpr uint16_t Id = 0x040F;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace EthyleneOxideConcentration

namespace HydrogenConcentration {
inline constexpr uint16_t Id = 0x0410;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace HydrogenConcentration

namespace HydrogenSulfideConcentration {
inline constexpr uint16_t Id = 0x0411;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace HydrogenSulfideConcentration

namespace NitricOxideConcentration {
inline constexpr uint16_t Id = 0x0412;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace NitricOxideConcentration

namespace NitrogenDioxideConcentration {
inline constexpr uint16_t Id = 0x0413;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace NitrogenDioxideConcentration

namespace OxygenConcentration {
inline constexpr uint16_t Id = 0x0414;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace OxygenConcentration

namespace OzoneConcentration {
inline constexpr uint16_t Id = 0x0415;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace OzoneConcentration

namespace SulfurDioxideConcentration {
inline constexpr uint16_t Id = 0x0416;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace SulfurDioxideConcentration

namespace DissolvedOxygenConcentration {
inline constexpr uint16_t Id = 0x0417;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace DissolvedOxygenConcentration

namespace BromateConcentration {
inline constexpr uint16_t Id = 0x0418;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace BromateConcentration

namespace ChloraminesConcentration {
inline constexpr uint16_t Id = 0x0419;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace ChloraminesConcentration

namespace ChlorineConcentration {
inline constexpr uint16_t Id = 0x041A;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace ChlorineConcentration

namespace FecalColiformAndEColiFraction {
inline constexpr uint16_t Id = 0x041B;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace FecalColiformAndEColiFraction

namespace FluorideConcentration {
inline constexpr uint16_t Id = 0x041C;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace FluorideConcentration

namespace HaloaceticAcidsConcentration {
inline constexpr uint16_t Id = 0x041D;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace HaloaceticAcidsConcentration

namespace TotalTrihalomethanesConcentration {
inline constexpr uint16_t Id = 0x041E;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace TotalTrihalomethanesConcentration

namespace TotalColiformBacteriaFraction {
inline constexpr uint16_t Id = 0x041F;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace TotalColiformBacteriaFraction

namespace Turbidity {
inline constexpr uint16_t Id = 0x0420;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace Turbidity

namespace CopperConcentration {
inline constexpr uint16_t Id = 0x0421;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace CopperConcentration

namespace LeadConcentration {
inline constexpr uint16_t Id = 0x0422;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace LeadConcentration

namespace ManganeseConcentration {
inline constexpr uint16_t Id = 0x0423;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace ManganeseConcentration

namespace SulfateConcentration {
inline constexpr uint16_t Id = 0x0424;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace SulfateConcentration

namespace BromodichloromethaneConcentration {
inline constexpr uint16_t Id = 0x0425;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace BromodichloromethaneConcentration

namespace BromoformConcentration {
inline constexpr uint16_t Id = 0x0426;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace BromoformConcentration

namespace ChlorodibromomethaneConcentration {
inline constexpr uint16_t Id = 0x0427;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace ChlorodibromomethaneConcentration

namespace ChloroformConcentration {
inline constexpr uint16_t Id = 0x0428;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace ChloroformConcentration

namespace SodiumConcentration {
inline constexpr uint16_t Id = 0x0429;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace SodiumConcentration

namespace PM25 {
inline constexpr uint16_t Id = 0x042A;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace PM25

namespace FormaldehydeConcentration {
inline constexpr uint16_t Id = 0x042B;
inline constexpr Attribute MeasuredValue{ Id, 0x0000, Type::Float32 };
inline constexpr Attribute MinMeasuredValue{ Id, 0x0001, Type::Float32 };
inline constexpr Attribute MaxMeasuredValue{ Id, 0x0002, Type::Float32 };
inline constexpr Attribute Tolerance{ Id, 0x0003, Type::Float32 };
} // namespace FormaldehydeConcentration

namespace IasZone {
inline constexpr uint16_t Id = 0x0500;
inline constexpr Attribute ZoneState{ Id, 0x0000, Type::Enum8 };
inline constexpr Attribute ZoneType{ Id, 0x0001, Type::Enum16 };
inline constexpr Attribute ZoneStatus{ Id, 0x0002, Type::Bitmap16 };
inline constexpr Attribute IasCieAddress{ Id, 0x0010, Type::IeeeAddress };
inline constexpr Attribute ZoneId{ Id, 0x0011, Type::Uint8 };
inline constexpr Attribute NumZoneSensitivityLevelsSupported{ Id, 0x0012, Type::Uint8 };
inline constexpr Attribute CurrentZoneSensitivityLevel{ Id, 0x0013, Type::Uint8 };
} // namespace IasZone

namespace IasAce {
inline constexpr uint16_t Id = 0x0501;
} // namespace IasAce

namespace IasWarningDevice {
inline constexpr uint16_t Id = 0x0502;
inline constexpr Attribute MaxDuration{ Id, 0x0000, Type::Uint16 };
} // namespace IasWarningDevice

namespace GenericTunnel {
inline constexpr uint16_t Id = 0x0600;
inline constexpr Attribute MaxIncomeTransSize{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MaxOutgoTransSize{ Id, 0x0002, Type::Uint16 };
inline constexpr Attribute ProtocolAddr{ Id, 0x0003, Type::OctetString };
} // namespace GenericTunnel

namespace BacnetProtocolTunnel {
inline constexpr uint16_t Id = 0x0601;
} // namespace BacnetProtocolTunnel

namespace AnalogInputRegular {
inline constexpr uint16_t Id = 0x0602;
inline constexpr Attribute CovIncrement{ Id, 0x0016, Type::Float32 };
inline constexpr Attribute DeviceType{ Id, 0x001F, Type::CharString };
inline constexpr Attribute ObjectId{ Id, 0x004B, Type::Uint32 };
inline constexpr Attribute ObjectName{ Id, 0x004D, Type::CharString };
inline constexpr Attribute ObjectType{ Id, 0x004F, Type::Enum16 };
inline constexpr Attribute UpdateInterval{ Id, 0x0076, Type::Uint8 };
inline constexpr Attribute ProfileName{ Id, 0x00A8, Type::CharString };
} // namespace AnalogInputRegular

namespace AnalogInputExtended {
inline constexpr uint16_t Id = 0x0603;
inline constexpr Attribute AckedTransitions{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute NotificationClass{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute Deadband{ Id, 0x0019, Type::Float32 };
inline constexpr Attribute EventEnable{ Id, 0x0023, Type::Bitmap8 };
inline constexpr Attribute EventState{ Id, 0x0024, Type::Enum8 };
inline constexpr Attribute HighLimit{ Id, 0x002D, Type::Float32 };
inline constexpr Attribute LimitEnable{ Id, 0x0034, Type::Bitmap8 };
inline constexpr Attribute LowLimit{ Id, 0x003B, Type::Float32 };
inline constexpr Attribute NotifyType{ Id, 0x0048, Type::Enum8 };
inline constexpr Attribute TimeDelay{ Id, 0x0071, Type::Uint8 };
} // namespace AnalogInputExtended

namespace AnalogOutputRegular {
inline constexpr uint16_t Id = 0x0604;
inline constexpr Attribute CovIncrement{ Id, 0x0016, Type::Float32 };
inline constexpr Attribute DeviceType{ Id, 0x001F, Type::CharString };
inline constexpr Attribute ObjectId{ Id, 0x004B, Type::Uint32 };
inline constexpr Attribute ObjectName{ Id, 0x004D, Type::CharString };
inline constexpr Attribute ObjectType{ Id, 0x004F, Type::Enum16 };
inline constexpr Attribute ProfileName{ Id, 0x00A8, Type::CharString };
} // namespace AnalogOutputRegular

namespace AnalogOutputExtended {
inline constexpr uint16_t Id = 0x0605;
inline constexpr Attribute AckedTransitions{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute NotificationClass{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute Deadband{ Id, 0x0019, Type::Float32 };
inline constexpr Attribute EventEnable{ Id, 0x0023, Type::Bitmap8 };
inline constexpr Attribute EventState{ Id, 0x0024, Type::Enum8 };
inline constexpr Attribute HighLimit{ Id, 0x002D, Type::Float32 };
inline constexpr Attribute LimitEnable{ Id, 0x0034, Type::Bitmap8 };
inline constexpr Attribute LowLimit{ Id, 0x003B, Type::Float32 };
inline constexpr Attribute NotifyType{ Id, 0x0048, Type::Enum8 };
inline constexpr Attribute TimeDelay{ Id, 0x0071, Type::Uint8 };
} // namespace AnalogOutputExtended

namespace AnalogValueRegular {
inline constexpr uint16_t Id = 0x0606;
inline constexpr Attribute CovIncrement{ Id, 0x0016, Type::Float32 };
inline constexpr Attribute ObjectId{ Id, 0x004B, Type::Uint32 };
inline constexpr Attribute ObjectName{ Id, 0x004D, Type::CharString };
inline constexpr Attribute ObjectType{ Id, 0x004F, Type::Enum16 };
inline constexpr Attribute ProfileName{ Id, 0x00A8, Type::CharString };
} // namespace AnalogValueRegular

namespace AnalogValueExtended {
inline constexpr uint16_t Id = 0x0607;
inline constexpr Attribute AckedTransitions{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute NotificationClass{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute Deadband{ Id, 0x0019, Type::Float32 };
inline constexpr Attribute EventEnable{ Id, 0x0023, Type::Bitmap8 };
inline constexpr Attribute EventState{ Id, 0x0024, Type::Enum8 };
inline constexpr Attribute HighLimit{ Id, 0x002D, Type::Float32 };
inline constexpr Attribute LimitEnable{ Id, 0x0034, Type::Bitmap8 };
inline constexpr Attribute LowLimit{ Id, 0x003B, Type::Float32 };
inline constexpr Attribute NotifyType{ Id, 0x0048, Type::Enum8 };
inline constexpr Attribute TimeDelay{ Id, 0x0071, Type::Uint8 };
} // namespace AnalogValueExtended

namespace BinaryInputRegular {
inline constexpr uint16_t Id = 0x0608;
inline constexpr Attribute ChangeOfStateCount{ Id, 0x000F, Type::Uint32 };
inline constexpr Attribute ChangeOfStateTime{ Id, 0x0010, Type::Struct };
inline constexpr Attribute DeviceType{ Id, 0x001F, Type::CharString };
inline constexpr Attribute ElapsedActiveTime{ Id, 0x0021, Type::Uint32 };
inline constexpr Attribute ObjectId{ Id, 0x004B, Type::Uint32 };
inline constexpr Attribute ObjectName{ Id, 0x004D, Type::CharString };
inline constexpr Attribute ObjectType{ Id, 0x004F, Type::Enum16 };
inline constexpr Attribute TimeOfAtReset{ Id, 0x0072, Type::Struct };
inline constexpr Attribute TimeOfScReset{ Id, 0x0073, Type::Struct };
inline constexpr Attribute ProfileName{ Id, 0x00A8, Type::CharString };
} // namespace BinaryInputRegular

namespace BinaryInputExtended {
inline constexpr uint16_t Id = 0x0609;
inline constexpr Attribute AckedTransitions{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute AlarmValue{ Id, 0x0006, Type::Boolean };
inline constexpr Attribute NotificationClass{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute EventEnable{ Id, 0x0023, Type::Bitmap8 };
inline constexpr Attribute EventState{ Id, 0x0024, Type::Enum8 };
inline constexpr Attribute NotifyType{ Id, 0x0048, Type::Enum8 };
inline constexpr Attribute TimeDelay{ Id, 0x0071, Type::Uint8 };
} // namespace BinaryInputExtended

namespace BinaryOutputRegular {
inline constexpr uint16_t Id = 0x060A;
inline constexpr Attribute ChangeOfStateCount{ Id, 0x000F, Type::Uint32 };
inline constexpr Attribute ChangeOfStateTime{ Id, 0x0010, Type::Struct };
inline constexpr Attribute DeviceType{ Id, 0x001F, Type::CharString };
inline constexpr Attribute ElapsedActiveTime{ Id, 0x0021, Type::Uint32 };
inline constexpr Attribute FeedBackValue{ Id, 0x0028, Type::Enum8 };
inline constexpr Attribute ObjectId{ Id, 0x004B, Type::Uint32 };
inline constexpr Attribute ObjectName{ Id, 0x004D, Type::CharString };
inline constexpr Attribute ObjectType{ Id, 0x004F, Type::Enum16 };
inline constexpr Attribute TimeOfAtReset{ Id, 0x0072, Type::Struct };
inline constexpr Attribute TimeOfScReset{ Id, 0x0073, Type::Struct };
inline constexpr Attribute ProfileName{ Id, 0x00A8, Type::CharString };
} // namespace BinaryOutputRegular

namespace BinaryOutputExtended {
inline constexpr uint16_t Id = 0x060B;
inline constexpr Attribute AckedTransitions{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute NotificationClass{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute EventEnable{ Id, 0x0023, Type::Bitmap8 };
inline constexpr Attribute EventState{ Id, 0x0024, Type::Enum8 };
inline constexpr Attribute NotifyType{ Id, 0x0048, Type::Enum8 };
inline constexpr Attribute TimeDelay{ Id, 0x0071, Type::Uint8 };
} // namespace BinaryOutputExtended

namespace BinaryValueRegular {
inline constexpr uint16_t Id = 0x060C;
inline constexpr Attribute ChangeOfStateCount{ Id, 0x000F, Type::Uint32 };
inline constexpr Attribute ChangeOfStateTime{ Id, 0x0010, Type::Struct };
inline constexpr Attribute ElapsedActiveTime{ Id, 0x0021, Type::Uint32 };
inline constexpr Attribute ObjectId{ Id, 0x004B, Type::Uint32 };
inline constexpr Attribute ObjectName{ Id, 0x004D, Type::CharString };
inline constexpr Attribute ObjectType{ Id, 0x004F, Type::Enum16 };
inline constexpr Attribute TimeOfAtReset{ Id, 0x0072, Type::Struct };
inline constexpr Attribute TimeOfScReset{ Id, 0x0073, Type::Struct };
inline constexpr Attribute ProfileName{ Id, 0x00A8, Type::CharString };
} // namespace BinaryValueRegular

namespace BinaryValueExtended {
inline constexpr uint16_t Id = 0x060D;
inline constexpr Attribute AckedTransitions{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute AlarmValue{ Id, 0x0006, Type::Boolean };
inline constexpr Attribute NotificationClass{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute EventEnable{ Id, 0x0023, Type::Bitmap8 };
inline constexpr Attribute EventState{ Id, 0x0024, Type::Enum8 };
inline constexpr Attribute NotifyType{ Id, 0x0048, Type::Enum8 };
inline constexpr Attribute TimeDelay{ Id, 0x0071, Type::Uint8 };
} // namespace BinaryValueExtended

namespace MultistateInputRegular {
inline constexpr uint16_t Id = 0x060E;
inline constexpr Attribute DeviceType{ Id, 0x001F, Type::CharString };
inline constexpr Attribute ObjectId{ Id, 0x004B, Type::Uint32 };
inline constexpr Attribute ObjectName{ Id, 0x004D, Type::CharString };
inline constexpr Attribute ObjectType{ Id, 0x004F, Type::Enum16 };
inline constexpr Attribute ProfileName{ Id, 0x00A8, Type::CharString };
} // namespace MultistateInputRegular

namespace MultistateInputExtended {
inline constexpr uint16_t Id = 0x060F;
inline constexpr Attribute AckedTransitions{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute AlarmValue{ Id, 0x0006, Type::Uint16 };
inline constexpr Attribute NotificationClass{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute EventEnable{ Id, 0x0023, Type::Bitmap8 };
inline constexpr Attribute EventState{ Id, 0x0024, Type::Enum8 };
inline constexpr Attribute FaultValues{ Id, 0x0025, Type::Uint16 };
inline constexpr Attribute NotifyType{ Id, 0x0048, Type::Enum8 };
inline constexpr Attribute TimeDelay{ Id, 0x0071, Type::Uint8 };
} // namespace MultistateInputExtended

namespace MultistateOutputRegular {
inline constexpr uint16_t Id = 0x0610;
inline constexpr Attribute DeviceType{ Id, 0x001F, Type::CharString };
inline constexpr Attribute FeedBackValue{ Id, 0x0028, Type::Enum8 };
inline constexpr Attribute ObjectId{ Id, 0x004B, Type::Uint32 };
inline constexpr Attribute ObjectName{ Id, 0x004D, Type::CharString };
inline constexpr Attribute ObjectType{ Id, 0x004F, Type::Enum16 };
inline constexpr Attribute ProfileName{ Id, 0x00A8, Type::CharString };
} // namespace MultistateOutputRegular

namespace MultistateOutputExtended {
inline constexpr uint16_t Id = 0x0611;
inline constexpr Attribute AckedTransitions{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute NotificationClass{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute EventEnable{ Id, 0x0023, Type::Bitmap8 };
inline constexpr Attribute EventState{ Id, 0x0024, Type::Enum8 };
inline constexpr Attribute NotifyType{ Id, 0x0048, Type::Enum8 };
inline constexpr Attribute TimeDelay{ Id, 0x0071, Type::Uint8 };
} // namespace MultistateOutputExtended

namespace MultistateValueRegular {
inline constexpr uint16_t Id = 0x0612;
inline constexpr Attribute ObjectId{ Id, 0x004B, Type::Uint32 };
inline constexpr Attribute ObjectName{ Id, 0x004D, Type::CharString };
inline constexpr Attribute ObjectType{ Id, 0x004F, Type::Enum16 };
inline constexpr Attribute ProfileName{ Id, 0x00A8, Type::CharString };
} // namespace MultistateValueRegular

namespace MultistateValueExtended {
inline constexpr uint16_t Id = 0x0613;
inline constexpr Attribute AckedTransitions{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute AlarmValue{ Id, 0x0006, Type::Uint16 };
inline constexpr Attribute NotificationClass{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute EventEnable{ Id, 0x0023, Type::Bitmap8 };
inline constexpr Attribute EventState{ Id, 0x0024, Type::Enum8 };
inline constexpr Attribute FaultValues{ Id, 0x0025, Type::Uint16 };
inline constexpr Attribute NotifyType{ Id, 0x0048, Type::Enum8 };
inline constexpr Attribute TimeDelay{ Id, 0x0071, Type::Uint8 };
} // namespace MultistateValueExtended

namespace IEEEProtocolTunnel11073 {
inline constexpr uint16_t Id = 0x0614;
inline constexpr Attribute DeviceIdList{ Id, 0x0000, Type::Array };
inline constexpr Attribute ManagerTarget{ Id, 0x0001, Type::IeeeAddress };
inline constexpr Attribute ManagerEndpoint{ Id, 0x0002, Type::Uint8 };
inline constexpr Attribute Connected{ Id, 0x0003, Type::Boolean };
inline constexpr Attribute Preemptible{ Id, 0x0004, Type::Boolean };
inline constexpr Attribute IdleTimeout{ Id, 0x0005, Type::Uint16 };
} // namespace IEEEProtocolTunnel11073

namespace ISO7816Tunnel {
inline constexpr uint16_t Id = 0x0615;
inline constexpr Attribute Status{ Id, 0x0001, Type::Uint8 };
} // namespace ISO7816Tunnel

namespace RetailTunnel {
inline constexpr uint16_t Id = 0x0617;
inline constexpr Attribute ManufacturerCode{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute MsProfile{ Id, 0x0001, Type::Uint16 };
} // namespace RetailTunnel

namespace Price {
inline constexpr uint16_t Id = 0x0700;
inline constexpr Attribute Tier1PriceLabel{ Id, 0x0000, Type::OctetString };
inline constexpr Attribute Tier2PriceLabel{ Id, 0x0001, Type::OctetString };
inline constexpr Attribute Tier3PriceLabel{ Id, 0x0002, Type::OctetString };
inline constexpr Attribute Tier4PriceLabel{ Id, 0x0003, Type::OctetString };
inline constexpr Attribute Tier5PriceLabel{ Id, 0x0004, Type::OctetString };
inline constexpr Attribute Tier6PriceLabel{ Id, 0x0005, Type::OctetString };
inline constexpr Attribute Tier7PriceLabel{ Id, 0x0006, Type::OctetString };
inline constexpr Attribute Tier8PriceLabel{ Id, 0x0007, Type::OctetString };
inline constexpr Attribute Tier9PriceLabel{ Id, 0x0008, Type::OctetString };
inline constexpr Attribute Tier10PriceLabel{ Id, 0x0009, Type::OctetString };
inline constexpr Attribute Tier11PriceLabel{ Id, 0x000A, Type::OctetString };
inline constexpr Attribute Tier12PriceLabel{ Id, 0x000B, Type::OctetString };
inline constexpr Attribute Tier13PriceLabel{ Id, 0x000C, Type::OctetString };
inline constexpr Attribute Tier14PriceLabel{ Id, 0x000D, Type::OctetString };
inline constexpr Attribute Tier15PriceLabel{ Id, 0x000E, Type::OctetString };
inline constexpr Attribute Tier16PriceLabel{ Id, 0x000F, Type::OctetString };
inline constexpr Attribute Tier17PriceLabel{ Id, 0x0010, Type::OctetString };
inline constexpr Attribute Tier18PriceLabel{ Id, 0x0011, Type::OctetString };
inline constexpr Attribute Tier19PriceLabel{ Id, 0x0012, Type::OctetString };
inline constexpr Attribute Tier20PriceLabel{ Id, 0x0013, Type::OctetString };
inline constexpr Attribute Tier21PriceLabel{ Id, 0x0014, Type::OctetString };
inline constexpr Attribute Tier22PriceLabel{ Id, 0x0015, Type::OctetString };
inline constexpr Attribute Tier23PriceLabel{ Id, 0x0016, Type::OctetString };
inline constexpr Attribute Tier24PriceLabel{ Id, 0x0017, Type::OctetString };
inline constexpr Attribute Tier25PriceLabel{ Id, 0x0018, Type::OctetString };
inline constexpr Attribute Tier26PriceLabel{ Id, 0x0019, Type::OctetString };
inline constexpr Attribute Tier27PriceLabel{ Id, 0x001A, Type::OctetString };
inline constexpr Attribute Tier28PriceLabel{ Id, 0x001B, Type::OctetString };
inline constexpr Attribute Tier29PriceLabel{ Id, 0x001C, Type::OctetString };
inline constexpr Attribute Tier30PriceLabel{ Id, 0x001D, Type::OctetString };
inline constexpr Attribute Tier31PriceLabel{ Id, 0x001E, Type::OctetString };
inline constexpr Attribute Tier32PriceLabel{ Id, 0x001F, Type::OctetString };
inline constexpr Attribute Tier33PriceLabel{ Id, 0x0020, Type::OctetString };
inline constexpr Attribute Tier34PriceLabel{ Id, 0x0021, Type::OctetString };
inline constexpr Attribute Tier35PriceLabel{ Id, 0x0022, Type::OctetString };
inline constexpr Attribute Tier36PriceLabel{ Id, 0x0023, Type::OctetString };
inline constexpr Attribute Tier37PriceLabel{ Id, 0x0024, Type::OctetString };
inline constexpr Attribute Tier38PriceLabel{ Id, 0x0025, Type::OctetString };
inline constexpr Attribute Tier39PriceLabel{ Id, 0x0026, Type::OctetString };
inline constexpr Attribute Tier40PriceLabel{ Id, 0x0027, Type::OctetString };
inline constexpr Attribute Tier41PriceLabel{ Id, 0x0028, Type::OctetString };
inline constexpr Attribute Tier42PriceLabel{ Id, 0x0029, Type::OctetString };
inline constexpr Attribute Tier43PriceLabel{ Id, 0x002A, Type::OctetString };
inline constexpr Attribute Tier44PriceLabel{ Id, 0x002B, Type::OctetString };
inline constexpr Attribute Tier45PriceLabel{ Id, 0x002C, Type::OctetString };
inline constexpr Attribute Tier46PriceLabel{ Id, 0x002D, Type::OctetString };
inline constexpr Attribute Tier47PriceLabel{ Id, 0x002E, Type::OctetString };
inline constexpr Attribute Tier48PriceLabel{ Id, 0x002F, Type::OctetString };
inline constexpr Attribute Block1Threshold{ Id, 0x0100, Type::Uint48 };
inline constexpr Attribute Block2Threshold{ Id, 0x0101, Type::Uint48 };
inline constexpr Attribute Block3Threshold{ Id, 0x0102, Type::Uint48 };
inline constexpr Attribute Block4Threshold{ Id, 0x0103, Type::Uint48 };
inline constexpr Attribute Block5Threshold{ Id, 0x0104, Type::Uint48 };
inline constexpr Attribute Block6Threshold{ Id, 0x0105, Type::Uint48 };
inline constexpr Attribute Block7Threshold{ Id, 0x0106, Type::Uint48 };
inline constexpr Attribute Block8Threshold{ Id, 0x0107, Type::Uint48 };
inline constexpr Attribute Block9Threshold{ Id, 0x0108, Type::Uint48 };
inline constexpr Attribute Block10Threshold{ Id, 0x0109, Type::Uint48 };
inline constexpr Attribute Block11Threshold{ Id, 0x010A, Type::Uint48 };
inline constexpr Attribute Block12Threshold{ Id, 0x010B, Type::Uint48 };
inline constexpr Attribute Block13Threshold{ Id, 0x010C, Type::Uint48 };
inline constexpr Attribute Block14Threshold{ Id, 0x010D, Type::Uint48 };
inline constexpr Attribute Block15Threshold{ Id, 0x010E, Type::Uint48 };
inline constexpr Attribute BlockThresholdCount{ Id, 0x010F, Type::Uint8 };
inline constexpr Attribute Tier1Block1Threshold{ Id, 0x0110, Type::Uint48 };
inline constexpr Attribute Tier1Block2Threshold{ Id, 0x0111, Type::Uint48 };
inline constexpr Attribute Tier1Block3Threshold{ Id, 0x0112, Type::Uint48 };
inline constexpr Attribute Tier1Block4Threshold{ Id, 0x0113, Type::Uint48 };
inline constexpr Attribute Tier1Block5Threshold{ Id, 0x0114, Type::Uint48 };
inline constexpr Attribute Tier1Block6Threshold{ Id, 0x0115, Type::Uint48 };
inline constexpr Attribute Tier1Block7Threshold{ Id, 0x0116, Type::Uint48 };
inline constexpr Attribute Tier1Block8Threshold{ Id, 0x0117, Type::Uint48 };
inline constexpr Attribute Tier1Block9Threshold{ Id, 0x0118, Type::Uint48 };
inline constexpr Attribute Tier1Block10Threshold{ Id, 0x0119, Type::Uint48 };
inline constexpr Attribute Tier1Block11Threshold{ Id, 0x011A, Type::Uint48 };
inline constexpr Attribute Tier1Block12Threshold{ Id, 0x011B, Type::Uint48 };
inline constexpr Attribute Tier1Block13Threshold{ Id, 0x011C, Type::Uint48 };
inline constexpr Attribute Tier1Block14Threshold{ Id, 0x011D, Type::Uint48 };
inline constexpr Attribute Tier1Block15Threshold{ Id, 0x011E, Type::Uint48 };
inline constexpr Attribute Tier1BlockThresholdCount{ Id, 0x011F, Type::Uint8 };
inline constexpr Attribute Tier2Block1Threshold{ Id, 0x0120, Type::Uint48 };
inline constexpr Attribute Tier2Block2Threshold{ Id, 0x0121, Type::Uint48 };
inline constexpr Attribute Tier2Block3Threshold{ Id, 0x0122, Type::Uint48 };
inline constexpr Attribute Tier2Block4Threshold{ Id, 0x0123, Type::Uint48 };
inline constexpr Attribute Tier2Block5Threshold{ Id, 0x0124, Type::Uint48 };
inline constexpr Attribute Tier2Block6Threshold{ Id, 0x0125, Type::Uint48 };
inline constexpr Attribute Tier2Block7Threshold{ Id, 0x0126, Type::Uint48 };
inline constexpr Attribute Tier2Block8Threshold{ Id, 0x0127, Type::Uint48 };
inline constexpr Attribute Tier2Block9Threshold{ Id, 0x0128, Type::Uint48 };
inline constexpr Attribute Tier2Block10Threshold{ Id, 0x0129, Type::Uint48 };
inline constexpr Attribute Tier2Block11Threshold{ Id, 0x012A, Type::Uint48 };
inline constexpr Attribute Tier2Block12Threshold{ Id, 0x012B, Type::Uint48 };
inline constexpr Attribute Tier2Block13Threshold{ Id, 0x012C, Type::Uint48 };
inline constexpr Attribute Tier2Block14Threshold{ Id, 0x012D, Type::Uint48 };
inline constexpr Attribute Tier2Block15Threshold{ Id, 0x012E, Type::Uint48 };
inline constexpr Attribute Tier2BlockThresholdCount{ Id, 0x012F, Type::Uint8 };
inline constexpr Attribute Tier3Block1Threshold{ Id, 0x0130, Type::Uint48 };
inline constexpr Attribute Tier3Block2Threshold{ Id, 0x0131, Type::Uint48 };
inline constexpr Attribute Tier3Block3Threshold{ Id, 0x0132, Type::Uint48 };
inline constexpr Attribute Tier3Block4Threshold{ Id, 0x0133, Type::Uint48 };
inline constexpr Attribute Tier3Block5Threshold{ Id, 0x0134, Type::Uint48 };
inline constexpr Attribute Tier3Block6Threshold{ Id, 0x0135, Type::Uint48 };
inline constexpr Attribute Tier3Block7Threshold{ Id, 0x0136, Type::Uint48 };
inline constexpr Attribute Tier3Block8Threshold{ Id, 0x0137, Type::Uint48 };
inline constexpr Attribute Tier3Block9Threshold{ Id, 0x0138, Type::Uint48 };
inline constexpr Attribute Tier3Block10Threshold{ Id, 0x0139, Type::Uint48 };
inline constexpr Attribute Tier3Block11Threshold{ Id, 0x013A, Type::Uint48 };
inline constexpr Attribute Tier3Block12Threshold{ Id, 0x013B, Type::Uint48 };
inline constexpr Attribute Tier3Block13Threshold{ Id, 0x013C, Type::Uint48 };
inline constexpr Attribute Tier3Block14Threshold{ Id, 0x013D, Type::Uint48 };
inline constexpr Attribute Tier3Block15Threshold{ Id, 0x013E, Type::Uint48 };
inline constexpr Attribute Tier3BlockThresholdCount{ Id, 0x013F, Type::Uint8 };
inline constexpr Attribute Tier4Block1Threshold{ Id, 0x0140, Type::Uint48 };
inline constexpr Attribute Tier4Block2Threshold{ Id, 0x0141, Type::Uint48 };
inline constexpr Attribute Tier4Block3Threshold{ Id, 0x0142, Type::Uint48 };
inline constexpr Attribute Tier4Block4Threshold{ Id, 0x0143, Type::Uint48 };
inline constexpr Attribute Tier4Block5Threshold{ Id, 0x0144, Type::Uint48 };
inline constexpr Attribute Tier4Block6Threshold{ Id, 0x0145, Type::Uint48 };
inline constexpr Attribute Tier4Block7Threshold{ Id, 0x0146, Type::Uint48 };
inline constexpr Attribute Tier4Block8Threshold{ Id, 0x0147, Type::Uint48 };
inline constexpr Attribute Tier4Block9Threshold{ Id, 0x0148, Type::Uint48 };
inline constexpr Attribute Tier4Block10Threshold{ Id, 0x0149, Type::Uint48 };
inline constexpr Attribute Tier4Block11Threshold{ Id, 0x014A, Type::Uint48 };
inline constexpr Attribute Tier4Block12Threshold{ Id, 0x014B, Type::Uint48 };
inline constexpr Attribute Tier4Block13Threshold{ Id, 0x014C, Type::Uint48 };
inline constexpr Attribute Tier4Block14Threshold{ Id, 0x014D, Type::Uint48 };
inline constexpr Attribute Tier4Block15Threshold{ Id, 0x014E, Type::Uint48 };
inline constexpr Attribute Tier4BlockThresholdCount{ Id, 0x014F, Type::Uint8 };
inline constexpr Attribute Tier5Block1Threshold{ Id, 0x0150, Type::Uint48 };
inline constexpr Attribute Tier5Block2Threshold{ Id, 0x0151, Type::Uint48 };
inline constexpr Attribute Tier5Block3Threshold{ Id, 0x0152, Type::Uint48 };
inline constexpr Attribute Tier5Block4Threshold{ Id, 0x0153, Type::Uint48 };
inline constexpr Attribute Tier5Block5Threshold{ Id, 0x0154, Type::Uint48 };
inline constexpr Attribute Tier5Block6Threshold{ Id, 0x0155, Type::Uint48 };
inline constexpr Attribute Tier5Block7Threshold{ Id, 0x0156, Type::Uint48 };
inline constexpr Attribute Tier5Block8Threshold{ Id, 0x0157, Type::Uint48 };
inline constexpr Attribute Tier5Block9Threshold{ Id, 0x0158, Type::Uint48 };
inline constexpr Attribute Tier5Block10Threshold{ Id, 0x0159, Type::Uint48 };
inline constexpr Attribute Tier5Block11Threshold{ Id, 0x015A, Type::Uint48 };
inline constexpr Attribute Tier5Block12Threshold{ Id, 0x015B, Type::Uint48 };
inline constexpr Attribute Tier5Block13Threshold{ Id, 0x015C, Type::Uint48 };
inline constexpr Attribute Tier5Block14Threshold{ Id, 0x015D, Type::Uint48 };
inline constexpr Attribute Tier5Block15Threshold{ Id, 0x015E, Type::Uint48 };
inline constexpr Attribute Tier5BlockThresholdCount{ Id, 0x015F, Type::Uint8 };
inline constexpr Attribute Tier6Block1Threshold{ Id, 0x0160, Type::Uint48 };
inline constexpr Attribute Tier6Block2Threshold{ Id, 0x0161, Type::Uint48 };
inline constexpr Attribute Tier6Block3Threshold{ Id, 0x0162, Type::Uint48 };
inline constexpr Attribute Tier6Block4Threshold{ Id, 0x0163, Type::Uint48 };
inline constexpr Attribute Tier6Block5Threshold{ Id, 0x0164, Type::Uint48 };
inline constexpr Attribute Tier6Block6Threshold{ Id, 0x0165, Type::Uint48 };
inline constexpr Attribute Tier6Block7Threshold{ Id, 0x0166, Type::Uint48 };
inline constexpr Attribute Tier6Block8Threshold{ Id, 0x0167, Type::Uint48 };
inline constexpr Attribute Tier6Block9Threshold{ Id, 0x0168, Type::Uint48 };
inline constexpr Attribute Tier6Block10Threshold{ Id, 0x0169, Type::Uint48 };
inline constexpr Attribute Tier6Block11Threshold{ Id, 0x016A, Type::Uint48 };
inline constexpr Attribute Tier6Block12Threshold{ Id, 0x016B, Type::Uint48 };
inline constexpr Attribute Tier6Block13Threshold{ Id, 0x016C, Type::Uint48 };
inline constexpr Attribute Tier6Block14Threshold{ Id, 0x016D, Type::Uint48 };
inline constexpr Attribute Tier6Block15Threshold{ Id, 0x016E, Type::Uint48 };
inline constexpr Attribute Tier6BlockThresholdCount{ Id, 0x016F, Type::Uint8 };
inline constexpr Attribute Tier7Block1Threshold{ Id, 0x0170, Type::Uint48 };
inline constexpr Attribute Tier7Block2Threshold{ Id, 0x0171, Type::Uint48 };
inline constexpr Attribute Tier7Block3Threshold{ Id, 0x0172, Type::Uint48 };
inline constexpr Attribute Tier7Block4Threshold{ Id, 0x0173, Type::Uint48 };
inline constexpr Attribute Tier7Block5Threshold{ Id, 0x0174, Type::Uint48 };
inline constexpr Attribute Tier7Block6Threshold{ Id, 0x0175, Type::Uint48 };
inline constexpr Attribute Tier7Block7Threshold{ Id, 0x0176, Type::Uint48 };
inline constexpr Attribute Tier7Block8Threshold{ Id, 0x0177, Type::Uint48 };
inline constexpr Attribute Tier7Block9Threshold{ Id, 0x0178, Type::Uint48 };
inline constexpr Attribute Tier7Block10Threshold{ Id, 0x0179, Type::Uint48 };
inline constexpr Attribute Tier7Block11Threshold{ Id, 0x017A, Type::Uint48 };
inline constexpr Attribute Tier7Block12Threshold{ Id, 0x017B, Type::Uint48 };
inline constexpr Attribute Tier7Block13Threshold{ Id, 0x017C, Type::Uint48 };
inline constexpr Attribute Tier7Block14Threshold{ Id, 0x017D, Type::Uint48 };
inline constexpr Attribute Tier7Block15Threshold{ Id, 0x017E, Type::Uint48 };
inline constexpr Attribute Tier7BlockThresholdCount{ Id, 0x017F, Type::Uint8 };
inline constexpr Attribute Tier8Block1Threshold{ Id, 0x0180, Type::Uint48 };
inline constexpr Attribute Tier8Block2Threshold{ Id, 0x0181, Type::Uint48 };
inline constexpr Attribute Tier8Block3Threshold{ Id, 0x0182, Type::Uint48 };
inline constexpr Attribute Tier8Block4Threshold{ Id, 0x0183, Type::Uint48 };
inline constexpr Attribute Tier8Block5Threshold{ Id, 0x0184, Type::Uint48 };
inline constexpr Attribute Tier8Block6Threshold{ Id, 0x0185, Type::Uint48 };
inline constexpr Attribute Tier8Block7Threshold{ Id, 0x0186, Type::Uint48 };
inline constexpr Attribute Tier8Block8Threshold{ Id, 0x0187, Type::Uint48 };
inline constexpr Attribute Tier8Block9Threshold{ Id, 0x0188, Type::Uint48 };
inline constexpr Attribute Tier8Block10Threshold{ Id, 0x0189, Type::Uint48 };
inline constexpr Attribute Tier8Block11Threshold{ Id, 0x018A, Type::Uint48 };
inline constexpr Attribute Tier8Block12Threshold{ Id, 0x018B, Type::Uint48 };
inline constexpr Attribute Tier8Block13Threshold{ Id, 0x018C, Type::Uint48 };
inline constexpr Attribute Tier8Block14Threshold{ Id, 0x018D, Type::Uint48 };
inline constexpr Attribute Tier8Block15Threshold{ Id, 0x018E, Type::Uint48 };
inline constexpr Attribute Tier8BlockThresholdCount{ Id, 0x018F, Type::Uint8 };
inline constexpr Attribute Tier9Block1Threshold{ Id, 0x0190, Type::Uint48 };
inline constexpr Attribute Tier9Block2Threshold{ Id, 0x0191, Type::Uint48 };
inline constexpr Attribute Tier9Block3Threshold{ Id, 0x0192, Type::Uint48 };
inline constexpr Attribute Tier9Block4Threshold{ Id, 0x0193, Type::Uint48 };
inline constexpr Attribute Tier9Block5Threshold{ Id, 0x0194, Type::Uint48 };
inline constexpr Attribute Tier9Block6Threshold{ Id, 0x0195, Type::Uint48 };
inline constexpr Attribute Tier9Block7Threshold{ Id, 0x0196, Type::Uint48 };
inline constexpr Attribute Tier9Block8Threshold{ Id, 0x0197, Type::Uint48 };
inline constexpr Attribute Tier9Block9Threshold{ Id, 0x0198, Type::Uint48 };
inline constexpr Attribute Tier9Block10Threshold{ Id, 0x0199, Type::Uint48 };
inline constexpr Attribute Tier9Block11Threshold{ Id, 0x019A, Type::Uint48 };
inline constexpr Attribute Tier9Block12Threshold{ Id, 0x019B, Type::Uint48 };
inline constexpr Attribute Tier9Block13Threshold{ Id, 0x019C, Type::Uint48 };
inline constexpr Attribute Tier9Block14Threshold{ Id, 0x019D, Type::Uint48 };
inline constexpr Attribute Tier9Block15Threshold{ Id, 0x019E, Type::Uint48 };
inline constexpr Attribute Tier9BlockThresholdCount{ Id, 0x019F, Type::Uint8 };
inline constexpr Attribute Tier10Block1Threshold{ Id, 0x01A0, Type::Uint48 };
inline constexpr Attribute Tier10Block2Threshold{ Id, 0x01A1, Type::Uint48 };
inline constexpr Attribute Tier10Block3Threshold{ Id, 0x01A2, Type::Uint48 };
inline constexpr Attribute Tier10Block4Threshold{ Id, 0x01A3, Type::Uint48 };
inline constexpr Attribute Tier10Block5Threshold{ Id, 0x01A4, Type::Uint48 };
inline constexpr Attribute Tier10Block6Threshold{ Id, 0x01A5, Type::Uint48 };
inline constexpr Attribute Tier10Block7Threshold{ Id, 0x01A6, Type::Uint48 };
inline constexpr Attribute Tier10Block8Threshold{ Id, 0x01A7, Type::Uint48 };
inline constexpr Attribute Tier10Block9Threshold{ Id, 0x01A8, Type::Uint48 };
inline constexpr Attribute Tier10Block10Threshold{ Id, 0x01A9, Type::Uint48 };
inline constexpr Attribute Tier10Block11Threshold{ Id, 0x01AA, Type::Uint48 };
inline constexpr Attribute Tier10Block12Threshold{ Id, 0x01AB, Type::Uint48 };
inline constexpr Attribute Tier10Block13Threshold{ Id, 0x01AC, Type::Uint48 };
inline constexpr Attribute Tier10Block14Threshold{ Id, 0x01AD, Type::Uint48 };
inline constexpr Attribute Tier10Block15Threshold{ Id, 0x01AE, Type::Uint48 };
inline constexpr Attribute Tier10BlockThresholdCount{ Id, 0x01AF, Type::Uint8 };
inline constexpr Attribute Tier11Block1Threshold{ Id, 0x01B0, Type::Uint48 };
inline constexpr Attribute Tier11Block2Threshold{ Id, 0x01B1, Type::Uint48 };
inline constexpr Attribute Tier11Block3Threshold{ Id, 0x01B2, Type::Uint48 };
inline constexpr Attribute Tier11Block4Threshold{ Id, 0x01B3, Type::Uint48 };
inline constexpr Attribute Tier11Block5Threshold{ Id, 0x01B4, Type::Uint48 };
inline constexpr Attribute Tier11Block6Threshold{ Id, 0x01B5, Type::Uint48 };
inline constexpr Attribute Tier11Block7Threshold{ Id, 0x01B6, Type::Uint48 };
inline constexpr Attribute Tier11Block8Threshold{ Id, 0x01B7, Type::Uint48 };
inline constexpr Attribute Tier11Block9Threshold{ Id, 0x01B8, Type::Uint48 };
inline constexpr Attribute Tier11Block10Threshold{ Id, 0x01B9, Type::Uint48 };
inline constexpr Attribute Tier11Block11Threshold{ Id, 0x01BA, Type::Uint48 };
inline constexpr Attribute Tier11Block12Threshold{ Id, 0x01BB, Type::Uint48 };
inline constexpr Attribute Tier11Block13Threshold{ Id, 0x01BC, Type::Uint48 };
inline constexpr Attribute Tier11Block14Threshold{ Id, 0x01BD, Type::Uint48 };
inline constexpr Attribute Tier11Block15Threshold{ Id, 0x01BE, Type::Uint48 };
inline constexpr Attribute Tier11BlockThresholdCount{ Id, 0x01BF, Type::Uint8 };
inline constexpr Attribute Tier12Block1Threshold{ Id, 0x01C0, Type::Uint48 };
inline constexpr Attribute Tier12Block2Threshold{ Id, 0x01C1, Type::Uint48 };
inline constexpr Attribute Tier12Block3Threshold{ Id, 0x01C2, Type::Uint48 };
inline constexpr Attribute Tier12Block4Threshold{ Id, 0x01C3, Type::Uint48 };
inline constexpr Attribute Tier12Block5Threshold{ Id, 0x01C4, Type::Uint48 };
inline constexpr Attribute Tier12Block6Threshold{ Id, 0x01C5, Type::Uint48 };
inline constexpr Attribute Tier12Block7Threshold{ Id, 0x01C6, Type::Uint48 };
inline constexpr Attribute Tier12Block8Threshold{ Id, 0x01C7, Type::Uint48 };
inline constexpr Attribute Tier12Block9Threshold{ Id, 0x01C8, Type::Uint48 };
inline constexpr Attribute Tier12Block10Threshold{ Id, 0x01C9, Type::Uint48 };
inline constexpr Attribute Tier12Block11Threshold{ Id, 0x01CA, Type::Uint48 };
inline constexpr Attribute Tier12Block12Threshold{ Id, 0x01CB, Type::Uint48 };
inline constexpr Attribute Tier12Block13Threshold{ Id, 0x01CC, Type::Uint48 };
inline constexpr Attribute Tier12Block14Threshold{ Id, 0x01CD, Type::Uint48 };
inline constexpr Attribute Tier12Block15Threshold{ Id, 0x01CE, Type::Uint48 };
inline constexpr Attribute Tier12BlockThresholdCount{ Id, 0x01CF, Type::Uint8 };
inline constexpr Attribute Tier13Block1Threshold{ Id, 0x01D0, Type::Uint48 };
inline constexpr Attribute Tier13Block2Threshold{ Id, 0x01D1, Type::Uint48 };
inline constexpr Attribute Tier13Block3Threshold{ Id, 0x01D2, Type::Uint48 };
inline constexpr Attribute Tier13Block4Threshold{ Id, 0x01D3, Type::Uint48 };
inline constexpr Attribute Tier13Block5Threshold{ Id, 0x01D4, Type::Uint48 };
inline constexpr Attribute Tier13Block6Threshold{ Id, 0x01D5, Type::Uint48 };
inline constexpr Attribute Tier13Block7Threshold{ Id, 0x01D6, Type::Uint48 };
inline constexpr Attribute Tier13Block8Threshold{ Id, 0x01D7, Type::Uint48 };
inline constexpr Attribute Tier13Block9Threshold{ Id, 0x01D8, Type::Uint48 };
inline constexpr Attribute Tier13Block10Threshold{ Id, 0x01D9, Type::Uint48 };
inline constexpr Attribute Tier13Block11Threshold{ Id, 0x01DA, Type::Uint48 };
inline constexpr Attribute Tier13Block12Threshold{ Id, 0x01DB, Type::Uint48 };
inline constexpr Attribute Tier13Block13Threshold{ Id, 0x01DC, Type::Uint48 };
inline constexpr Attribute Tier13Block14Threshold{ Id, 0x01DD, Type::Uint48 };
inline constexpr Attribute Tier13Block15Threshold{ Id, 0x01DE, Type::Uint48 };
inline constexpr Attribute Tier13BlockThresholdCount{ Id, 0x01DF, Type::Uint8 };
inline constexpr Attribute Tier14Block1Threshold{ Id, 0x01E0, Type::Uint48 };
inline constexpr Attribute Tier14Block2Threshold{ Id, 0x01E1, Type::Uint48 };
inline constexpr Attribute Tier14Block3Threshold{ Id, 0x01E2, Type::Uint48 };
inline constexpr Attribute Tier14Block4Threshold{ Id, 0x01E3, Type::Uint48 };
inline constexpr Attribute Tier14Block5Threshold{ Id, 0x01E4, Type::Uint48 };
inline constexpr Attribute Tier14Block6Threshold{ Id, 0x01E5, Type::Uint48 };
inline constexpr Attribute Tier14Block7Threshold{ Id, 0x01E6, Type::Uint48 };
inline constexpr Attribute Tier14Block8Threshold{ Id, 0x01E7, Type::Uint48 };
inline constexpr Attribute Tier14Block9Threshold{ Id, 0x01E8, Type::Uint48 };
inline constexpr Attribute Tier14Block10Threshold{ Id, 0x01E9, Type::Uint48 };
inline constexpr Attribute Tier14Block11Threshold{ Id, 0x01EA, Type::Uint48 };
inline constexpr Attribute Tier14Block12Threshold{ Id, 0x01EB, Type::Uint48 };
inline constexpr Attribute Tier14Block13Threshold{ Id, 0x01EC, Type::Uint48 };
inline constexpr Attribute Tier14Block14Threshold{ Id, 0x01ED, Type::Uint48 };
inline constexpr Attribute Tier14Block15Threshold{ Id, 0x01EE, Type::Uint48 };
inline constexpr Attribute Tier14BlockThresholdCount{ Id, 0x01EF, Type::Uint8 };
inline constexpr Attribute Tier15Block1Threshold{ Id, 0x01F0, Type::Uint48 };
inline constexpr Attribute Tier15Block2Threshold{ Id, 0x01F1, Type::Uint48 };
inline constexpr Attribute Tier15Block3Threshold{ Id, 0x01F2, Type::Uint48 };
inline constexpr Attribute Tier15Block4Threshold{ Id, 0x01F3, Type::Uint48 };
inline constexpr Attribute Tier15Block5Threshold{ Id, 0x01F4, Type::Uint48 };
inline constexpr Attribute Tier15Block6Threshold{ Id, 0x01F5, Type::Uint48 };
inline constexpr Attribute Tier15Block7Threshold{ Id, 0x01F6, Type::Uint48 };
inline constexpr Attribute Tier15Block8Threshold{ Id, 0x01F7, Type::Uint48 };
inline constexpr Attribute Tier15Block9Threshold{ Id, 0x01F8, Type::Uint48 };
inline constexpr Attribute Tier15Block10Threshold{ Id, 0x01F9, Type::Uint48 };
inline constexpr Attribute Tier15Block11Threshold{ Id, 0x01FA, Type::Uint48 };
inline constexpr Attribute Tier15Block12Threshold{ Id, 0x01FB, Type::Uint48 };
inline constexpr Attribute Tier15Block13Threshold{ Id, 0x01FC, Type::Uint48 };
inline constexpr Attribute Tier15Block14Threshold{ Id, 0x01FD, Type::Uint48 };
inline constexpr Attribute Tier15Block15Threshold{ Id, 0x01FE, Type::Uint48 };
inline constexpr Attribute Tier15BlockThresholdCount{ Id, 0x01FF, Type::Uint8 };
inline constexpr Attribute StartOfBlockPeriod{ Id, 0x0200, Type::UtcTime };
inline constexpr Attribute BlockPeriodDurationMinutes{ Id, 0x0201, Type::Uint24 };
inline constexpr Attribute ThresholdMultiplier{ Id, 0x0202, Type::Uint24 };
inline constexpr Attribute ThresholdDivisor{ Id, 0x0203, Type::Uint24 };
inline constexpr Attribute BlockPeriodDurationType{ Id, 0x0204, Type::Bitmap8 };
inline constexpr Attribute CommodityTypeServer{ Id, 0x0300, Type::Enum8 };
inline constexpr Attribute StandingCharge{ Id, 0x0301, Type::Uint32 };
inline constexpr Attribute ConversionFactor{ Id, 0x0302, Type::Uint32 };
inline constexpr Attribute ConversionFactorTrailingDigit{ Id, 0x0303, Type::Bitmap8 };
inline constexpr Attribute CalorificValue{ Id, 0x0304, Type::Uint32 };
inline constexpr Attribute CalorificValueUnit{ Id, 0x0305, Type::Enum8 };
inline constexpr Attribute CalorificValueTrailingDigit{ Id, 0x0306, Type::Bitmap8 };
inline constexpr Attribute NoTierBlock1Price{ Id, 0x0400, Type::Uint32 };
inline constexpr Attribute NoTierBlock2Price{ Id, 0x0401, Type::Uint32 };
inline constexpr Attribute NoTierBlock3Price{ Id, 0x0402, Type::Uint32 };
inline constexpr Attribute NoTierBlock4Price{ Id, 0x0403, Type::Uint32 };
inline constexpr Attribute NoTierBlock5Price{ Id, 0x0404, Type::Uint32 };
inline constexpr Attribute NoTierBlock6Price{ Id, 0x0405, Type::Uint32 };
inline constexpr Attribute NoTierBlock7Price{ Id, 0x0406, Type::Uint32 };
inline constexpr Attribute NoTierBlock8Price{ Id, 0x0407, Type::Uint32 };
inline constexpr Attribute NoTierBlock9Price{ Id, 0x0408, Type::Uint32 };
inline constexpr Attribute NoTierBlock10Price{ Id, 0x0409, Type::Uint32 };
inline constexpr Attribute NoTierBlock11Price{ Id, 0x040A, Type::Uint32 };
inline constexpr Attribute NoTierBlock12Price{ Id, 0x040B, Type::Uint32 };
inline constexpr Attribute NoTierBlock13Price{ Id, 0x040C, Type::Uint32 };
inline constexpr Attribute NoTierBlock14Price{ Id, 0x040D, Type::Uint32 };
inline constexpr Attribute NoTierBlock15Price{ Id, 0x040E, Type::Uint32 };
inline constexpr Attribute NoTierBlock16Price{ Id, 0x040F, Type::Uint32 };
inline constexpr Attribute Tier1Block1Price{ Id, 0x0410, Type::Uint32 };
inline constexpr Attribute Tier1Block2Price{ Id, 0x0411, Type::Uint32 };
inline constexpr Attribute Tier1Block3Price{ Id, 0x0412, Type::Uint32 };
inline constexpr Attribute Tier1Block4Price{ Id, 0x0413, Type::Uint32 };
inline constexpr Attribute Tier1Block5Price{ Id, 0x0414, Type::Uint32 };
inline constexpr Attribute Tier1Block6Price{ Id, 0x0415, Type::Uint32 };
inline constexpr Attribute Tier1Block7Price{ Id, 0x0416, Type::Uint32 };
inline constexpr Attribute Tier1Block8Price{ Id, 0x0417, Type::Uint32 };
inline constexpr Attribute Tier1Block9Price{ Id, 0x0418, Type::Uint32 };
inline constexpr Attribute Tier1Block10Price{ Id, 0x0419, Type::Uint32 };
inline constexpr Attribute Tier1Block11Price{ Id, 0x041A, Type::Uint32 };
inline constexpr Attribute Tier1Block12Price{ Id, 0x041B, Type::Uint32 };
inline constexpr Attribute Tier1Block13Price{ Id, 0x041C, Type::Uint32 };
inline constexpr Attribute Tier1Block14Price{ Id, 0x041D, Type::Uint32 };
inline constexpr Attribute Tier1Block15Price{ Id, 0x041E, Type::Uint32 };
inline constexpr Attribute Tier1Block16Price{ Id, 0x041F, Type::Uint32 };
inline constexpr Attribute Tier2Block1Price{ Id, 0x0420, Type::Uint32 };
inline constexpr Attribute Tier2Block2Price{ Id, 0x0421, Type::Uint32 };
inline constexpr Attribute Tier2Block3Price{ Id, 0x0422, Type::Uint32 };
inline constexpr Attribute Tier2Block4Price{ Id, 0x0423, Type::Uint32 };
inline constexpr Attribute Tier2Block5Price{ Id, 0x0424, Type::Uint32 };
inline constexpr Attribute Tier2Block6Price{ Id, 0x0425, Type::Uint32 };
inline constexpr Attribute Tier2Block7Price{ Id, 0x0426, Type::Uint32 };
inline constexpr Attribute Tier2Block8Price{ Id, 0x0427, Type::Uint32 };
inline constexpr Attribute Tier2Block9Price{ Id, 0x0428, Type::Uint32 };
inline constexpr Attribute Tier2Block10Price{ Id, 0x0429, Type::Uint32 };
inline constexpr Attribute Tier2Block11Price{ Id, 0x042A, Type::Uint32 };
inline constexpr Attribute Tier2Block12Price{ Id, 0x042B, Type::Uint32 };
inline constexpr Attribute Tier2Block13Price{ Id, 0x042C, Type::Uint32 };
inline constexpr Attribute Tier2Block14Price{ Id, 0x042D, Type::Uint32 };
inline constexpr Attribute Tier2Block15Price{ Id, 0x042E, Type::Uint32 };
inline constexpr Attribute Tier2Block16Price{ Id, 0x042F, Type::Uint32 };
inline constexpr Attribute Tier3Block1Price{ Id, 0x0430, Type::Uint32 };
inline constexpr Attribute Tier3Block2Price{ Id, 0x0431, Type::Uint32 };
inline constexpr Attribute Tier3Block3Price{ Id, 0x0432, Type::Uint32 };
inline constexpr Attribute Tier3Block4Price{ Id, 0x0433, Type::Uint32 };
inline constexpr Attribute Tier3Block5Price{ Id, 0x0434, Type::Uint32 };
inline constexpr Attribute Tier3Block6Price{ Id, 0x0435, Type::Uint32 };
inline constexpr Attribute Tier3Block7Price{ Id, 0x0436, Type::Uint32 };
inline constexpr Attribute Tier3Block8Price{ Id, 0x0437, Type::Uint32 };
inline constexpr Attribute Tier3Block9Price{ Id, 0x0438, Type::Uint32 };
inline constexpr Attribute Tier3Block10Price{ Id, 0x0439, Type::Uint32 };
inline constexpr Attribute Tier3Block11Price{ Id, 0x043A, Type::Uint32 };
inline constexpr Attribute Tier3Block12Price{ Id, 0x043B, Type::Uint32 };
inline constexpr Attribute Tier3Block13Price{ Id, 0x043C, Type::Uint32 };
inline constexpr Attribute Tier3Block14Price{ Id, 0x043D, Type::Uint32 };
inline constexpr Attribute Tier3Block15Price{ Id, 0x043E, Type::Uint32 };
inline constexpr Attribute Tier3Block16Price{ Id, 0x043F, Type::Uint32 };
inline constexpr Attribute Tier4Block1Price{ Id, 0x0440, Type::Uint32 };
inline constexpr Attribute Tier4Block2Price{ Id, 0x0441, Type::Uint32 };
inline constexpr Attribute Tier4Block3Price{ Id, 0x0442, Type::Uint32 };
inline constexpr Attribute Tier4Block4Price{ Id, 0x0443, Type::Uint32 };
inline constexpr Attribute Tier4Block5Price{ Id, 0x0444, Type::Uint32 };
inline constexpr Attribute Tier4Block6Price{ Id, 0x0445, Type::Uint32 };
inline constexpr Attribute Tier4Block7Price{ Id, 0x0446, Type::Uint32 };
inline constexpr Attribute Tier4Block8Price{ Id, 0x0447, Type::Uint32 };
inline constexpr Attribute Tier4Block9Price{ Id, 0x0448, Type::Uint32 };
inline constexpr Attribute Tier4Block10Price{ Id, 0x0449, Type::Uint32 };
inline constexpr Attribute Tier4Block11Price{ Id, 0x044A, Type::Uint32 };
inline constexpr Attribute Tier4Block12Price{ Id, 0x044B, Type::Uint32 };
inline constexpr Attribute Tier4Block13Price{ Id, 0x044C, Type::Uint32 };
inline constexpr Attribute Tier4Block14Price{ Id, 0x044D, Type::Uint32 };
inline constexpr Attribute Tier4Block15Price{ Id, 0x044E, Type::Uint32 };
inline constexpr Attribute Tier4Block16Price{ Id, 0x044F, Type::Uint32 };
inline constexpr Attribute Tier5Block1Price{ Id, 0x0450, Type::Uint32 };
inline constexpr Attribute Tier5Block2Price{ Id, 0x0451, Type::Uint32 };
inline constexpr Attribute Tier5Block3Price{ Id, 0x0452, Type::Uint32 };
inline constexpr Attribute Tier5Block4Price{ Id, 0x0453, Type::Uint32 };
inline constexpr Attribute Tier5Block5Price{ Id, 0x0454, Type::Uint32 };
inline constexpr Attribute Tier5Block6Price{ Id, 0x0455, Type::Uint32 };
inline constexpr Attribute Tier5Block7Price{ Id, 0x0456, Type::Uint32 };
inline constexpr Attribute Tier5Block8Price{ Id, 0x0457, Type::Uint32 };
inline constexpr Attribute Tier5Block9Price{ Id, 0x0458, Type::Uint32 };
inline constexpr Attribute Tier5Block10Price{ Id, 0x0459, Type::Uint32 };
inline constexpr Attribute Tier5Block11Price{ Id, 0x045A, Type::Uint32 };
inline constexpr Attribute Tier5Block12Price{ Id, 0x045B, Type::Uint32 };
inline constexpr Attribute Tier5Block13Price{ Id, 0x045C, Type::Uint32 };
inline constexpr Attribute Tier5Block14Price{ Id, 0x045D, Type::Uint32 };
inline constexpr Attribute Tier5Block15Price{ Id, 0x045E, Type::Uint32 };
inline constexpr Attribute Tier5Block16Price{ Id, 0x045F, Type::Uint32 };
inline constexpr Attribute Tier6Block1Price{ Id, 0x0460, Type::Uint32 };
inline constexpr Attribute Tier6Block2Price{ Id, 0x0461, Type::Uint32 };
inline constexpr Attribute Tier6Block3Price{ Id, 0x0462, Type::Uint32 };
inline constexpr Attribute Tier6Block4Price{ Id, 0x0463, Type::Uint32 };
inline constexpr Attribute Tier6Block5Price{ Id, 0x0464, Type::Uint32 };
inline constexpr Attribute Tier6Block6Price{ Id, 0x0465, Type::Uint32 };
inline constexpr Attribute Tier6Block7Price{ Id, 0x0466, Type::Uint32 };
inline constexpr Attribute Tier6Block8Price{ Id, 0x0467, Type::Uint32 };
inline constexpr Attribute Tier6Block9Price{ Id, 0x0468, Type::Uint32 };
inline constexpr Attribute Tier6Block10Price{ Id, 0x0469, Type::Uint32 };
inline constexpr Attribute Tier6Block11Price{ Id, 0x046A, Type::Uint32 };
inline constexpr Attribute Tier6Block12Price{ Id, 0x046B, Type::Uint32 };
inline constexpr Attribute Tier6Block13Price{ Id, 0x046C, Type::Uint32 };
inline constexpr Attribute Tier6Block14Price{ Id, 0x046D, Type::Uint32 };
inline constexpr Attribute Tier6Block15Price{ Id, 0x046E, Type::Uint32 };
inline constexpr Attribute Tier6Block16Price{ Id, 0x046F, Type::Uint32 };
inline constexpr Attribute Tier7Block1Price{ Id, 0x0470, Type::Uint32 };
inline constexpr Attribute Tier7Block2Price{ Id, 0x0471, Type::Uint32 };
inline constexpr Attribute Tier7Block3Price{ Id, 0x0472, Type::Uint32 };
inline constexpr Attribute Tier7Block4Price{ Id, 0x0473, Type::Uint32 };
inline constexpr Attribute Tier7Block5Price{ Id, 0x0474, Type::Uint32 };
inline constexpr Attribute Tier7Block6Price{ Id, 0x0475, Type::Uint32 };
inline constexpr Attribute Tier7Block7Price{ Id, 0x0476, Type::Uint32 };
inline constexpr Attribute Tier7Block8Price{ Id, 0x0477, Type::Uint32 };
inline constexpr Attribute Tier7Block9Price{ Id, 0x0478, Type::Uint32 };
inline constexpr Attribute Tier7Block10Price{ Id, 0x0479, Type::Uint32 };
inline constexpr Attribute Tier7Block11Price{ Id, 0x047A, Type::Uint32 };
inline constexpr Attribute Tier7Block12Price{ Id, 0x047B, Type::Uint32 };
inline constexpr Attribute Tier7Block13Price{ Id, 0x047C, Type::Uint32 };
inline constexpr Attribute Tier7Block14Price{ Id, 0x047D, Type::Uint32 };
inline constexpr Attribute Tier7Block15Price{ Id, 0x047E, Type::Uint32 };
inline constexpr Attribute Tier7Block16Price{ Id, 0x047F, Type::Uint32 };
inline constexpr Attribute Tier8Block1Price{ Id, 0x0480, Type::Uint32 };
inline constexpr Attribute Tier8Block2Price{ Id, 0x0481, Type::Uint32 };
inline constexpr Attribute Tier8Block3Price{ Id, 0x0482, Type::Uint32 };
inline constexpr Attribute Tier8Block4Price{ Id, 0x0483, Type::Uint32 };
inline constexpr Attribute Tier8Block5Price{ Id, 0x0484, Type::Uint32 };
inline constexpr Attribute Tier8Block6Price{ Id, 0x0485, Type::Uint32 };
inline constexpr Attribute Tier8Block7Price{ Id, 0x0486, Type::Uint32 };
inline constexpr Attribute Tier8Block8Price{ Id, 0x0487, Type::Uint32 };
inline constexpr Attribute Tier8Block9Price{ Id, 0x0488, Type::Uint32 };
inline constexpr Attribute Tier8Block10Price{ Id, 0x0489, Type::Uint32 };
inline constexpr Attribute Tier8Block11Price{ Id, 0x048A, Type::Uint32 };
inline constexpr Attribute Tier8Block12Price{ Id, 0x048B, Type::Uint32 };
inline constexpr Attribute Tier8Block13Price{ Id, 0x048C, Type::Uint32 };
inline constexpr Attribute Tier8Block14Price{ Id, 0x048D, Type::Uint32 };
inline constexpr Attribute Tier8Block15Price{ Id, 0x048E, Type::Uint32 };
inline constexpr Attribute Tier8Block16Price{ Id, 0x048F, Type::Uint32 };
inline constexpr Attribute Tier9Block1Price{ Id, 0x0490, Type::Uint32 };
inline constexpr Attribute Tier9Block2Price{ Id, 0x0491, Type::Uint32 };
inline constexpr Attribute Tier9Block3Price{ Id, 0x0492, Type::Uint32 };
inline constexpr Attribute Tier9Block4Price{ Id, 0x0493, Type::Uint32 };
inline constexpr Attribute Tier9Block5Price{ Id, 0x0494, Type::Uint32 };
inline constexpr Attribute Tier9Block6Price{ Id, 0x0495, Type::Uint32 };
inline constexpr Attribute Tier9Block7Price{ Id, 0x0496, Type::Uint32 };
inline constexpr Attribute Tier9Block8Price{ Id, 0x0497, Type::Uint32 };
inline constexpr Attribute Tier9Block9Price{ Id, 0x0498, Type::Uint32 };
inline constexpr Attribute Tier9Block10Price{ Id, 0x0499, Type::Uint32 };
inline constexpr Attribute Tier9Block11Price{ Id, 0x049A, Type::Uint32 };
inline constexpr Attribute Tier9Block12Price{ Id, 0x049B, Type::Uint32 };
inline constexpr Attribute Tier9Block13Price{ Id, 0x049C, Type::Uint32 };
inline constexpr Attribute Tier9Block14Price{ Id, 0x049D, Type::Uint32 };
inline constexpr Attribute Tier9Block15Price{ Id, 0x049E, Type::Uint32 };
inline constexpr Attribute Tier9Block16Price{ Id, 0x049F, Type::Uint32 };
inline constexpr Attribute Tier10Block1Price{ Id, 0x04A0, Type::Uint32 };
inline constexpr Attribute Tier10Block2Price{ Id, 0x04A1, Type::Uint32 };
inline constexpr Attribute Tier10Block3Price{ Id, 0x04A2, Type::Uint32 };
inline constexpr Attribute Tier10Block4Price{ Id, 0x04A3, Type::Uint32 };
inline constexpr Attribute Tier10Block5Price{ Id, 0x04A4, Type::Uint32 };
inline constexpr Attribute Tier10Block6Price{ Id, 0x04A5, Type::Uint32 };
inline constexpr Attribute Tier10Block7Price{ Id, 0x04A6, Type::Uint32 };
inline constexpr Attribute Tier10Block8Price{ Id, 0x04A7, Type::Uint32 };
inline constexpr Attribute Tier10Block9Price{ Id, 0x04A8, Type::Uint32 };
inline constexpr Attribute Tier10Block10Price{ Id, 0x04A9, Type::Uint32 };
inline constexpr Attribute Tier10Block11Price{ Id, 0x04AA, Type::Uint32 };
inline constexpr Attribute Tier10Block12Price{ Id, 0x04AB, Type::Uint32 };
inline constexpr Attribute Tier10Block13Price{ Id, 0x04AC, Type::Uint32 };
inline constexpr Attribute Tier10Block14Price{ Id, 0x04AD, Type::Uint32 };
inline constexpr Attribute Tier10Block15Price{ Id, 0x04AE, Type::Uint32 };
inline constexpr Attribute Tier10Block16Price{ Id, 0x04AF, Type::Uint32 };
inline constexpr Attribute Tier11Block1Price{ Id, 0x04B0, Type::Uint32 };
inline constexpr Attribute Tier11Block2Price{ Id, 0x04B1, Type::Uint32 };
inline constexpr Attribute Tier11Block3Price{ Id, 0x04B2, Type::Uint32 };
inline constexpr Attribute Tier11Block4Price{ Id, 0x04B3, Type::Uint32 };
inline constexpr Attribute Tier11Block5Price{ Id, 0x04B4, Type::Uint32 };
inline constexpr Attribute Tier11Block6Price{ Id, 0x04B5, Type::Uint32 };
inline constexpr Attribute Tier11Block7Price{ Id, 0x04B6, Type::Uint32 };
inline constexpr Attribute Tier11Block8Price{ Id, 0x04B7, Type::Uint32 };
inline constexpr Attribute Tier11Block9Price{ Id, 0x04B8, Type::Uint32 };
inline constexpr Attribute Tier11Block10Price{ Id, 0x04B9, Type::Uint32 };
inline constexpr Attribute Tier11Block11Price{ Id, 0x04BA, Type::Uint32 };
inline constexpr Attribute Tier11Block12Price{ Id, 0x04BB, Type::Uint32 };
inline constexpr Attribute Tier11Block13Price{ Id, 0x04BC, Type::Uint32 };
inline constexpr Attribute Tier11Block14Price{ Id, 0x04BD, Type::Uint32 };
inline constexpr Attribute Tier11Block15Price{ Id, 0x04BE, Type::Uint32 };
inline constexpr Attribute Tier11Block16Price{ Id, 0x04BF, Type::Uint32 };
inline constexpr Attribute Tier12Block1Price{ Id, 0x04C0, Type::Uint32 };
inline constexpr Attribute Tier12Block2Price{ Id, 0x04C1, Type::Uint32 };
inline constexpr Attribute Tier12Block3Price{ Id, 0x04C2, Type::Uint32 };
inline constexpr Attribute Tier12Block4Price{ Id, 0x04C3, Type::Uint32 };
inline constexpr Attribute Tier12Block5Price{ Id, 0x04C4, Type::Uint32 };
inline constexpr Attribute Tier12Block6Price{ Id, 0x04C5, Type::Uint32 };
inline constexpr Attribute Tier12Block7Price{ Id, 0x04C6, Type::Uint32 };
inline constexpr Attribute Tier12Block8Price{ Id, 0x04C7, Type::Uint32 };
inline constexpr Attribute Tier12Block9Price{ Id, 0x04C8, Type::Uint32 };
inline constexpr Attribute Tier12Block10Price{ Id, 0x04C9, Type::Uint32 };
inline constexpr Attribute Tier12Block11Price{ Id, 0x04CA, Type::Uint32 };
inline constexpr Attribute Tier12Block12Price{ Id, 0x04CB, Type::Uint32 };
inline constexpr Attribute Tier12Block13Price{ Id, 0x04CC, Type::Uint32 };
inline constexpr Attribute Tier12Block14Price{ Id, 0x04CD, Type::Uint32 };
inline constexpr Attribute Tier12Block15Price{ Id, 0x04CE, Type::Uint32 };
inline constexpr Attribute Tier12Block16Price{ Id, 0x04CF, Type::Uint32 };
inline constexpr Attribute Tier13Block1Price{ Id, 0x04D0, Type::Uint32 };
inline constexpr Attribute Tier13Block2Price{ Id, 0x04D1, Type::Uint32 };
inline constexpr Attribute Tier13Block3Price{ Id, 0x04D2, Type::Uint32 };
inline constexpr Attribute Tier13Block4Price{ Id, 0x04D3, Type::Uint32 };
inline constexpr Attribute Tier13Block5Price{ Id, 0x04D4, Type::Uint32 };
inline constexpr Attribute Tier13Block6Price{ Id, 0x04D5, Type::Uint32 };
inline constexpr Attribute Tier13Block7Price{ Id, 0x04D6, Type::Uint32 };
inline constexpr Attribute Tier13Block8Price{ Id, 0x04D7, Type::Uint32 };
inline constexpr Attribute Tier13Block9Price{ Id, 0x04D8, Type::Uint32 };
inline constexpr Attribute Tier13Block10Price{ Id, 0x04D9, Type::Uint32 };
inline constexpr Attribute Tier13Block11Price{ Id, 0x04DA, Type::Uint32 };
inline constexpr Attribute Tier13Block12Price{ Id, 0x04DB, Type::Uint32 };
inline constexpr Attribute Tier13Block13Price{ Id, 0x04DC, Type::Uint32 };
inline constexpr Attribute Tier13Block14Price{ Id, 0x04DD, Type::Uint32 };
inline constexpr Attribute Tier13Block15Price{ Id, 0x04DE, Type::Uint32 };
inline constexpr Attribute Tier13Block16Price{ Id, 0x04DF, Type::Uint32 };
inline constexpr Attribute Tier14Block1Price{ Id, 0x04E0, Type::Uint32 };
inline constexpr Attribute Tier14Block2Price{ Id, 0x04E1, Type::Uint32 };
inline constexpr Attribute Tier14Block3Price{ Id, 0x04E2, Type::Uint32 };
inline constexpr Attribute Tier14Block4Price{ Id, 0x04E3, Type::Uint32 };
inline constexpr Attribute Tier14Block5Price{ Id, 0x04E4, Type::Uint32 };
inline constexpr Attribute Tier14Block6Price{ Id, 0x04E5, Type::Uint32 };
inline constexpr Attribute Tier14Block7Price{ Id, 0x04E6, Type::Uint32 };
inline constexpr Attribute Tier14Block8Price{ Id, 0x04E7, Type::Uint32 };
inline constexpr Attribute Tier14Block9Price{ Id, 0x04E8, Type::Uint32 };
inline constexpr Attribute Tier14Block10Price{ Id, 0x04E9, Type::Uint32 };
inline constexpr Attribute Tier14Block11Price{ Id, 0x04EA, Type::Uint32 };
inline constexpr Attribute Tier14Block12Price{ Id, 0x04EB, Type::Uint32 };
inline constexpr Attribute Tier14Block13Price{ Id, 0x04EC, Type::Uint32 };
inline constexpr Attribute Tier14Block14Price{ Id, 0x04ED, Type::Uint32 };
inline constexpr Attribute Tier14Block15Price{ Id, 0x04EE, Type::Uint32 };
inline constexpr Attribute Tier14Block16Price{ Id, 0x04EF, Type::Uint32 };
inline constexpr Attribute Tier15Block1Price{ Id, 0x04F0, Type::Uint32 };
inline constexpr Attribute Tier15Block2Price{ Id, 0x04F1, Type::Uint32 };
inline constexpr Attribute Tier15Block3Price{ Id, 0x04F2, Type::Uint32 };
inline constexpr Attribute Tier15Block4Price{ Id, 0x04F3, Type::Uint32 };
inline constexpr Attribute Tier15Block5Price{ Id, 0x04F4, Type::Uint32 };
inline constexpr Attribute Tier15Block6Price{ Id, 0x04F5, Type::Uint32 };
inline constexpr Attribute Tier15Block7Price{ Id, 0x04F6, Type::Uint32 };
inline constexpr Attribute Tier15Block8Price{ Id, 0x04F7, Type::Uint32 };
inline constexpr Attribute Tier15Block9Price{ Id, 0x04F8, Type::Uint32 };
inline constexpr Attribute Tier15Block10Price{ Id, 0x04F9, Type::Uint32 };
inline constexpr Attribute Tier15Block11Price{ Id, 0x04FA, Type::Uint32 };
inline constexpr Attribute Tier15Block12Price{ Id, 0x04FB, Type::Uint32 };
inline constexpr Attribute Tier15Block13Price{ Id, 0x04FC, Type::Uint32 };
inline constexpr Attribute Tier15Block14Price{ Id, 0x04FD, Type::Uint32 };
inline constexpr Attribute Tier15Block15Price{ Id, 0x04FE, Type::Uint32 };
inline constexpr Attribute Tier15Block16Price{ Id, 0x04FF, Type::Uint32 };
inline constexpr Attribute PriceTier16{ Id, 0x050F, Type::Uint32 };
inline constexpr Attribute PriceTier17{ Id, 0x0510, Type::Uint32 };
inline constexpr Attribute PriceTier18{ Id, 0x0511, Type::Uint32 };
inline constexpr Attribute PriceTier19{ Id, 0x0512, Type::Uint32 };
inline constexpr Attribute PriceTier20{ Id, 0x0513, Type::Uint32 };
inline constexpr Attribute PriceTier21{ Id, 0x0514, Type::Uint32 };
inline constexpr Attribute PriceTier22{ Id, 0x0515, Type::Uint32 };
inline constexpr Attribute PriceTier23{ Id, 0x0516, Type::Uint32 };
inline constexpr Attribute PriceTier24{ Id, 0x0517, Type::Uint32 };
inline constexpr Attribute PriceTier25{ Id, 0x0518, Type::Uint32 };
inline constexpr Attribute PriceTier26{ Id, 0x0519, Type::Uint32 };
inline constexpr Attribute PriceTier27{ Id, 0x051A, Type::Uint32 };
inline constexpr Attribute PriceTier28{ Id, 0x051B, Type::Uint32 };
inline constexpr Attribute PriceTier29{ Id, 0x051C, Type::Uint32 };
inline constexpr Attribute PriceTier30{ Id, 0x051D, Type::Uint32 };
inline constexpr Attribute PriceTier31{ Id, 0x051E, Type::Uint32 };
inline constexpr Attribute PriceTier32{ Id, 0x051F, Type::Uint32 };
inline constexpr Attribute PriceTier33{ Id, 0x0520, Type::Uint32 };
inline constexpr Attribute PriceTier34{ Id, 0x0521, Type::Uint32 };
inline constexpr Attribute PriceTier35{ Id, 0x0522, Type::Uint32 };
inline constexpr Attribute PriceTier36{ Id, 0x0523, Type::Uint32 };
inline constexpr Attribute PriceTier37{ Id, 0x0524, Type::Uint32 };
inline constexpr Attribute PriceTier38{ Id, 0x0525, Type::Uint32 };
inline constexpr Attribute PriceTier39{ Id, 0x0526, Type::Uint32 };
inline constexpr Attribute PriceTier40{ Id, 0x0527, Type::Uint32 };
inline constexpr Attribute PriceTier41{ Id, 0x0528, Type::Uint32 };
inline constexpr Attribute PriceTier42{ Id, 0x0529, Type::Uint32 };
inline constexpr Attribute PriceTier43{ Id, 0x052A, Type::Uint32 };
inline constexpr Attribute PriceTier44{ Id, 0x052B, Type::Uint32 };
inline constexpr Attribute PriceTier45{ Id, 0x052C, Type::Uint32 };
inline constexpr Attribute PriceTier46{ Id, 0x052D, Type::Uint32 };
inline constexpr Attribute PriceTier47{ Id, 0x052E, Type::Uint32 };
inline constexpr Attribute PriceTier48{ Id, 0x052F, Type::Uint32 };
inline constexpr Attribute Cpp1Price{ Id, 0x05FE, Type::Uint32 };
inline constexpr Attribute Cpp2Price{ Id, 0x05FF, Type::Uint32 };
inline constexpr Attribute TariffLabel{ Id, 0x0610, Type::OctetString };
inline constexpr Attribute NumberOfPriceTiersInUse{ Id, 0x0611, Type::Uint8 };
inline constexpr Attribute NumberOfBlockThresholdsInUse{ Id, 0x0612, Type::Uint8 };
inline constexpr Attribute TierBlockMode{ Id, 0x0613, Type::Enum8 };
inline constexpr Attribute TariffUnitOfMeasure{ Id, 0x0615, Type::Enum8 };
inline constexpr Attribute TariffCurrency{ Id, 0x0616, Type::Uint16 };
inline constexpr Attribute TariffPriceTrailingDigit{ Id, 0x0617, Type::Bitmap8 };
inline constexpr Attribute TariffResolutionPeriod{ Id, 0x0619, Type::Enum8 };
inline constexpr Attribute TariffCo2{ Id, 0x0620, Type::Uint32 };
inline constexpr Attribute TariffCo2Unit{ Id, 0x0621, Type::Enum8 };
inline constexpr Attribute TariffCo2TrailingDigit{ Id, 0x0622, Type::Bitmap8 };
inline constexpr Attribute CurrentBillingPeriodStart{ Id, 0x0700, Type::UtcTime };
inline constexpr Attribute CurrentBillingPeriodDuration{ Id, 0x0701, Type::Uint24 };
inline constexpr Attribute LastBillingPeriodStart{ Id, 0x0702, Type::UtcTime };
inline constexpr Attribute LastBillingPeriodDuration{ Id, 0x0703, Type::Uint24 };
inline constexpr Attribute LastBillingPeriodConsolidatedBill{ Id, 0x0704, Type::Uint32 };
inline constexpr Attribute CreditPaymentDueDate{ Id, 0x0800, Type::UtcTime };
inline constexpr Attribute CreditPaymentStatus{ Id, 0x0801, Type::Enum8 };
inline constexpr Attribute CreditPaymentOverDueAmount{ Id, 0x0802, Type::Int32 };
inline constexpr Attribute PaymentDiscount{ Id, 0x080A, Type::Int32 };
inline constexpr Attribute PaymentDiscountPeriod{ Id, 0x080B, Type::Enum8 };
inline constexpr Attribute CreditPayment1{ Id, 0x0810, Type::Uint32 };
inline constexpr Attribute CreditPaymentDate1{ Id, 0x0811, Type::UtcTime };
inline constexpr Attribute CreditPaymentRef1{ Id, 0x0812, Type::OctetString };
inline constexpr Attribute CreditPayment2{ Id, 0x0820, Type::Uint32 };
inline constexpr Attribute CreditPaymentDate2{ Id, 0x0821, Type::UtcTime };
inline constexpr Attribute CreditPaymentRef2{ Id, 0x0822, Type::OctetString };
inline constexpr Attribute CreditPayment3{ Id, 0x0830, Type::Uint32 };
inline constexpr Attribute CreditPaymentDate3{ Id, 0x0831, Type::UtcTime };
inline constexpr Attribute CreditPaymentRef3{ Id, 0x0832, Type::OctetString };
inline constexpr Attribute CreditPayment4{ Id, 0x0840, Type::Uint32 };
inline constexpr Attribute CreditPaymentDate4{ Id, 0x0841, Type::UtcTime };
inline constexpr Attribute CreditPaymentRef4{ Id, 0x0842, Type::OctetString };
inline constexpr Attribute CreditPayment5{ Id, 0x0850, Type::Uint32 };
inline constexpr Attribute CreditPaymentDate5{ Id, 0x0851, Type::UtcTime };
inline constexpr Attribute CreditPaymentRef5{ Id, 0x0852, Type::OctetString };
inline constexpr Attribute RxTier1PriceLabel{ Id, 0x8000, Type::OctetString };
inline constexpr Attribute RxTier2PriceLabel{ Id, 0x8001, Type::OctetString };
inline constexpr Attribute RxTier3PriceLabel{ Id, 0x8002, Type::OctetString };
inline constexpr Attribute RxTier4PriceLabel{ Id, 0x8003, Type::OctetString };
inline constexpr Attribute RxTier5PriceLabel{ Id, 0x8004, Type::OctetString };
inline constexpr Attribute RxTier6PriceLabel{ Id, 0x8005, Type::OctetString };
inline constexpr Attribute RxTier7PriceLabel{ Id, 0x8006, Type::OctetString };
inline constexpr Attribute RxTier8PriceLabel{ Id, 0x8007, Type::OctetString };
inline constexpr Attribute RxTier9PriceLabel{ Id, 0x8008, Type::OctetString };
inline constexpr Attribute RxTier10PriceLabel{ Id, 0x8009, Type::OctetString };
inline constexpr Attribute RxTier11PriceLabel{ Id, 0x800A, Type::OctetString };
inline constexpr Attribute RxTier12PriceLabel{ Id, 0x800B, Type::OctetString };
inline constexpr Attribute RxTier13PriceLabel{ Id, 0x800C, Type::OctetString };
inline constexpr Attribute RxTier14PriceLabel{ Id, 0x800D, Type::OctetString };
inline constexpr Attribute RxTier15PriceLabel{ Id, 0x800E, Type::OctetString };
inline constexpr Attribute RxTier16PriceLabel{ Id, 0x800F, Type::OctetString };
inline constexpr Attribute RxTier17PriceLabel{ Id, 0x8010, Type::OctetString };
inline constexpr Attribute RxTier18PriceLabel{ Id, 0x8011, Type::OctetString };
inline constexpr Attribute RxTier19PriceLabel{ Id, 0x8012, Type::OctetString };
inline constexpr Attribute RxTier20PriceLabel{ Id, 0x8013, Type::OctetString };
inline constexpr Attribute RxTier21PriceLabel{ Id, 0x8014, Type::OctetString };
inline constexpr Attribute RxTier22PriceLabel{ Id, 0x8015, Type::OctetString };
inline constexpr Attribute RxTier23PriceLabel{ Id, 0x8016, Type::OctetString };
inline constexpr Attribute RxTier24PriceLabel{ Id, 0x8017, Type::OctetString };
inline constexpr Attribute RxTier25PriceLabel{ Id, 0x8018, Type::OctetString };
inline constexpr Attribute RxTier26PriceLabel{ Id, 0x8019, Type::OctetString };
inline constexpr Attribute RxTier27PriceLabel{ Id, 0x801A, Type::OctetString };
inline constexpr Attribute RxTier28PriceLabel{ Id, 0x801B, Type::OctetString };
inline constexpr Attribute RxTier29PriceLabel{ Id, 0x801C, Type::OctetString };
inline constexpr Attribute RxTier30PriceLabel{ Id, 0x801D, Type::OctetString };
inline constexpr Attribute RxTier31PriceLabel{ Id, 0x801E, Type::OctetString };
inline constexpr Attribute RxTier32PriceLabel{ Id, 0x801F, Type::OctetString };
inline constexpr Attribute RxTier33PriceLabel{ Id, 0x8020, Type::OctetString };
inline constexpr Attribute RxTier34PriceLabel{ Id, 0x8021, Type::OctetString };
inline constexpr Attribute RxTier35PriceLabel{ Id, 0x8022, Type::OctetString };
inline constexpr Attribute RxTier36PriceLabel{ Id, 0x8023, Type::OctetString };
inline constexpr Attribute RxTier37PriceLabel{ Id, 0x8024, Type::OctetString };
inline constexpr Attribute RxTier38PriceLabel{ Id, 0x8025, Type::OctetString };
inline constexpr Attribute RxTier39PriceLabel{ Id, 0x8026, Type::OctetString };
inline constexpr Attribute RxTier40PriceLabel{ Id, 0x8027, Type::OctetString };
inline constexpr Attribute RxTier41PriceLabel{ Id, 0x8028, Type::OctetString };
inline constexpr Attribute RxTier42PriceLabel{ Id, 0x8029, Type::OctetString };
inline constexpr Attribute RxTier43PriceLabel{ Id, 0x802A, Type::OctetString };
inline constexpr Attribute RxTier44PriceLabel{ Id, 0x802B, Type::OctetString };
inline constexpr Attribute RxTier45PriceLabel{ Id, 0x802C, Type::OctetString };
inline constexpr Attribute RxTier46PriceLabel{ Id, 0x802D, Type::OctetString };
inline constexpr Attribute RxTier47PriceLabel{ Id, 0x802E, Type::OctetString };
inline constexpr Attribute RxTier48PriceLabel{ Id, 0x802F, Type::OctetString };
inline constexpr Attribute RxBlock1Threshold{ Id, 0x8100, Type::Uint48 };
inline constexpr Attribute RxBlock2Threshold{ Id, 0x8101, Type::Uint48 };
inline constexpr Attribute RxBlock3Threshold{ Id, 0x8102, Type::Uint48 };
inline constexpr Attribute RxBlock4Threshold{ Id, 0x8103, Type::Uint48 };
inline constexpr Attribute RxBlock5Threshold{ Id, 0x8104, Type::Uint48 };
inline constexpr Attribute RxBlock6Threshold{ Id, 0x8105, Type::Uint48 };
inline constexpr Attribute RxBlock7Threshold{ Id, 0x8106, Type::Uint48 };
inline constexpr Attribute RxBlock8Threshold{ Id, 0x8107, Type::Uint48 };
inline constexpr Attribute RxBlock9Threshold{ Id, 0x8108, Type::Uint48 };
inline constexpr Attribute RxBlock10Threshold{ Id, 0x8109, Type::Uint48 };
inline constexpr Attribute RxBlock11Threshold{ Id, 0x810A, Type::Uint48 };
inline constexpr Attribute RxBlock12Threshold{ Id, 0x810B, Type::Uint48 };
inline constexpr Attribute RxBlock13Threshold{ Id, 0x810C, Type::Uint48 };
inline constexpr Attribute RxBlock14Threshold{ Id, 0x810D, Type::Uint48 };
inline constexpr Attribute RxBlock15Threshold{ Id, 0x810E, Type::Uint48 };
inline constexpr Attribute RxStartOfBlockPeriod{ Id, 0x8200, Type::UtcTime };
inline constexpr Attribute RxBlockPeriodDuration{ Id, 0x8201, Type::Uint24 };
inline constexpr Attribute RxThresholdMultiplier{ Id, 0x8202, Type::Uint24 };
inline constexpr Attribute RxThresholdDivisor{ Id, 0x8203, Type::Uint24 };
inline constexpr Attribute RxNoTierBlock1Price{ Id, 0x8400, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock2Price{ Id, 0x8401, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock3Price{ Id, 0x8402, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock4Price{ Id, 0x8403, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock5Price{ Id, 0x8404, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock6Price{ Id, 0x8405, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock7Price{ Id, 0x8406, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock8Price{ Id, 0x8407, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock9Price{ Id, 0x8408, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock10Price{ Id, 0x8409, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock11Price{ Id, 0x840A, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock12Price{ Id, 0x840B, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock13Price{ Id, 0x840C, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock14Price{ Id, 0x840D, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock15Price{ Id, 0x840E, Type::Uint32 };
inline constexpr Attribute RxNoTierBlock16Price{ Id, 0x840F, Type::Uint32 };
inline constexpr Attribute RxTier1Block1Price{ Id, 0x8410, Type::Uint32 };
inline constexpr Attribute RxTier1Block2Price{ Id, 0x8411, Type::Uint32 };
inline constexpr Attribute RxTier1Block3Price{ Id, 0x8412, Type::Uint32 };
inline constexpr Attribute RxTier1Block4Price{ Id, 0x8413, Type::Uint32 };
inline constexpr Attribute RxTier1Block5Price{ Id, 0x8414, Type::Uint32 };
inline constexpr Attribute RxTier1Block6Price{ Id, 0x8415, Type::Uint32 };
inline constexpr Attribute RxTier1Block7Price{ Id, 0x8416, Type::Uint32 };
inline constexpr Attribute RxTier1Block8Price{ Id, 0x8417, Type::Uint32 };
inline constexpr Attribute RxTier1Block9Price{ Id, 0x8418, Type::Uint32 };
inline constexpr Attribute RxTier1Block10Price{ Id, 0x8419, Type::Uint32 };
inline constexpr Attribute RxTier1Block11Price{ Id, 0x841A, Type::Uint32 };
inline constexpr Attribute RxTier1Block12Price{ Id, 0x841B, Type::Uint32 };
inline constexpr Attribute RxTier1Block13Price{ Id, 0x841C, Type::Uint32 };
inline constexpr Attribute RxTier1Block14Price{ Id, 0x841D, Type::Uint32 };
inline constexpr Attribute RxTier1Block15Price{ Id, 0x841E, Type::Uint32 };
inline constexpr Attribute RxTier1Block16Price{ Id, 0x841F, Type::Uint32 };
inline constexpr Attribute RxTier2Block1Price{ Id, 0x8420, Type::Uint32 };
inline constexpr Attribute RxTier2Block2Price{ Id, 0x8421, Type::Uint32 };
inline constexpr Attribute RxTier2Block3Price{ Id, 0x8422, Type::Uint32 };
inline constexpr Attribute RxTier2Block4Price{ Id, 0x8423, Type::Uint32 };
inline constexpr Attribute RxTier2Block5Price{ Id, 0x8424, Type::Uint32 };
inline constexpr Attribute RxTier2Block6Price{ Id, 0x8425, Type::Uint32 };
inline constexpr Attribute RxTier2Block7Price{ Id, 0x8426, Type::Uint32 };
inline constexpr Attribute RxTier2Block8Price{ Id, 0x8427, Type::Uint32 };
inline constexpr Attribute RxTier2Block9Price{ Id, 0x8428, Type::Uint32 };
inline constexpr Attribute RxTier2Block10Price{ Id, 0x8429, Type::Uint32 };
inline constexpr Attribute RxTier2Block11Price{ Id, 0x842A, Type::Uint32 };
inline constexpr Attribute RxTier2Block12Price{ Id, 0x842B, Type::Uint32 };
inline constexpr Attribute RxTier2Block13Price{ Id, 0x842C, Type::Uint32 };
inline constexpr Attribute RxTier2Block14Price{ Id, 0x842D, Type::Uint32 };
inline constexpr Attribute RxTier2Block15Price{ Id, 0x842E, Type::Uint32 };
inline constexpr Attribute RxTier2Block16Price{ Id, 0x842F, Type::Uint32 };
inline constexpr Attribute RxTier3Block1Price{ Id, 0x8430, Type::Uint32 };
inline constexpr Attribute RxTier3Block2Price{ Id, 0x8431, Type::Uint32 };
inline constexpr Attribute RxTier3Block3Price{ Id, 0x8432, Type::Uint32 };
inline constexpr Attribute RxTier3Block4Price{ Id, 0x8433, Type::Uint32 };
inline constexpr Attribute RxTier3Block5Price{ Id, 0x8434, Type::Uint32 };
inline constexpr Attribute RxTier3Block6Price{ Id, 0x8435, Type::Uint32 };
inline constexpr Attribute RxTier3Block7Price{ Id, 0x8436, Type::Uint32 };
inline constexpr Attribute RxTier3Block8Price{ Id, 0x8437, Type::Uint32 };
inline constexpr Attribute RxTier3Block9Price{ Id, 0x8438, Type::Uint32 };
inline constexpr Attribute RxTier3Block10Price{ Id, 0x8439, Type::Uint32 };
inline constexpr Attribute RxTier3Block11Price{ Id, 0x843A, Type::Uint32 };
inline constexpr Attribute RxTier3Block12Price{ Id, 0x843B, Type::Uint32 };
inline constexpr Attribute RxTier3Block13Price{ Id, 0x843C, Type::Uint32 };
inline constexpr Attribute RxTier3Block14Price{ Id, 0x843D, Type::Uint32 };
inline constexpr Attribute RxTier3Block15Price{ Id, 0x843E, Type::Uint32 };
inline constexpr Attribute RxTier3Block16Price{ Id, 0x843F, Type::Uint32 };
inline constexpr Attribute RxTier4Block1Price{ Id, 0x8440, Type::Uint32 };
inline constexpr Attribute RxTier4Block2Price{ Id, 0x8441, Type::Uint32 };
inline constexpr Attribute RxTier4Block3Price{ Id, 0x8442, Type::Uint32 };
inline constexpr Attribute RxTier4Block4Price{ Id, 0x8443, Type::Uint32 };
inline constexpr Attribute RxTier4Block5Price{ Id, 0x8444, Type::Uint32 };
inline constexpr Attribute RxTier4Block6Price{ Id, 0x8445, Type::Uint32 };
inline constexpr Attribute RxTier4Block7Price{ Id, 0x8446, Type::Uint32 };
inline constexpr Attribute RxTier4Block8Price{ Id, 0x8447, Type::Uint32 };
inline constexpr Attribute RxTier4Block9Price{ Id, 0x8448, Type::Uint32 };
inline constexpr Attribute RxTier4Block10Price{ Id, 0x8449, Type::Uint32 };
inline constexpr Attribute RxTier4Block11Price{ Id, 0x844A, Type::Uint32 };
inline constexpr Attribute RxTier4Block12Price{ Id, 0x844B, Type::Uint32 };
inline constexpr Attribute RxTier4Block13Price{ Id, 0x844C, Type::Uint32 };
inline constexpr Attribute RxTier4Block14Price{ Id, 0x844D, Type::Uint32 };
inline constexpr Attribute RxTier4Block15Price{ Id, 0x844E, Type::Uint32 };
inline constexpr Attribute RxTier4Block16Price{ Id, 0x844F, Type::Uint32 };
inline constexpr Attribute RxTier5Block1Price{ Id, 0x8450, Type::Uint32 };
inline constexpr Attribute RxTier5Block2Price{ Id, 0x8451, Type::Uint32 };
inline constexpr Attribute RxTier5Block3Price{ Id, 0x8452, Type::Uint32 };
inline constexpr Attribute RxTier5Block4Price{ Id, 0x8453, Type::Uint32 };
inline constexpr Attribute RxTier5Block5Price{ Id, 0x8454, Type::Uint32 };
inline constexpr Attribute RxTier5Block6Price{ Id, 0x8455, Type::Uint32 };
inline constexpr Attribute RxTier5Block7Price{ Id, 0x8456, Type::Uint32 };
inline constexpr Attribute RxTier5Block8Price{ Id, 0x8457, Type::Uint32 };
inline constexpr Attribute RxTier5Block9Price{ Id, 0x8458, Type::Uint32 };
inline constexpr Attribute RxTier5Block10Price{ Id, 0x8459, Type::Uint32 };
inline constexpr Attribute RxTier5Block11Price{ Id, 0x845A, Type::Uint32 };
inline constexpr Attribute RxTier5Block12Price{ Id, 0x845B, Type::Uint32 };
inline constexpr Attribute RxTier5Block13Price{ Id, 0x845C, Type::Uint32 };
inline constexpr Attribute RxTier5Block14Price{ Id, 0x845D, Type::Uint32 };
inline constexpr Attribute RxTier5Block15Price{ Id, 0x845E, Type::Uint32 };
inline constexpr Attribute RxTier5Block16Price{ Id, 0x845F, Type::Uint32 };
inline constexpr Attribute RxTier6Block1Price{ Id, 0x8460, Type::Uint32 };
inline constexpr Attribute RxTier6Block2Price{ Id, 0x8461, Type::Uint32 };
inline constexpr Attribute RxTier6Block3Price{ Id, 0x8462, Type::Uint32 };
inline constexpr Attribute RxTier6Block4Price{ Id, 0x8463, Type::Uint32 };
inline constexpr Attribute RxTier6Block5Price{ Id, 0x8464, Type::Uint32 };
inline constexpr Attribute RxTier6Block6Price{ Id, 0x8465, Type::Uint32 };
inline constexpr Attribute RxTier6Block7Price{ Id, 0x8466, Type::Uint32 };
inline constexpr Attribute RxTier6Block8Price{ Id, 0x8467, Type::Uint32 };
inline constexpr Attribute RxTier6Block9Price{ Id, 0x8468, Type::Uint32 };
inline constexpr Attribute RxTier6Block10Price{ Id, 0x8469, Type::Uint32 };
inline constexpr Attribute RxTier6Block11Price{ Id, 0x846A, Type::Uint32 };
inline constexpr Attribute RxTier6Block12Price{ Id, 0x846B, Type::Uint32 };
inline constexpr Attribute RxTier6Block13Price{ Id, 0x846C, Type::Uint32 };
inline constexpr Attribute RxTier6Block14Price{ Id, 0x846D, Type::Uint32 };
inline constexpr Attribute RxTier6Block15Price{ Id, 0x846E, Type::Uint32 };
inline constexpr Attribute RxTier6Block16Price{ Id, 0x846F, Type::Uint32 };
inline constexpr Attribute RxTier7Block1Price{ Id, 0x8470, Type::Uint32 };
inline constexpr Attribute RxTier7Block2Price{ Id, 0x8471, Type::Uint32 };
inline constexpr Attribute RxTier7Block3Price{ Id, 0x8472, Type::Uint32 };
inline constexpr Attribute RxTier7Block4Price{ Id, 0x8473, Type::Uint32 };
inline constexpr Attribute RxTier7Block5Price{ Id, 0x8474, Type::Uint32 };
inline constexpr Attribute RxTier7Block6Price{ Id, 0x8475, Type::Uint32 };
inline constexpr Attribute RxTier7Block7Price{ Id, 0x8476, Type::Uint32 };
inline constexpr Attribute RxTier7Block8Price{ Id, 0x8477, Type::Uint32 };
inline constexpr Attribute RxTier7Block9Price{ Id, 0x8478, Type::Uint32 };
inline constexpr Attribute RxTier7Block10Price{ Id, 0x8479, Type::Uint32 };
inline constexpr Attribute RxTier7Block11Price{ Id, 0x847A, Type::Uint32 };
inline constexpr Attribute RxTier7Block12Price{ Id, 0x847B, Type::Uint32 };
inline constexpr Attribute RxTier7Block13Price{ Id, 0x847C, Type::Uint32 };
inline constexpr Attribute RxTier7Block14Price{ Id, 0x847D, Type::Uint32 };
inline constexpr Attribute RxTier7Block15Price{ Id, 0x847E, Type::Uint32 };
inline constexpr Attribute RxTier7Block16Price{ Id, 0x847F, Type::Uint32 };
inline constexpr Attribute RxTier8Block1Price{ Id, 0x8480, Type::Uint32 };
inline constexpr Attribute RxTier8Block2Price{ Id, 0x8481, Type::Uint32 };
inline constexpr Attribute RxTier8Block3Price{ Id, 0x8482, Type::Uint32 };
inline constexpr Attribute RxTier8Block4Price{ Id, 0x8483, Type::Uint32 };
inline constexpr Attribute RxTier8Block5Price{ Id, 0x8484, Type::Uint32 };
inline constexpr Attribute RxTier8Block6Price{ Id, 0x8485, Type::Uint32 };
inline constexpr Attribute RxTier8Block7Price{ Id, 0x8486, Type::Uint32 };
inline constexpr Attribute RxTier8Block8Price{ Id, 0x8487, Type::Uint32 };
inline constexpr Attribute RxTier8Block9Price{ Id, 0x8488, Type::Uint32 };
inline constexpr Attribute RxTier8Block10Price{ Id, 0x8489, Type::Uint32 };
inline constexpr Attribute RxTier8Block11Price{ Id, 0x848A, Type::Uint32 };
inline constexpr Attribute RxTier8Block12Price{ Id, 0x848B, Type::Uint32 };
inline constexpr Attribute RxTier8Block13Price{ Id, 0x848C, Type::Uint32 };
inline constexpr Attribute RxTier8Block14Price{ Id, 0x848D, Type::Uint32 };
inline constexpr Attribute RxTier8Block15Price{ Id, 0x848E, Type::Uint32 };
inline constexpr Attribute RxTier8Block16Price{ Id, 0x848F, Type::Uint32 };
inline constexpr Attribute RxTier9Block1Price{ Id, 0x8490, Type::Uint32 };
inline constexpr Attribute RxTier9Block2Price{ Id, 0x8491, Type::Uint32 };
inline constexpr Attribute RxTier9Block3Price{ Id, 0x8492, Type::Uint32 };
inline constexpr Attribute RxTier9Block4Price{ Id, 0x8493, Type::Uint32 };
inline constexpr Attribute RxTier9Block5Price{ Id, 0x8494, Type::Uint32 };
inline constexpr Attribute RxTier9Block6Price{ Id, 0x8495, Type::Uint32 };
inline constexpr Attribute RxTier9Block7Price{ Id, 0x8496, Type::Uint32 };
inline constexpr Attribute RxTier9Block8Price{ Id, 0x8497, Type::Uint32 };
inline constexpr Attribute RxTier9Block9Price{ Id, 0x8498, Type::Uint32 };
inline constexpr Attribute RxTier9Block10Price{ Id, 0x8499, Type::Uint32 };
inline constexpr Attribute RxTier9Block11Price{ Id, 0x849A, Type::Uint32 };
inline constexpr Attribute RxTier9Block12Price{ Id, 0x849B, Type::Uint32 };
inline constexpr Attribute RxTier9Block13Price{ Id, 0x849C, Type::Uint32 };
inline constexpr Attribute RxTier9Block14Price{ Id, 0x849D, Type::Uint32 };
inline constexpr Attribute RxTier9Block15Price{ Id, 0x849E, Type::Uint32 };
inline constexpr Attribute RxTier9Block16Price{ Id, 0x849F, Type::Uint32 };
inline constexpr Attribute RxTier10Block1Price{ Id, 0x84A0, Type::Uint32 };
inline constexpr Attribute RxTier10Block2Price{ Id, 0x84A1, Type::Uint32 };
inline constexpr Attribute RxTier10Block3Price{ Id, 0x84A2, Type::Uint32 };
inline constexpr Attribute RxTier10Block4Price{ Id, 0x84A3, Type::Uint32 };
inline constexpr Attribute RxTier10Block5Price{ Id, 0x84A4, Type::Uint32 };
inline constexpr Attribute RxTier10Block6Price{ Id, 0x84A5, Type::Uint32 };
inline constexpr Attribute RxTier10Block7Price{ Id, 0x84A6, Type::Uint32 };
inline constexpr Attribute RxTier10Block8Price{ Id, 0x84A7, Type::Uint32 };
inline constexpr Attribute RxTier10Block9Price{ Id, 0x84A8, Type::Uint32 };
inline constexpr Attribute RxTier10Block10Price{ Id, 0x84A9, Type::Uint32 };
inline constexpr Attribute RxTier10Block11Price{ Id, 0x84AA, Type::Uint32 };
inline constexpr Attribute RxTier10Block12Price{ Id, 0x84AB, Type::Uint32 };
inline constexpr Attribute RxTier10Block13Price{ Id, 0x84AC, Type::Uint32 };
inline constexpr Attribute RxTier10Block14Price{ Id, 0x84AD, Type::Uint32 };
inline constexpr Attribute RxTier10Block15Price{ Id, 0x84AE, Type::Uint32 };
inline constexpr Attribute RxTier10Block16Price{ Id, 0x84AF, Type::Uint32 };
inline constexpr Attribute RxTier11Block1Price{ Id, 0x84B0, Type::Uint32 };
inline constexpr Attribute RxTier11Block2Price{ Id, 0x84B1, Type::Uint32 };
inline constexpr Attribute RxTier11Block3Price{ Id, 0x84B2, Type::Uint32 };
inline constexpr Attribute RxTier11Block4Price{ Id, 0x84B3, Type::Uint32 };
inline constexpr Attribute RxTier11Block5Price{ Id, 0x84B4, Type::Uint32 };
inline constexpr Attribute RxTier11Block6Price{ Id, 0x84B5, Type::Uint32 };
inline constexpr Attribute RxTier11Block7Price{ Id, 0x84B6, Type::Uint32 };
inline constexpr Attribute RxTier11Block8Price{ Id, 0x84B7, Type::Uint32 };
inline constexpr Attribute RxTier11Block9Price{ Id, 0x84B8, Type::Uint32 };
inline constexpr Attribute RxTier11Block10Price{ Id, 0x84B9, Type::Uint32 };
inline constexpr Attribute RxTier11Block11Price{ Id, 0x84BA, Type::Uint32 };
inline constexpr Attribute RxTier11Block12Price{ Id, 0x84BB, Type::Uint32 };
inline constexpr Attribute RxTier11Block13Price{ Id, 0x84BC, Type::Uint32 };
inline constexpr Attribute RxTier11Block14Price{ Id, 0x84BD, Type::Uint32 };
inline constexpr Attribute RxTier11Block15Price{ Id, 0x84BE, Type::Uint32 };
inline constexpr Attribute RxTier11Block16Price{ Id, 0x84BF, Type::Uint32 };
inline constexpr Attribute RxTier12Block1Price{ Id, 0x84C0, Type::Uint32 };
inline constexpr Attribute RxTier12Block2Price{ Id, 0x84C1, Type::Uint32 };
inline constexpr Attribute RxTier12Block3Price{ Id, 0x84C2, Type::Uint32 };
inline constexpr Attribute RxTier12Block4Price{ Id, 0x84C3, Type::Uint32 };
inline constexpr Attribute RxTier12Block5Price{ Id, 0x84C4, Type::Uint32 };
inline constexpr Attribute RxTier12Block6Price{ Id, 0x84C5, Type::Uint32 };
inline constexpr Attribute RxTier12Block7Price{ Id, 0x84C6, Type::Uint32 };
inline constexpr Attribute RxTier12Block8Price{ Id, 0x84C7, Type::Uint32 };
inline constexpr Attribute RxTier12Block9Price{ Id, 0x84C8, Type::Uint32 };
inline constexpr Attribute RxTier12Block10Price{ Id, 0x84C9, Type::Uint32 };
inline constexpr Attribute RxTier12Block11Price{ Id, 0x84CA, Type::Uint32 };
inline constexpr Attribute RxTier12Block12Price{ Id, 0x84CB, Type::Uint32 };
inline constexpr Attribute RxTier12Block13Price{ Id, 0x84CC, Type::Uint32 };
inline constexpr Attribute RxTier12Block14Price{ Id, 0x84CD, Type::Uint32 };
inline constexpr Attribute RxTier12Block15Price{ Id, 0x84CE, Type::Uint32 };
inline constexpr Attribute RxTier12Block16Price{ Id, 0x84CF, Type::Uint32 };
inline constexpr Attribute RxTier13Block1Price{ Id, 0x84D0, Type::Uint32 };
inline constexpr Attribute RxTier13Block2Price{ Id, 0x84D1, Type::Uint32 };
inline constexpr Attribute RxTier13Block3Price{ Id, 0x84D2, Type::Uint32 };
inline constexpr Attribute RxTier13Block4Price{ Id, 0x84D3, Type::Uint32 };
inline constexpr Attribute RxTier13Block5Price{ Id, 0x84D4, Type::Uint32 };
inline constexpr Attribute RxTier13Block6Price{ Id, 0x84D5, Type::Uint32 };
inline constexpr Attribute RxTier13Block7Price{ Id, 0x84D6, Type::Uint32 };
inline constexpr Attribute RxTier13Block8Price{ Id, 0x84D7, Type::Uint32 };
inline constexpr Attribute RxTier13Block9Price{ Id, 0x84D8, Type::Uint32 };
inline constexpr Attribute RxTier13Block10Price{ Id, 0x84D9, Type::Uint32 };
inline constexpr Attribute RxTier13Block11Price{ Id, 0x84DA, Type::Uint32 };
inline constexpr Attribute RxTier13Block12Price{ Id, 0x84DB, Type::Uint32 };
inline constexpr Attribute RxTier13Block13Price{ Id, 0x84DC, Type::Uint32 };
inline constexpr Attribute RxTier13Block14Price{ Id, 0x84DD, Type::Uint32 };
inline constexpr Attribute RxTier13Block15Price{ Id, 0x84DE, Type::Uint32 };
inline constexpr Attribute RxTier13Block16Price{ Id, 0x84DF, Type::Uint32 };
inline constexpr Attribute RxTier14Block1Price{ Id, 0x84E0, Type::Uint32 };
inline constexpr Attribute RxTier14Block2Price{ Id, 0x84E1, Type::Uint32 };
inline constexpr Attribute RxTier14Block3Price{ Id, 0x84E2, Type::Uint32 };
inline constexpr Attribute RxTier14Block4Price{ Id, 0x84E3, Type::Uint32 };
inline constexpr Attribute RxTier14Block5Price{ Id, 0x84E4, Type::Uint32 };
inline constexpr Attribute RxTier14Block6Price{ Id, 0x84E5, Type::Uint32 };
inline constexpr Attribute RxTier14Block7Price{ Id, 0x84E6, Type::Uint32 };
inline constexpr Attribute RxTier14Block8Price{ Id, 0x84E7, Type::Uint32 };
inline constexpr Attribute RxTier14Block9Price{ Id, 0x84E8, Type::Uint32 };
inline constexpr Attribute RxTier14Block10Price{ Id, 0x84E9, Type::Uint32 };
inline constexpr Attribute RxTier14Block11Price{ Id, 0x84EA, Type::Uint32 };
inline constexpr Attribute RxTier14Block12Price{ Id, 0x84EB, Type::Uint32 };
inline constexpr Attribute RxTier14Block13Price{ Id, 0x84EC, Type::Uint32 };
inline constexpr Attribute RxTier14Block14Price{ Id, 0x84ED, Type::Uint32 };
inline constexpr Attribute RxTier14Block15Price{ Id, 0x84EE, Type::Uint32 };
inline constexpr Attribute RxTier14Block16Price{ Id, 0x84EF, Type::Uint32 };
inline constexpr Attribute RxTier15Block1Price{ Id, 0x84F0, Type::Uint32 };
inline constexpr Attribute RxTier15Block2Price{ Id, 0x84F1, Type::Uint32 };
inline constexpr Attribute RxTier15Block3Price{ Id, 0x84F2, Type::Uint32 };
inline constexpr Attribute RxTier15Block4Price{ Id, 0x84F3, Type::Uint32 };
inline constexpr Attribute RxTier15Block5Price{ Id, 0x84F4, Type::Uint32 };
inline constexpr Attribute RxTier15Block6Price{ Id, 0x84F5, Type::Uint32 };
inline constexpr Attribute RxTier15Block7Price{ Id, 0x84F6, Type::Uint32 };
inline constexpr Attribute RxTier15Block8Price{ Id, 0x84F7, Type::Uint32 };
inline constexpr Attribute RxTier15Block9Price{ Id, 0x84F8, Type::Uint32 };
inline constexpr Attribute RxTier15Block10Price{ Id, 0x84F9, Type::Uint32 };
inline constexpr Attribute RxTier15Block11Price{ Id, 0x84FA, Type::Uint32 };
inline constexpr Attribute RxTier15Block12Price{ Id, 0x84FB, Type::Uint32 };
inline constexpr Attribute RxTier15Block13Price{ Id, 0x84FC, Type::Uint32 };
inline constexpr Attribute RxTier15Block14Price{ Id, 0x84FD, Type::Uint32 };
inline constexpr Attribute RxTier15Block15Price{ Id, 0x84FE, Type::Uint32 };
inline constexpr Attribute RxTier15Block16Price{ Id, 0x84FF, Type::Uint32 };
inline constexpr Attribute RxPriceTier16{ Id, 0x850F, Type::Uint32 };
inline constexpr Attribute RxPriceTier17{ Id, 0x8510, Type::Uint32 };
inline constexpr Attribute RxPriceTier18{ Id, 0x8511, Type::Uint32 };
inline constexpr Attribute RxPriceTier19{ Id, 0x8512, Type::Uint32 };
inline constexpr Attribute RxPriceTier20{ Id, 0x8513, Type::Uint32 };
inline constexpr Attribute RxPriceTier21{ Id, 0x8514, Type::Uint32 };
inline constexpr Attribute RxPriceTier22{ Id, 0x8515, Type::Uint32 };
inline constexpr Attribute RxPriceTier23{ Id, 0x8516, Type::Uint32 };
inline constexpr Attribute RxPriceTier24{ Id, 0x8517, Type::Uint32 };
inline constexpr Attribute RxPriceTier25{ Id, 0x8518, Type::Uint32 };
inline constexpr Attribute RxPriceTier26{ Id, 0x8519, Type::Uint32 };
inline constexpr Attribute RxPriceTier27{ Id, 0x851A, Type::Uint32 };
inline constexpr Attribute RxPriceTier28{ Id, 0x851B, Type::Uint32 };
inline constexpr Attribute RxPriceTier29{ Id, 0x851C, Type::Uint32 };
inline constexpr Attribute RxPriceTier30{ Id, 0x851D, Type::Uint32 };
inline constexpr Attribute RxPriceTier31{ Id, 0x851E, Type::Uint32 };
inline constexpr Attribute RxPriceTier32{ Id, 0x851F, Type::Uint32 };
inline constexpr Attribute RxPriceTier33{ Id, 0x8520, Type::Uint32 };
inline constexpr Attribute RxPriceTier34{ Id, 0x8521, Type::Uint32 };
inline constexpr Attribute RxPriceTier35{ Id, 0x8522, Type::Uint32 };
inline constexpr Attribute RxPriceTier36{ Id, 0x8523, Type::Uint32 };
inline constexpr Attribute RxPriceTier37{ Id, 0x8524, Type::Uint32 };
inline constexpr Attribute RxPriceTier38{ Id, 0x8525, Type::Uint32 };
inline constexpr Attribute RxPriceTier39{ Id, 0x8526, Type::Uint32 };
inline constexpr Attribute RxPriceTier40{ Id, 0x8527, Type::Uint32 };
inline constexpr Attribute RxPriceTier41{ Id, 0x8528, Type::Uint32 };
inline constexpr Attribute RxPriceTier42{ Id, 0x8529, Type::Uint32 };
inline constexpr Attribute RxPriceTier43{ Id, 0x852A, Type::Uint32 };
inline constexpr Attribute RxPriceTier44{ Id, 0x852B, Type::Uint32 };
inline constexpr Attribute RxPriceTier45{ Id, 0x852C, Type::Uint32 };
inline constexpr Attribute RxPriceTier46{ Id, 0x852D, Type::Uint32 };
inline constexpr Attribute RxPriceTier47{ Id, 0x852E, Type::Uint32 };
inline constexpr Attribute RxPriceTier48{ Id, 0x852F, Type::Uint32 };
inline constexpr Attribute RxTariffLabel{ Id, 0x8610, Type::OctetString };
inline constexpr Attribute RxNumberOfPriceTiersInUse{ Id, 0x8611, Type::Uint8 };
inline constexpr Attribute RxNumberOfBlockThresholdsInUse{ Id, 0x8612, Type::Uint8 };
inline constexpr Attribute RxTierBlockMode{ Id, 0x8613, Type::Uint8 };
inline constexpr Attribute RxTariffResolutionPeriod{ Id, 0x8615, Type::Enum8 };
inline constexpr Attribute RxCo2{ Id, 0x8625, Type::Uint32 };
inline constexpr Attribute RxCo2Unit{ Id, 0x8626, Type::Enum8 };
inline constexpr Attribute RxCo2TrailingDigit{ Id, 0x8627, Type::Bitmap8 };
inline constexpr Attribute RxCurrentBillingPeriodStart{ Id, 0x8700, Type::UtcTime };
inline constexpr Attribute RxCurrentBillingPeriodDuration{ Id, 0x8701, Type::Uint24 };
inline constexpr Attribute RxLastBillingPeriodStart{ Id, 0x8702, Type::UtcTime };
inline constexpr Attribute RxLastBillingPeriodDuration{ Id, 0x8703, Type::Uint24 };
inline constexpr Attribute RxLastBillingPeriodConsolidatedBill{ Id, 0x8704, Type::Uint32 };
namespace Client {
inline constexpr Attribute PriceIncreaseRandomizeMinutes{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute PriceDecreaseRandomizeMinutes{ Id, 0x0001, Type::Uint8 };
inline constexpr Attribute CommodityTypeClient{ Id, 0x0002, Type::Enum8 };
} // namespace Client
} // namespace Price

namespace Drlc {
inline constexpr uint16_t Id = 0x0701;
namespace Client {
inline constexpr Attribute UtilityEnrollmentGroup{ Id, 0x0000, Type::Uint8 };
inline constexpr Attribute StartRandomizationMinutes{ Id, 0x0001, Type::Uint8 };
inline constexpr Attribute DurationRandomizationMinutes{ Id, 0x0002, Type::Uint8 };
inline constexpr Attribute DeviceClassValue{ Id, 0x0003, Type::Uint16 };
} // namespace Client
} // namespace Drlc

namespace Metering {
inline constexpr uint16_t Id = 0x0702;
inline constexpr Attribute CurrentSummDelivered{ Id, 0x0000, Type::Uint48 };
inline constexpr Attribute CurrentSummReceived{ Id, 0x0001, Type::Uint48 };
inline constexpr Attribute CurrentMaxDemandDelivered{ Id, 0x0002, Type::Uint48 };
inline constexpr Attribute CurrentMaxDemandReceived{ Id, 0x0003, Type::Uint48 };
inline constexpr Attribute DftSumm{ Id, 0x0004, Type::Uint48 };
inline constexpr Attribute DailyFreezeTime{ Id, 0x0005, Type::Uint16 };
inline constexpr Attribute PowerFactor{ Id, 0x0006, Type::Int8 };
inline constexpr Attribute ReadingSnapshotTime{ Id, 0x0007, Type::UtcTime };
inline constexpr Attribute CurrentMaxDemandDeliveredTime{ Id, 0x0008, Type::UtcTime };
inline constexpr Attribute CurrentMaxDemandReceivedTime{ Id, 0x0009, Type::UtcTime };
inline constexpr Attribute DefaultUpdatePeriod{ Id, 0x000A, Type::Uint8 };
inline constexpr Attribute FastPollUpdatePeriod{ Id, 0x000B, Type::Uint8 };
inline constexpr Attribute CurrentBlockPeriodConsumptionDelivered{ Id, 0x000C, Type::Uint48 };
inline constexpr Attribute DailyConsumptionTarget{ Id, 0x000D, Type::Uint24 };
inline constexpr Attribute CurrentBlock{ Id, 0x000E, Type::Enum8 };
inline constexpr Attribute ProfileIntervalPeriod{ Id, 0x000F, Type::Enum8 };
inline constexpr Attribute IntervalReadReportingPeriod{ Id, 0x0010, Type::Uint16 };
inline constexpr Attribute PresetReadingTime{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute SummationDeliveredPerReport{ Id, 0x0012, Type::Uint16 };
inline constexpr Attribute FlowRestriction{ Id, 0x0013, Type::Uint8 };
inline constexpr Attribute SupplyStatus{ Id, 0x0014, Type::Enum8 };
inline constexpr Attribute CurrentInEnergyCarrierSumm{ Id, 0x0015, Type::Uint48 };
inline constexpr Attribute CurrentOutEnergyCarrierSumm{ Id, 0x0016, Type::Uint48 };
inline constexpr Attribute InletTemperature{ Id, 0x0017, Type::Int24 };
inline constexpr Attribute OutletTemperature{ Id, 0x0018, Type::Int24 };
inline constexpr Attribute ControlTemperature{ Id, 0x0019, Type::Int24 };
inline constexpr Attribute CurrentInEnergyCarrierDemand{ Id, 0x001A, Type::Int24 };
inline constexpr Attribute CurrentOutEnergyCarrierDemand{ Id, 0x001B, Type::Int24 };
inline constexpr Attribute PreviousBlockPeriodConsumptionDelivered{ Id, 0x001C, Type::Uint48 };
inline constexpr Attribute CurrentBlockPeriodConsumptionReceived{ Id, 0x001D, Type::Uint48 };
inline constexpr Attribute CurrentBlockReceived{ Id, 0x001E, Type::Enum8 };
inline constexpr Attribute DftSummationReceived{ Id, 0x001F, Type::Uint48 };
inline constexpr Attribute ActiveRegisterTierDelivered{ Id, 0x0020, Type::Enum8 };
inline constexpr Attribute ActiveRegisterTierReceived{ Id, 0x0021, Type::Enum8 };
inline constexpr Attribute LastBlockSwitchTime{ Id, 0x0022, Type::UtcTime };
inline constexpr Attribute CurrentTier1SummDelivered{ Id, 0x0100, Type::Uint48 };
inline constexpr Attribute CurrentTier1SummReceived{ Id, 0x0101, Type::Uint48 };
inline constexpr Attribute CurrentTier2SummDelivered{ Id, 0x0102, Type::Uint48 };
inline constexpr Attribute CurrentTier2SummReceived{ Id, 0x0103, Type::Uint48 };
inline constexpr Attribute CurrentTier3SummDelivered{ Id, 0x0104, Type::Uint48 };
inline constexpr Attribute CurrentTier3SummReceived{ Id, 0x0105, Type::Uint48 };
inline constexpr Attribute CurrentTier4SummDelivered{ Id, 0x0106, Type::Uint48 };
inline constexpr Attribute CurrentTier4SummReceived{ Id, 0x0107, Type::Uint48 };
inline constexpr Attribute CurrentTier5SummDelivered{ Id, 0x0108, Type::Uint48 };
inline constexpr Attribute CurrentTier5SummReceived{ Id, 0x0109, Type::Uint48 };
inline constexpr Attribute CurrentTier6SummDelivered{ Id, 0x010A, Type::Uint48 };
inline constexpr Attribute CurrentTier6SummReceived{ Id, 0x010B, Type::Uint48 };
inline constexpr Attribute CurrentTier7SummDelivered{ Id, 0x010C, Type::Uint48 };
inline constexpr Attribute CurrentTier7SummReceived{ Id, 0x010D, Type::Uint48 };
inline constexpr Attribute CurrentTier8SummDelivered{ Id, 0x010E, Type::Uint48 };
inline constexpr Attribute CurrentTier8SummReceived{ Id, 0x010F, Type::Uint48 };
inline constexpr Attribute CurrentTier9SummDelivered{ Id, 0x0110, Type::Uint48 };
inline constexpr Attribute CurrentTier9SummReceived{ Id, 0x0111, Type::Uint48 };
inline constexpr Attribute CurrentTier10SummDelivered{ Id, 0x0112, Type::Uint48 };
inline constexpr Attribute CurrentTier10SummReceived{ Id, 0x0113, Type::Uint48 };
inline constexpr Attribute CurrentTier11SummDelivered{ Id, 0x0114, Type::Uint48 };
inline constexpr Attribute CurrentTier11SummReceived{ Id, 0x0115, Type::Uint48 };
inline constexpr Attribute CurrentTier12SummDelivered{ Id, 0x0116, Type::Uint48 };
inline constexpr Attribute CurrentTier12SummReceived{ Id, 0x0117, Type::Uint48 };
inline constexpr Attribute CurrentTier13SummDelivered{ Id, 0x0118, Type::Uint48 };
inline constexpr Attribute CurrentTier13SummReceived{ Id, 0x0119, Type::Uint48 };
inline constexpr Attribute CurrentTier14SummDelivered{ Id, 0x011A, Type::Uint48 };
inline constexpr Attribute CurrentTier14SummReceived{ Id, 0x011B, Type::Uint48 };
inline constexpr Attribute CurrentTier15SummDelivered{ Id, 0x011C, Type::Uint48 };
inline constexpr Attribute CurrentTier15SummReceived{ Id, 0x011D, Type::Uint48 };
inline constexpr Attribute CurrentTier16SummationDelivered{ Id, 0x011E, Type::Uint48 };
inline constexpr Attribute CurrentTier16SummationReceived{ Id, 0x011F, Type::Uint48 };
inline constexpr Attribute CurrentTier17SummationDelivered{ Id, 0x0120, Type::Uint48 };
inline constexpr Attribute CurrentTier17SummationReceived{ Id, 0x0121, Type::Uint48 };
inline constexpr Attribute CurrentTier18SummationDelivered{ Id, 0x0122, Type::Uint48 };
inline constexpr Attribute CurrentTier18SummationReceived{ Id, 0x0123, Type::Uint48 };
inline constexpr Attribute CurrentTier19SummationDelivered{ Id, 0x0124, Type::Uint48 };
inline constexpr Attribute CurrentTier19SummationReceived{ Id, 0x0125, Type::Uint48 };
inline constexpr Attribute CurrentTier20SummationDelivered{ Id, 0x0126, Type::Uint48 };
inline constexpr Attribute CurrentTier20SummationReceived{ Id, 0x0127, Type::Uint48 };
inline constexpr Attribute CurrentTier21SummationDelivered{ Id, 0x0128, Type::Uint48 };
inline constexpr Attribute CurrentTier21SummationReceived{ Id, 0x0129, Type::Uint48 };
inline constexpr Attribute CurrentTier22SummationDelivered{ Id, 0x012A, Type::Uint48 };
inline constexpr Attribute CurrentTier22SummationReceived{ Id, 0x012B, Type::Uint48 };
inline constexpr Attribute CurrentTier23SummationDelivered{ Id, 0x012C, Type::Uint48 };
inline constexpr Attribute CurrentTier23SummationReceived{ Id, 0x012D, Type::Uint48 };
inline constexpr Attribute CurrentTier24SummationDelivered{ Id, 0x012E, Type::Uint48 };
inline constexpr Attribute CurrentTier24SummationReceived{ Id, 0x012F, Type::Uint48 };
inline constexpr Attribute CurrentTier25SummationDelivered{ Id, 0x0130, Type::Uint48 };
inline constexpr Attribute CurrentTier25SummationReceived{ Id, 0x0131, Type::Uint48 };
inline constexpr Attribute CurrentTier26SummationDelivered{ Id, 0x0132, Type::Uint48 };
inline constexpr Attribute CurrentTier26SummationReceived{ Id, 0x0133, Type::Uint48 };
inline constexpr Attribute CurrentTier27SummationDelivered{ Id, 0x0134, Type::Uint48 };
inline constexpr Attribute CurrentTier27SummationReceived{ Id, 0x0135, Type::Uint48 };
inline constexpr Attribute CurrentTier28SummationDelivered{ Id, 0x0136, Type::Uint48 };
inline constexpr Attribute CurrentTier28SummationReceived{ Id, 0x0137, Type::Uint48 };
inline constexpr Attribute CurrentTier29SummationDelivered{ Id, 0x0138, Type::Uint48 };
inline constexpr Attribute CurrentTier29SummationReceived{ Id, 0x0139, Type::Uint48 };
inline constexpr Attribute CurrentTier30SummationDelivered{ Id, 0x013A, Type::Uint48 };
inline constexpr Attribute CurrentTier30SummationReceived{ Id, 0x013B, Type::Uint48 };
inline constexpr Attribute CurrentTier31SummationDelivered{ Id, 0x013C, Type::Uint48 };
inline constexpr Attribute CurrentTier31SummationReceived{ Id, 0x013D, Type::Uint48 };
inline constexpr Attribute CurrentTier32SummationDelivered{ Id, 0x013E, Type::Uint48 };
inline constexpr Attribute CurrentTier32SummationReceived{ Id, 0x013F, Type::Uint48 };
inline constexpr Attribute CurrentTier33SummationDelivered{ Id, 0x0140, Type::Uint48 };
inline constexpr Attribute CurrentTier33SummationReceived{ Id, 0x0141, Type::Uint48 };
inline constexpr Attribute CurrentTier34SummationDelivered{ Id, 0x0142, Type::Uint48 };
inline constexpr Attribute CurrentTier34SummationReceived{ Id, 0x0143, Type::Uint48 };
inline constexpr Attribute CurrentTier35SummationDelivered{ Id, 0x0144, Type::Uint48 };
inline constexpr Attribute CurrentTier35SummationReceived{ Id, 0x0145, Type::Uint48 };
inline constexpr Attribute CurrentTier36SummationDelivered{ Id, 0x0146, Type::Uint48 };
inline constexpr Attribute CurrentTier36SummationReceived{ Id, 0x0147, Type::Uint48 };
inline constexpr Attribute CurrentTier37SummationDelivered{ Id, 0x0148, Type::Uint48 };
inline constexpr Attribute CurrentTier37SummationReceived{ Id, 0x0149, Type::Uint48 };
inline constexpr Attribute CurrentTier38SummationDelivered{ Id, 0x014A, Type::Uint48 };
inline constexpr Attribute CurrentTier38SummationReceived{ Id, 0x014B, Type::Uint48 };
inline constexpr Attribute CurrentTier39SummationDelivered{ Id, 0x014C, Type::Uint48 };
inline constexpr Attribute CurrentTier39SummationReceived{ Id, 0x014D, Type::Uint48 };
inline constexpr Attribute CurrentTier40SummationDelivered{ Id, 0x014E, Type::Uint48 };
inline constexpr Attribute CurrentTier40SummationReceived{ Id, 0x014F, Type::Uint48 };
inline constexpr Attribute CurrentTier41SummationDelivered{ Id, 0x0150, Type::Uint48 };
inline constexpr Attribute CurrentTier41SummationReceived{ Id, 0x0151, Type::Uint48 };
inline constexpr Attribute CurrentTier42SummationDelivered{ Id, 0x0152, Type::Uint48 };
inline constexpr Attribute CurrentTier42SummationReceived{ Id, 0x0153, Type::Uint48 };
inline constexpr Attribute CurrentTier43SummationDelivered{ Id, 0x0154, Type::Uint48 };
inline constexpr Attribute CurrentTier43SummationReceived{ Id, 0x0155, Type::Uint48 };
inline constexpr Attribute CurrentTier44SummationDelivered{ Id, 0x0156, Type::Uint48 };
inline constexpr Attribute CurrentTier44SummationReceived{ Id, 0x0157, Type::Uint48 };
inline constexpr Attribute CurrentTier45SummationDelivered{ Id, 0x0158, Type::Uint48 };
inline constexpr Attribute CurrentTier45SummationReceived{ Id, 0x0159, Type::Uint48 };
inline constexpr Attribute CurrentTier46SummationDelivered{ Id, 0x015A, Type::Uint48 };
inline constexpr Attribute CurrentTier46SummationReceived{ Id, 0x015B, Type::Uint48 };
inline constexpr Attribute CurrentTier47SummationDelivered{ Id, 0x015C, Type::Uint48 };
inline constexpr Attribute CurrentTier47SummationReceived{ Id, 0x015D, Type::Uint48 };
inline constexpr Attribute CurrentTier48SummationDelivered{ Id, 0x015E, Type::Uint48 };
inline constexpr Attribute CurrentTier48SummationReceived{ Id, 0x015F, Type::Uint48 };
inline constexpr Attribute Cpp1SummationDelivered{ Id, 0x01FC, Type::Uint48 };
inline constexpr Attribute Cpp2SummationDelivered{ Id, 0x01FE, Type::Uint48 };
inline constexpr Attribute Status{ Id, 0x0200, Type::Bitmap8 };
inline constexpr Attribute RemainingBatteryLife{ Id, 0x0201, Type::Uint8 };
inline constexpr Attribute HoursInOperation{ Id, 0x0202, Type::Uint24 };
inline constexpr Attribute HoursInFault{ Id, 0x0203, Type::Uint24 };
inline constexpr Attribute ExtendedStatus{ Id, 0x0204, Type::Bitmap64 };
inline constexpr Attribute RemainingBatteryLifeDays{ Id, 0x0205, Type::Uint16 };
inline constexpr Attribute CurrentMeterId{ Id, 0x0206, Type::OctetString };
inline constexpr Attribute IambientConsumptionIndicator{ Id, 0x0207, Type::Enum8 };
inline constexpr Attribute UnitOfMeasure{ Id, 0x0300, Type::Enum8 };
inline constexpr Attribute Multiplier{ Id, 0x0301, Type::Uint24 };
inline constexpr Attribute Divisor{ Id, 0x0302, Type::Uint24 };
inline constexpr Attribute SummationFormatting{ Id, 0x0303, Type::Bitmap8 };
inline constexpr Attribute DemandFormatting{ Id, 0x0304, Type::Bitmap8 };
inline constexpr Attribute HistoricalConsumptionFormatting{ Id, 0x0305, Type::Bitmap8 };
inline constexpr Attribute MeteringDeviceType{ Id, 0x0306, Type::Bitmap8 };
inline constexpr Attribute SiteId{ Id, 0x0307, Type::OctetString };
inline constexpr Attribute MeterSerialNumber{ Id, 0x0308, Type::OctetString };
inline constexpr Attribute EnergyCarrierUnitOfMeasure{ Id, 0x0309, Type::Enum8 };
inline constexpr Attribute EnergyCarrierSummationFormatting{ Id, 0x030A, Type::Bitmap8 };
inline constexpr Attribute EnergyCarrierDemandFormatting{ Id, 0x030B, Type::Bitmap8 };
inline constexpr Attribute TemperatureUnitOfMeasure{ Id, 0x030C, Type::Enum8 };
inline constexpr Attribute TemperatureFormatting{ Id, 0x030D, Type::Bitmap8 };
inline constexpr Attribute ModuleSerialNumber{ Id, 0x030E, Type::OctetString };
inline constexpr Attribute OperatingTariffLabelDelivered{ Id, 0x030F, Type::OctetString };
inline constexpr Attribute OperatingTariffLabelReceived{ Id, 0x0310, Type::OctetString };
inline constexpr Attribute CustomerIdNumber{ Id, 0x0311, Type::OctetString };
inline constexpr Attribute AlternativeUnitOfMeasure{ Id, 0x0312, Type::Enum8 };
inline constexpr Attribute AlternativeDemandFormatting{ Id, 0x0313, Type::Bitmap8 };
inline constexpr Attribute AlternativeConsumptionFormatting{ Id, 0x0314, Type::Bitmap8 };
inline constexpr Attribute InstantaneousDemand{ Id, 0x0400, Type::Int24 };
inline constexpr Attribute CurrentdayConsumptionDelivered{ Id, 0x0401, Type::Uint24 };
inline constexpr Attribute CurrentdayConsumptionReceived{ Id, 0x0402, Type::Uint24 };
inline constexpr Attribute PreviousdayConsumptionDelivered{ Id, 0x0403, Type::Uint24 };
inline constexpr Attribute PreviousdayConsumptionReceived{ Id, 0x0404, Type::Uint24 };
inline constexpr Attribute CurPartProfileIntStartTimeDelivered{ Id, 0x0405, Type::UtcTime };
inline constexpr Attribute CurPartProfileIntStartTimeReceived{ Id, 0x0406, Type::UtcTime };
inline constexpr Attribute CurPartProfileIntValueDelivered{ Id, 0x0407, Type::Uint24 };
inline constexpr Attribute CurPartProfileIntValueReceived{ Id, 0x0408, Type::Uint24 };
inline constexpr Attribute CurrentDayMaxPressure{ Id, 0x0409, Type::Uint48 };
inline constexpr Attribute CurrentDayMinPressure{ Id, 0x040A, Type::Uint48 };
inline constexpr Attribute PreviousDayMaxPressure{ Id, 0x040B, Type::Uint48 };
inline constexpr Attribute PreviousDayMinPressure{ Id, 0x040C, Type::Uint48 };
inline constexpr Attribute CurrentDayMaxDemand{ Id, 0x040D, Type::Int24 };
inline constexpr Attribute PreviousDayMaxDemand{ Id, 0x040E, Type::Int24 };
inline constexpr Attribute CurrentMonthMaxDemand{ Id, 0x040F, Type::Int24 };
inline constexpr Attribute CurrentYearMaxDemand{ Id, 0x0410, Type::Int24 };
inline constexpr Attribute CurrentdayMaxEnergyCarrDemand{ Id, 0x0411, Type::Int24 };
inline constexpr Attribute PreviousdayMaxEnergyCarrDemand{ Id, 0x0412, Type::Int24 };
inline constexpr Attribute CurMonthMaxEnergyCarrDemand{ Id, 0x0413, Type::Int24 };
inline constexpr Attribute CurMonthMinEnergyCarrDemand{ Id, 0x0414, Type::Int24 };
inline constexpr Attribute CurYearMaxEnergyCarrDemand{ Id, 0x0415, Type::Int24 };
inline constexpr Attribute CurYearMinEnergyCarrDemand{ Id, 0x0416, Type::Int24 };
inline constexpr Attribute PreviousDay2ConsumptionDelivered{ Id, 0x0420, Type::Uint24 };
inline constexpr Attribute PreviousDay2ConsumptionReceived{ Id, 0x0421, Type::Uint24 };
inline constexpr Attribute PreviousDay3ConsumptionDelivered{ Id, 0x0422, Type::Uint24 };
inline constexpr Attribute PreviousDay3ConsumptionReceived{ Id, 0x0423, Type::Uint24 };
inline constexpr Attribute PreviousDay4ConsumptionDelivered{ Id, 0x0424, Type::Uint24 };
inline constexpr Attribute PreviousDay4ConsumptionReceived{ Id, 0x0425, Type::Uint24 };
inline constexpr Attribute PreviousDay5ConsumptionDelivered{ Id, 0x0426, Type::Uint24 };
inline constexpr Attribute PreviousDay5ConsumptionReceived{ Id, 0x0427, Type::Uint24 };
inline constexpr Attribute PreviousDay6ConsumptionDelivered{ Id, 0x0428, Type::Uint24 };
inline constexpr Attribute PreviousDay6ConsumptionReceived{ Id, 0x0429, Type::Uint24 };
inline constexpr Attribute PreviousDay7ConsumptionDelivered{ Id, 0x042A, Type::Uint24 };
inline constexpr Attribute PreviousDay7ConsumptionReceived{ Id, 0x042B, Type::Uint24 };
inline constexpr Attribute PreviousDay8ConsumptionDelivered{ Id, 0x042C, Type::Uint24 };
inline constexpr Attribute PreviousDay8ConsumptionReceived{ Id, 0x042D, Type::Uint24 };
inline constexpr Attribute CurrentWeekConsumptionDelivered{ Id, 0x0430, Type::Uint24 };
inline constexpr Attribute CurrentWeekConsumptionReceived{ Id, 0x0431, Type::Uint24 };
inline constexpr Attribute PreviousWeekConsumptionDelivered{ Id, 0x0432, Type::Uint24 };
inline constexpr Attribute PreviousWeekConsumptionReceived{ Id, 0x0433, Type::Uint24 };
inline constexpr Attribute PreviousWeek2ConsumptionDelivered{ Id, 0x0434, Type::Uint24 };
inline constexpr Attribute PreviousWeek2ConsumptionReceived{ Id, 0x0435, Type::Uint24 };
inline constexpr Attribute PreviousWeek3ConsumptionDelivered{ Id, 0x0436, Type::Uint24 };
inline constexpr Attribute PreviousWeek3ConsumptionReceived{ Id, 0x0437, Type::Uint24 };
inline constexpr Attribute PreviousWeek4ConsumptionDelivered{ Id, 0x0438, Type::Uint24 };
inline constexpr Attribute PreviousWeek4ConsumptionReceived{ Id, 0x0439, Type::Uint24 };
inline constexpr Attribute PreviousWeek5ConsumptionDelivered{ Id, 0x043A, Type::Uint24 };
inline constexpr Attribute PreviousWeek5ConsumptionReceived{ Id, 0x043B, Type::Uint24 };
inline constexpr Attribute CurrentMonthConsumptionDelivered{ Id, 0x0440, Type::Uint32 };
inline constexpr Attribute CurrentMonthConsumptionReceived{ Id, 0x0441, Type::Uint32 };
inline constexpr Attribute PreviousMonthConsumptionDelivered{ Id, 0x0442, Type::Uint32 };
inline constexpr Attribute PreviousMonthConsumptionReceived{ Id, 0x0443, Type::Uint32 };
inline constexpr Attribute PreviousMonth2ConsumptionDelivered{ Id, 0x0444, Type::Uint32 };
inline constexpr Attribute PreviousMonth2ConsumptionReceived{ Id, 0x0445, Type::Uint32 };
inline constexpr Attribute PreviousMonth3ConsumptionDelivered{ Id, 0x0446, Type::Uint32 };
inline constexpr Attribute PreviousMonth3ConsumptionReceived{ Id, 0x0447, Type::Uint32 };
inline constexpr Attribute PreviousMonth4ConsumptionDelivered{ Id, 0x0448, Type::Uint32 };
inline constexpr Attribute PreviousMonth4ConsumptionReceived{ Id, 0x0449, Type::Uint32 };
inline constexpr Attribute PreviousMonth5ConsumptionDelivered{ Id, 0x044A, Type::Uint32 };
inline constexpr Attribute PreviousMonth5ConsumptionReceived{ Id, 0x044B, Type::Uint32 };
inline constexpr Attribute PreviousMonth6ConsumptionDelivered{ Id, 0x044C, Type::Uint32 };
inline constexpr Attribute PreviousMonth6ConsumptionReceived{ Id, 0x044D, Type::Uint32 };
inline constexpr Attribute PreviousMonth7ConsumptionDelivered{ Id, 0x044E, Type::Uint32 };
inline constexpr Attribute PreviousMonth7ConsumptionReceived{ Id, 0x044F, Type::Uint32 };
inline constexpr Attribute PreviousMonth8ConsumptionDelivered{ Id, 0x0450, Type::Uint32 };
inline constexpr Attribute PreviousMonth8ConsumptionReceived{ Id, 0x0451, Type::Uint32 };
inline constexpr Attribute PreviousMonth9ConsumptionDelivered{ Id, 0x0452, Type::Uint32 };
inline constexpr Attribute PreviousMonth9ConsumptionReceived{ Id, 0x0453, Type::Uint32 };
inline constexpr Attribute PreviousMonth10ConsumptionDelivered{ Id, 0x0454, Type::Uint32 };
inline constexpr Attribute PreviousMonth10ConsumptionReceived{ Id, 0x0455, Type::Uint32 };
inline constexpr Attribute PreviousMonth11ConsumptionDelivered{ Id, 0x0456, Type::Uint32 };
inline constexpr Attribute PreviousMonth11ConsumptionReceived{ Id, 0x0457, Type::Uint32 };
inline constexpr Attribute PreviousMonth12ConsumptionDelivered{ Id, 0x0458, Type::Uint32 };
inline constexpr Attribute PreviousMonth12ConsumptionReceived{ Id, 0x0459, Type::Uint32 };
inline constexpr Attribute PreviousMonth13ConsumptionDelivered{ Id, 0x045A, Type::Uint32 };
inline constexpr Attribute PreviousMonth13ConsumptionReceived{ Id, 0x045B, Type::Uint32 };
inline constexpr Attribute MeteringHistoricalFreezeTime{ Id, 0x045C, Type::Uint16 };
inline constexpr Attribute CurrentDayMaxDemandDelivered{ Id, 0x045D, Type::Uint48 };
inline constexpr Attribute CurrentDayMaxDemandDeliveredTime{ Id, 0x045E, Type::UtcTime };
inline constexpr Attribute CurrentDayMaxDemandReceived{ Id, 0x045F, Type::Uint48 };
inline constexpr Attribute CurrentDayMaxDemandReceivedTime{ Id, 0x0460, Type::UtcTime };
inline constexpr Attribute PreviousDayMaxDemandDelivered{ Id, 0x0461, Type::Uint48 };
inline constexpr Attribute PreviousDayMaxDemandDeliveredTime{ Id, 0x0462, Type::UtcTime };
inline constexpr Attribute PreviousDayMaxDemandReceived{ Id, 0x0463, Type::Uint48 };
inline constexpr Attribute PreviousDayMaxDemandReceivedTime{ Id, 0x0464, Type::UtcTime };
inline constexpr Attribute MaxNumberOfPeriodsDelivered{ Id, 0x0500, Type::Uint8 };
inline constexpr Attribute CurrentDemandDelivered{ Id, 0x0600, Type::Uint24 };
inline constexpr Attribute DemandLimit{ Id, 0x0601, Type::Uint24 };
inline constexpr Attribute DemandIntegrationPeriod{ Id, 0x0602, Type::Uint8 };
inline constexpr Attribute NumberOfDemandSubintervals{ Id, 0x0603, Type::Uint8 };
inline constexpr Attribute DemandLimitArmDuration{ Id, 0x0604, Type::Uint16 };
inline constexpr Attribute LoadLimitSupplyState{ Id, 0x0605, Type::Enum8 };
inline constexpr Attribute LoadLimitCounter{ Id, 0x0606, Type::Uint8 };
inline constexpr Attribute SupplyTamperState{ Id, 0x0607, Type::Enum8 };
inline constexpr Attribute SupplyDepletionState{ Id, 0x0608, Type::Enum8 };
inline constexpr Attribute SupplyUncontrolledFlowState{ Id, 0x0609, Type::Enum8 };
inline constexpr Attribute CurrentNoTierBlock1SummationDelivered{ Id, 0x0700, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock2SummationDelivered{ Id, 0x0701, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock3SummationDelivered{ Id, 0x0702, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock4SummationDelivered{ Id, 0x0703, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock5SummationDelivered{ Id, 0x0704, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock6SummationDelivered{ Id, 0x0705, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock7SummationDelivered{ Id, 0x0706, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock8SummationDelivered{ Id, 0x0707, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock9SummationDelivered{ Id, 0x0708, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock10SummationDelivered{ Id, 0x0709, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock11SummationDelivered{ Id, 0x070A, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock12SummationDelivered{ Id, 0x070B, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock13SummationDelivered{ Id, 0x070C, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock14SummationDelivered{ Id, 0x070D, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock15SummationDelivered{ Id, 0x070E, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock16SummationDelivered{ Id, 0x070F, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block1SummationDelivered{ Id, 0x0710, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block2SummationDelivered{ Id, 0x0711, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block3SummationDelivered{ Id, 0x0712, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block4SummationDelivered{ Id, 0x0713, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block5SummationDelivered{ Id, 0x0714, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block6SummationDelivered{ Id, 0x0715, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block7SummationDelivered{ Id, 0x0716, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block8SummationDelivered{ Id, 0x0717, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block9SummationDelivered{ Id, 0x0718, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block10SummationDelivered{ Id, 0x0719, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block11SummationDelivered{ Id, 0x071A, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block12SummationDelivered{ Id, 0x071B, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block13SummationDelivered{ Id, 0x071C, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block14SummationDelivered{ Id, 0x071D, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block15SummationDelivered{ Id, 0x071E, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block16SummationDelivered{ Id, 0x071F, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block1SummationDelivered{ Id, 0x0720, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block2SummationDelivered{ Id, 0x0721, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block3SummationDelivered{ Id, 0x0722, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block4SummationDelivered{ Id, 0x0723, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block5SummationDelivered{ Id, 0x0724, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block6SummationDelivered{ Id, 0x0725, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block7SummationDelivered{ Id, 0x0726, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block8SummationDelivered{ Id, 0x0727, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block9SummationDelivered{ Id, 0x0728, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block10SummationDelivered{ Id, 0x0729, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block11SummationDelivered{ Id, 0x072A, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block12SummationDelivered{ Id, 0x072B, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block13SummationDelivered{ Id, 0x072C, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block14SummationDelivered{ Id, 0x072D, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block15SummationDelivered{ Id, 0x072E, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block16SummationDelivered{ Id, 0x072F, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block1SummationDelivered{ Id, 0x0730, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block2SummationDelivered{ Id, 0x0731, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block3SummationDelivered{ Id, 0x0732, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block4SummationDelivered{ Id, 0x0733, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block5SummationDelivered{ Id, 0x0734, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block6SummationDelivered{ Id, 0x0735, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block7SummationDelivered{ Id, 0x0736, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block8SummationDelivered{ Id, 0x0737, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block9SummationDelivered{ Id, 0x0738, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block10SummationDelivered{ Id, 0x0739, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block11SummationDelivered{ Id, 0x073A, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block12SummationDelivered{ Id, 0x073B, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block13SummationDelivered{ Id, 0x073C, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block14SummationDelivered{ Id, 0x073D, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block15SummationDelivered{ Id, 0x073E, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block16SummationDelivered{ Id, 0x073F, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block1SummationDelivered{ Id, 0x0740, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block2SummationDelivered{ Id, 0x0741, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block3SummationDelivered{ Id, 0x0742, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block4SummationDelivered{ Id, 0x0743, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block5SummationDelivered{ Id, 0x0744, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block6SummationDelivered{ Id, 0x0745, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block7SummationDelivered{ Id, 0x0746, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block8SummationDelivered{ Id, 0x0747, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block9SummationDelivered{ Id, 0x0748, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block10SummationDelivered{ Id, 0x0749, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block11SummationDelivered{ Id, 0x074A, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block12SummationDelivered{ Id, 0x074B, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block13SummationDelivered{ Id, 0x074C, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block14SummationDelivered{ Id, 0x074D, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block15SummationDelivered{ Id, 0x074E, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block16SummationDelivered{ Id, 0x074F, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block1SummationDelivered{ Id, 0x0750, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block2SummationDelivered{ Id, 0x0751, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block3SummationDelivered{ Id, 0x0752, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block4SummationDelivered{ Id, 0x0753, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block5SummationDelivered{ Id, 0x0754, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block6SummationDelivered{ Id, 0x0755, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block7SummationDelivered{ Id, 0x0756, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block8SummationDelivered{ Id, 0x0757, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block9SummationDelivered{ Id, 0x0758, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block10SummationDelivered{ Id, 0x0759, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block11SummationDelivered{ Id, 0x075A, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block12SummationDelivered{ Id, 0x075B, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block13SummationDelivered{ Id, 0x075C, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block14SummationDelivered{ Id, 0x075D, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block15SummationDelivered{ Id, 0x075E, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block16SummationDelivered{ Id, 0x075F, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block1SummationDelivered{ Id, 0x0760, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block2SummationDelivered{ Id, 0x0761, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block3SummationDelivered{ Id, 0x0762, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block4SummationDelivered{ Id, 0x0763, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block5SummationDelivered{ Id, 0x0764, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block6SummationDelivered{ Id, 0x0765, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block7SummationDelivered{ Id, 0x0766, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block8SummationDelivered{ Id, 0x0767, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block9SummationDelivered{ Id, 0x0768, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block10SummationDelivered{ Id, 0x0769, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block11SummationDelivered{ Id, 0x076A, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block12SummationDelivered{ Id, 0x076B, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block13SummationDelivered{ Id, 0x076C, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block14SummationDelivered{ Id, 0x076D, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block15SummationDelivered{ Id, 0x076E, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block16SummationDelivered{ Id, 0x076F, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block1SummationDelivered{ Id, 0x0770, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block2SummationDelivered{ Id, 0x0771, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block3SummationDelivered{ Id, 0x0772, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block4SummationDelivered{ Id, 0x0773, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block5SummationDelivered{ Id, 0x0774, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block6SummationDelivered{ Id, 0x0775, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block7SummationDelivered{ Id, 0x0776, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block8SummationDelivered{ Id, 0x0777, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block9SummationDelivered{ Id, 0x0778, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block10SummationDelivered{ Id, 0x0779, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block11SummationDelivered{ Id, 0x077A, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block12SummationDelivered{ Id, 0x077B, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block13SummationDelivered{ Id, 0x077C, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block14SummationDelivered{ Id, 0x077D, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block15SummationDelivered{ Id, 0x077E, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block16SummationDelivered{ Id, 0x077F, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block1SummationDelivered{ Id, 0x0780, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block2SummationDelivered{ Id, 0x0781, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block3SummationDelivered{ Id, 0x0782, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block4SummationDelivered{ Id, 0x0783, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block5SummationDelivered{ Id, 0x0784, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block6SummationDelivered{ Id, 0x0785, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block7SummationDelivered{ Id, 0x0786, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block8SummationDelivered{ Id, 0x0787, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block9SummationDelivered{ Id, 0x0788, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block10SummationDelivered{ Id, 0x0789, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block11SummationDelivered{ Id, 0x078A, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block12SummationDelivered{ Id, 0x078B, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block13SummationDelivered{ Id, 0x078C, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block14SummationDelivered{ Id, 0x078D, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block15SummationDelivered{ Id, 0x078E, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block16SummationDelivered{ Id, 0x078F, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block1SummationDelivered{ Id, 0x0790, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block2SummationDelivered{ Id, 0x0791, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block3SummationDelivered{ Id, 0x0792, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block4SummationDelivered{ Id, 0x0793, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block5SummationDelivered{ Id, 0x0794, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block6SummationDelivered{ Id, 0x0795, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block7SummationDelivered{ Id, 0x0796, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block8SummationDelivered{ Id, 0x0797, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block9SummationDelivered{ Id, 0x0798, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block10SummationDelivered{ Id, 0x0799, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block11SummationDelivered{ Id, 0x079A, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block12SummationDelivered{ Id, 0x079B, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block13SummationDelivered{ Id, 0x079C, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block14SummationDelivered{ Id, 0x079D, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block15SummationDelivered{ Id, 0x079E, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block16SummationDelivered{ Id, 0x079F, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block1SummationDelivered{ Id, 0x07A0, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block2SummationDelivered{ Id, 0x07A1, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block3SummationDelivered{ Id, 0x07A2, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block4SummationDelivered{ Id, 0x07A3, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block5SummationDelivered{ Id, 0x07A4, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block6SummationDelivered{ Id, 0x07A5, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block7SummationDelivered{ Id, 0x07A6, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block8SummationDelivered{ Id, 0x07A7, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block9SummationDelivered{ Id, 0x07A8, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block10SummationDelivered{ Id, 0x07A9, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block11SummationDelivered{ Id, 0x07AA, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block12SummationDelivered{ Id, 0x07AB, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block13SummationDelivered{ Id, 0x07AC, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block14SummationDelivered{ Id, 0x07AD, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block15SummationDelivered{ Id, 0x07AE, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block16SummationDelivered{ Id, 0x07AF, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block1SummationDelivered{ Id, 0x07B0, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block2SummationDelivered{ Id, 0x07B1, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block3SummationDelivered{ Id, 0x07B2, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block4SummationDelivered{ Id, 0x07B3, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block5SummationDelivered{ Id, 0x07B4, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block6SummationDelivered{ Id, 0x07B5, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block7SummationDelivered{ Id, 0x07B6, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block8SummationDelivered{ Id, 0x07B7, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block9SummationDelivered{ Id, 0x07B8, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block10SummationDelivered{ Id, 0x07B9, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block11SummationDelivered{ Id, 0x07BA, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block12SummationDelivered{ Id, 0x07BB, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block13SummationDelivered{ Id, 0x07BC, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block14SummationDelivered{ Id, 0x07BD, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block15SummationDelivered{ Id, 0x07BE, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block16SummationDelivered{ Id, 0x07BF, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block1SummationDelivered{ Id, 0x07C0, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block2SummationDelivered{ Id, 0x07C1, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block3SummationDelivered{ Id, 0x07C2, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block4SummationDelivered{ Id, 0x07C3, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block5SummationDelivered{ Id, 0x07C4, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block6SummationDelivered{ Id, 0x07C5, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block7SummationDelivered{ Id, 0x07C6, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block8SummationDelivered{ Id, 0x07C7, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block9SummationDelivered{ Id, 0x07C8, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block10SummationDelivered{ Id, 0x07C9, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block11SummationDelivered{ Id, 0x07CA, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block12SummationDelivered{ Id, 0x07CB, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block13SummationDelivered{ Id, 0x07CC, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block14SummationDelivered{ Id, 0x07CD, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block15SummationDelivered{ Id, 0x07CE, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block16SummationDelivered{ Id, 0x07CF, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block1SummationDelivered{ Id, 0x07D0, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block2SummationDelivered{ Id, 0x07D1, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block3SummationDelivered{ Id, 0x07D2, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block4SummationDelivered{ Id, 0x07D3, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block5SummationDelivered{ Id, 0x07D4, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block6SummationDelivered{ Id, 0x07D5, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block7SummationDelivered{ Id, 0x07D6, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block8SummationDelivered{ Id, 0x07D7, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block9SummationDelivered{ Id, 0x07D8, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block10SummationDelivered{ Id, 0x07D9, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block11SummationDelivered{ Id, 0x07DA, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block12SummationDelivered{ Id, 0x07DB, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block13SummationDelivered{ Id, 0x07DC, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block14SummationDelivered{ Id, 0x07DD, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block15SummationDelivered{ Id, 0x07DE, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block16SummationDelivered{ Id, 0x07DF, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block1SummationDelivered{ Id, 0x07E0, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block2SummationDelivered{ Id, 0x07E1, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block3SummationDelivered{ Id, 0x07E2, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block4SummationDelivered{ Id, 0x07E3, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block5SummationDelivered{ Id, 0x07E4, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block6SummationDelivered{ Id, 0x07E5, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block7SummationDelivered{ Id, 0x07E6, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block8SummationDelivered{ Id, 0x07E7, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block9SummationDelivered{ Id, 0x07E8, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block10SummationDelivered{ Id, 0x07E9, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block11SummationDelivered{ Id, 0x07EA, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block12SummationDelivered{ Id, 0x07EB, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block13SummationDelivered{ Id, 0x07EC, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block14SummationDelivered{ Id, 0x07ED, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block15SummationDelivered{ Id, 0x07EE, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block16SummationDelivered{ Id, 0x07EF, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block1SummationDelivered{ Id, 0x07F0, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block2SummationDelivered{ Id, 0x07F1, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block3SummationDelivered{ Id, 0x07F2, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block4SummationDelivered{ Id, 0x07F3, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block5SummationDelivered{ Id, 0x07F4, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block6SummationDelivered{ Id, 0x07F5, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block7SummationDelivered{ Id, 0x07F6, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block8SummationDelivered{ Id, 0x07F7, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block9SummationDelivered{ Id, 0x07F8, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block10SummationDelivered{ Id, 0x07F9, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block11SummationDelivered{ Id, 0x07FA, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block12SummationDelivered{ Id, 0x07FB, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block13SummationDelivered{ Id, 0x07FC, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block14SummationDelivered{ Id, 0x07FD, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block15SummationDelivered{ Id, 0x07FE, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block16SummationDelivered{ Id, 0x07FF, Type::Uint48 };
inline constexpr Attribute GenericAlarmMask{ Id, 0x0800, Type::Bitmap16 };
inline constexpr Attribute ElectricityAlarmMask{ Id, 0x0801, Type::Bitmap32 };
inline constexpr Attribute GenFlowPressureAlarmMask{ Id, 0x0802, Type::Bitmap16 };
inline constexpr Attribute WaterSpecificAlarmMask{ Id, 0x0803, Type::Bitmap16 };
inline constexpr Attribute HeatCoolSpecificAlarmMask{ Id, 0x0804, Type::Bitmap16 };
inline constexpr Attribute GasSpecificAlarmMask{ Id, 0x0805, Type::Bitmap16 };
inline constexpr Attribute ExtendedGenericAlarmMask{ Id, 0x0806, Type::Bitmap48 };
inline constexpr Attribute ManufacturerAlarmMask{ Id, 0x0807, Type::Bitmap16 };
inline constexpr Attribute CurrentNoTierBlock1SummationReceived{ Id, 0x0900, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock2SummationReceived{ Id, 0x0901, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock3SummationReceived{ Id, 0x0902, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock4SummationReceived{ Id, 0x0903, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock5SummationReceived{ Id, 0x0904, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock6SummationReceived{ Id, 0x0905, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock7SummationReceived{ Id, 0x0906, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock8SummationReceived{ Id, 0x0907, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock9SummationReceived{ Id, 0x0908, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock10SummationReceived{ Id, 0x0909, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock11SummationReceived{ Id, 0x090A, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock12SummationReceived{ Id, 0x090B, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock13SummationReceived{ Id, 0x090C, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock14SummationReceived{ Id, 0x090D, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock15SummationReceived{ Id, 0x090E, Type::Uint48 };
inline constexpr Attribute CurrentNoTierBlock16SummationReceived{ Id, 0x090F, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block1SummationReceived{ Id, 0x0910, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block2SummationReceived{ Id, 0x0911, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block3SummationReceived{ Id, 0x0912, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block4SummationReceived{ Id, 0x0913, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block5SummationReceived{ Id, 0x0914, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block6SummationReceived{ Id, 0x0915, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block7SummationReceived{ Id, 0x0916, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block8SummationReceived{ Id, 0x0917, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block9SummationReceived{ Id, 0x0918, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block10SummationReceived{ Id, 0x0919, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block11SummationReceived{ Id, 0x091A, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block12SummationReceived{ Id, 0x091B, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block13SummationReceived{ Id, 0x091C, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block14SummationReceived{ Id, 0x091D, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block15SummationReceived{ Id, 0x091E, Type::Uint48 };
inline constexpr Attribute CurrentTier1Block16SummationReceived{ Id, 0x091F, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block1SummationReceived{ Id, 0x0920, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block2SummationReceived{ Id, 0x0921, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block3SummationReceived{ Id, 0x0922, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block4SummationReceived{ Id, 0x0923, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block5SummationReceived{ Id, 0x0924, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block6SummationReceived{ Id, 0x0925, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block7SummationReceived{ Id, 0x0926, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block8SummationReceived{ Id, 0x0927, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block9SummationReceived{ Id, 0x0928, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block10SummationReceived{ Id, 0x0929, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block11SummationReceived{ Id, 0x092A, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block12SummationReceived{ Id, 0x092B, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block13SummationReceived{ Id, 0x092C, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block14SummationReceived{ Id, 0x092D, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block15SummationReceived{ Id, 0x092E, Type::Uint48 };
inline constexpr Attribute CurrentTier2Block16SummationReceived{ Id, 0x092F, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block1SummationReceived{ Id, 0x0930, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block2SummationReceived{ Id, 0x0931, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block3SummationReceived{ Id, 0x0932, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block4SummationReceived{ Id, 0x0933, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block5SummationReceived{ Id, 0x0934, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block6SummationReceived{ Id, 0x0935, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block7SummationReceived{ Id, 0x0936, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block8SummationReceived{ Id, 0x0937, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block9SummationReceived{ Id, 0x0938, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block10SummationReceived{ Id, 0x0939, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block11SummationReceived{ Id, 0x093A, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block12SummationReceived{ Id, 0x093B, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block13SummationReceived{ Id, 0x093C, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block14SummationReceived{ Id, 0x093D, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block15SummationReceived{ Id, 0x093E, Type::Uint48 };
inline constexpr Attribute CurrentTier3Block16SummationReceived{ Id, 0x093F, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block1SummationReceived{ Id, 0x0940, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block2SummationReceived{ Id, 0x0941, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block3SummationReceived{ Id, 0x0942, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block4SummationReceived{ Id, 0x0943, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block5SummationReceived{ Id, 0x0944, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block6SummationReceived{ Id, 0x0945, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block7SummationReceived{ Id, 0x0946, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block8SummationReceived{ Id, 0x0947, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block9SummationReceived{ Id, 0x0948, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block10SummationReceived{ Id, 0x0949, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block11SummationReceived{ Id, 0x094A, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block12SummationReceived{ Id, 0x094B, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block13SummationReceived{ Id, 0x094C, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block14SummationReceived{ Id, 0x094D, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block15SummationReceived{ Id, 0x094E, Type::Uint48 };
inline constexpr Attribute CurrentTier4Block16SummationReceived{ Id, 0x094F, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block1SummationReceived{ Id, 0x0950, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block2SummationReceived{ Id, 0x0951, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block3SummationReceived{ Id, 0x0952, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block4SummationReceived{ Id, 0x0953, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block5SummationReceived{ Id, 0x0954, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block6SummationReceived{ Id, 0x0955, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block7SummationReceived{ Id, 0x0956, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block8SummationReceived{ Id, 0x0957, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block9SummationReceived{ Id, 0x0958, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block10SummationReceived{ Id, 0x0959, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block11SummationReceived{ Id, 0x095A, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block12SummationReceived{ Id, 0x095B, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block13SummationReceived{ Id, 0x095C, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block14SummationReceived{ Id, 0x095D, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block15SummationReceived{ Id, 0x095E, Type::Uint48 };
inline constexpr Attribute CurrentTier5Block16SummationReceived{ Id, 0x095F, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block1SummationReceived{ Id, 0x0960, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block2SummationReceived{ Id, 0x0961, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block3SummationReceived{ Id, 0x0962, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block4SummationReceived{ Id, 0x0963, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block5SummationReceived{ Id, 0x0964, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block6SummationReceived{ Id, 0x0965, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block7SummationReceived{ Id, 0x0966, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block8SummationReceived{ Id, 0x0967, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block9SummationReceived{ Id, 0x0968, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block10SummationReceived{ Id, 0x0969, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block11SummationReceived{ Id, 0x096A, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block12SummationReceived{ Id, 0x096B, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block13SummationReceived{ Id, 0x096C, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block14SummationReceived{ Id, 0x096D, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block15SummationReceived{ Id, 0x096E, Type::Uint48 };
inline constexpr Attribute CurrentTier6Block16SummationReceived{ Id, 0x096F, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block1SummationReceived{ Id, 0x0970, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block2SummationReceived{ Id, 0x0971, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block3SummationReceived{ Id, 0x0972, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block4SummationReceived{ Id, 0x0973, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block5SummationReceived{ Id, 0x0974, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block6SummationReceived{ Id, 0x0975, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block7SummationReceived{ Id, 0x0976, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block8SummationReceived{ Id, 0x0977, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block9SummationReceived{ Id, 0x0978, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block10SummationReceived{ Id, 0x0979, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block11SummationReceived{ Id, 0x097A, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block12SummationReceived{ Id, 0x097B, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block13SummationReceived{ Id, 0x097C, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block14SummationReceived{ Id, 0x097D, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block15SummationReceived{ Id, 0x097E, Type::Uint48 };
inline constexpr Attribute CurrentTier7Block16SummationReceived{ Id, 0x097F, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block1SummationReceived{ Id, 0x0980, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block2SummationReceived{ Id, 0x0981, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block3SummationReceived{ Id, 0x0982, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block4SummationReceived{ Id, 0x0983, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block5SummationReceived{ Id, 0x0984, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block6SummationReceived{ Id, 0x0985, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block7SummationReceived{ Id, 0x0986, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block8SummationReceived{ Id, 0x0987, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block9SummationReceived{ Id, 0x0988, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block10SummationReceived{ Id, 0x0989, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block11SummationReceived{ Id, 0x098A, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block12SummationReceived{ Id, 0x098B, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block13SummationReceived{ Id, 0x098C, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block14SummationReceived{ Id, 0x098D, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block15SummationReceived{ Id, 0x098E, Type::Uint48 };
inline constexpr Attribute CurrentTier8Block16SummationReceived{ Id, 0x098F, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block1SummationReceived{ Id, 0x0990, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block2SummationReceived{ Id, 0x0991, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block3SummationReceived{ Id, 0x0992, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block4SummationReceived{ Id, 0x0993, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block5SummationReceived{ Id, 0x0994, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block6SummationReceived{ Id, 0x0995, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block7SummationReceived{ Id, 0x0996, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block8SummationReceived{ Id, 0x0997, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block9SummationReceived{ Id, 0x0998, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block10SummationReceived{ Id, 0x0999, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block11SummationReceived{ Id, 0x099A, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block12SummationReceived{ Id, 0x099B, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block13SummationReceived{ Id, 0x099C, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block14SummationReceived{ Id, 0x099D, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block15SummationReceived{ Id, 0x099E, Type::Uint48 };
inline constexpr Attribute CurrentTier9Block16SummationReceived{ Id, 0x099F, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block1SummationReceived{ Id, 0x09A0, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block2SummationReceived{ Id, 0x09A1, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block3SummationReceived{ Id, 0x09A2, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block4SummationReceived{ Id, 0x09A3, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block5SummationReceived{ Id, 0x09A4, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block6SummationReceived{ Id, 0x09A5, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block7SummationReceived{ Id, 0x09A6, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block8SummationReceived{ Id, 0x09A7, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block9SummationReceived{ Id, 0x09A8, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block10SummationReceived{ Id, 0x09A9, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block11SummationReceived{ Id, 0x09AA, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block12SummationReceived{ Id, 0x09AB, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block13SummationReceived{ Id, 0x09AC, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block14SummationReceived{ Id, 0x09AD, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block15SummationReceived{ Id, 0x09AE, Type::Uint48 };
inline constexpr Attribute CurrentTier10Block16SummationReceived{ Id, 0x09AF, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block1SummationReceived{ Id, 0x09B0, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block2SummationReceived{ Id, 0x09B1, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block3SummationReceived{ Id, 0x09B2, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block4SummationReceived{ Id, 0x09B3, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block5SummationReceived{ Id, 0x09B4, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block6SummationReceived{ Id, 0x09B5, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block7SummationReceived{ Id, 0x09B6, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block8SummationReceived{ Id, 0x09B7, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block9SummationReceived{ Id, 0x09B8, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block10SummationReceived{ Id, 0x09B9, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block11SummationReceived{ Id, 0x09BA, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block12SummationReceived{ Id, 0x09BB, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block13SummationReceived{ Id, 0x09BC, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block14SummationReceived{ Id, 0x09BD, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block15SummationReceived{ Id, 0x09BE, Type::Uint48 };
inline constexpr Attribute CurrentTier11Block16SummationReceived{ Id, 0x09BF, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block1SummationReceived{ Id, 0x09C0, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block2SummationReceived{ Id, 0x09C1, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block3SummationReceived{ Id, 0x09C2, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block4SummationReceived{ Id, 0x09C3, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block5SummationReceived{ Id, 0x09C4, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block6SummationReceived{ Id, 0x09C5, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block7SummationReceived{ Id, 0x09C6, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block8SummationReceived{ Id, 0x09C7, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block9SummationReceived{ Id, 0x09C8, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block10SummationReceived{ Id, 0x09C9, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block11SummationReceived{ Id, 0x09CA, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block12SummationReceived{ Id, 0x09CB, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block13SummationReceived{ Id, 0x09CC, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block14SummationReceived{ Id, 0x09CD, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block15SummationReceived{ Id, 0x09CE, Type::Uint48 };
inline constexpr Attribute CurrentTier12Block16SummationReceived{ Id, 0x09CF, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block1SummationReceived{ Id, 0x09D0, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block2SummationReceived{ Id, 0x09D1, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block3SummationReceived{ Id, 0x09D2, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block4SummationReceived{ Id, 0x09D3, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block5SummationReceived{ Id, 0x09D4, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block6SummationReceived{ Id, 0x09D5, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block7SummationReceived{ Id, 0x09D6, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block8SummationReceived{ Id, 0x09D7, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block9SummationReceived{ Id, 0x09D8, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block10SummationReceived{ Id, 0x09D9, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block11SummationReceived{ Id, 0x09DA, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block12SummationReceived{ Id, 0x09DB, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block13SummationReceived{ Id, 0x09DC, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block14SummationReceived{ Id, 0x09DD, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block15SummationReceived{ Id, 0x09DE, Type::Uint48 };
inline constexpr Attribute CurrentTier13Block16SummationReceived{ Id, 0x09DF, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block1SummationReceived{ Id, 0x09E0, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block2SummationReceived{ Id, 0x09E1, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block3SummationReceived{ Id, 0x09E2, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block4SummationReceived{ Id, 0x09E3, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block5SummationReceived{ Id, 0x09E4, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block6SummationReceived{ Id, 0x09E5, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block7SummationReceived{ Id, 0x09E6, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block8SummationReceived{ Id, 0x09E7, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block9SummationReceived{ Id, 0x09E8, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block10SummationReceived{ Id, 0x09E9, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block11SummationReceived{ Id, 0x09EA, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block12SummationReceived{ Id, 0x09EB, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block13SummationReceived{ Id, 0x09EC, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block14SummationReceived{ Id, 0x09ED, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block15SummationReceived{ Id, 0x09EE, Type::Uint48 };
inline constexpr Attribute CurrentTier14Block16SummationReceived{ Id, 0x09EF, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block1SummationReceived{ Id, 0x09F0, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block2SummationReceived{ Id, 0x09F1, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block3SummationReceived{ Id, 0x09F2, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block4SummationReceived{ Id, 0x09F3, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block5SummationReceived{ Id, 0x09F4, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block6SummationReceived{ Id, 0x09F5, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block7SummationReceived{ Id, 0x09F6, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block8SummationReceived{ Id, 0x09F7, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block9SummationReceived{ Id, 0x09F8, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block10SummationReceived{ Id, 0x09F9, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block11SummationReceived{ Id, 0x09FA, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block12SummationReceived{ Id, 0x09FB, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block13SummationReceived{ Id, 0x09FC, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block14SummationReceived{ Id, 0x09FD, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block15SummationReceived{ Id, 0x09FE, Type::Uint48 };
inline constexpr Attribute CurrentTier15Block16SummationReceived{ Id, 0x09FF, Type::Uint48 };
inline constexpr Attribute BillToDate{ Id, 0x0A00, Type::Uint32 };
inline constexpr Attribute BillToDateTimeStamp{ Id, 0x0A01, Type::UtcTime };
inline constexpr Attribute ProjectedBill{ Id, 0x0A02, Type::Uint32 };
inline constexpr Attribute ProjectedBillTimeStamp{ Id, 0x0A03, Type::UtcTime };
inline constexpr Attribute BillDeliveredTrailingDigit{ Id, 0x0A04, Type::Bitmap8 };
inline constexpr Attribute BillToDateReceived{ Id, 0x0A10, Type::Uint32 };
inline constexpr Attribute BillToDateTimeStampReceived{ Id, 0x0A11, Type::UtcTime };
inline constexpr Attribute ProjectedBillReceived{ Id, 0x0A12, Type::Uint32 };
inline constexpr Attribute ProjectedBillTimeStampReceived{ Id, 0x0A13, Type::UtcTime };
inline constexpr Attribute BillReceivedTrailingDigit{ Id, 0x0A14, Type::Bitmap8 };
inline constexpr Attribute ProposedChangeSupplyImplementationTime{ Id, 0x0B00, Type::UtcTime };
inline constexpr Attribute ProposedChangeSupplyStatus{ Id, 0x0B01, Type::Enum8 };
inline constexpr Attribute UncontrolledFlowTheshold{ Id, 0x0B10, Type::Uint16 };
inline constexpr Attribute UncontrolledFlowThesholdUnitOfMeasure{ Id, 0x0B11, Type::Enum8 };
inline constexpr Attribute UncontrolledFlowMultiplier{ Id, 0x0B12, Type::Uint16 };
inline constexpr Attribute UncontrolledFlowDivisor{ Id, 0x0B13, Type::Uint16 };
inline constexpr Attribute FlowStabilizationPeriod{ Id, 0x0B14, Type::Uint8 };
inline constexpr Attribute FlowMeasurementPeriod{ Id, 0x0B15, Type::Uint16 };
inline constexpr Attribute AlternativeInstantaneousDemand{ Id, 0x0C00, Type::Int24 };
inline constexpr Attribute CurrentAlternativeDayAlternativeConsumptionDelivered{ Id, 0x0C01, Type::Uint24 };
inline constexpr Attribute CurrentAlternativeDayAlternativeConsumptionReceived{ Id, 0x0C02, Type::Uint24 };
inline constexpr Attribute PreviousDayAlternativeConsumptionDelivered{ Id, 0x0C03, Type::Uint24 };
inline constexpr Attribute PreviousDayAlternativeConsumptionReceived{ Id, 0x0C04, Type::Uint24 };
inline constexpr Attribute CurrentAlternativePartialProfileIntervalStartTimeDelivered{ Id, 0x0C05, Type::UtcTime };
inline constexpr Attribute CurrentAlternativePartialProfileIntervalStartTimeReceived{ Id, 0x0C06, Type::UtcTime };
inline constexpr Attribute CurrentAlternativePartialProfileIntervalValueDelivered{ Id, 0x0C07, Type::Uint24 };
inline constexpr Attribute CurrentAlternativePartialProfileIntervalValueReceived{ Id, 0x0C08, Type::Uint24 };
inline constexpr Attribute CurrentAlternativeDayMaxPressure{ Id, 0x0C09, Type::Uint48 };
inline constexpr Attribute CurrentAlternativeDayMinPressure{ Id, 0x0C0A, Type::Uint48 };
inline constexpr Attribute PreviousDayAlternativeMaxPressure{ Id, 0x0C0B, Type::Uint48 };
inline constexpr Attribute PreviousDayAlternativeMinPressure{ Id, 0x0C0C, Type::Uint48 };
inline constexpr Attribute CurrentAlternativeDayAlternativeMaxDemand{ Id, 0x0C0D, Type::Int24 };
inline constexpr Attribute PreviousDayAlternativeMaxDemand{ Id, 0x0C0E, Type::Int24 };
inline constexpr Attribute CurrentAlternativeMonthMaxDemand{ Id, 0x0C0F, Type::Int24 };
inline constexpr Attribute CurrentAlternativeYearMaxDemand{ Id, 0x0C10, Type::Int24 };
inline constexpr Attribute PreviousDay2AlternativeConsumptionDelivered{ Id, 0x0C20, Type::Uint24 };
inline constexpr Attribute PreviousDay2AlternativeConsumptionReceived{ Id, 0x0C21, Type::Uint24 };
inline constexpr Attribute PreviousDay3AlternativeConsumptionDelivered{ Id, 0x0C22, Type::Uint24 };
inline constexpr Attribute PreviousDay3AlternativeConsumptionReceived{ Id, 0x0C23, Type::Uint24 };
inline constexpr Attribute PreviousDay4AlternativeConsumptionDelivered{ Id, 0x0C24, Type::Uint24 };
inline constexpr Attribute PreviousDay4AlternativeConsumptionReceived{ Id, 0x0C25, Type::Uint24 };
inline constexpr Attribute PreviousDay5AlternativeConsumptionDelivered{ Id, 0x0C26, Type::Uint24 };
inline constexpr Attribute PreviousDay5AlternativeConsumptionReceived{ Id, 0x0C27, Type::Uint24 };
inline constexpr Attribute PreviousDay6AlternativeConsumptionDelivered{ Id, 0x0C28, Type::Uint24 };
inline constexpr Attribute PreviousDay6AlternativeConsumptionReceived{ Id, 0x0C29, Type::Uint24 };
inline constexpr Attribute PreviousDay7AlternativeConsumptionDelivered{ Id, 0x0C2A, Type::Uint24 };
inline constexpr Attribute PreviousDay7AlternativeConsumptionReceived{ Id, 0x0C2B, Type::Uint24 };
inline constexpr Attribute PreviousDay8AlternativeConsumptionDelivered{ Id, 0x0C2C, Type::Uint24 };
inline constexpr Attribute PreviousDay8AlternativeConsumptionReceived{ Id, 0x0C2D, Type::Uint24 };
inline constexpr Attribute CurrentWeekAlternativeConsumptionDelivered{ Id, 0x0C30, Type::Uint24 };
inline constexpr Attribute CurrentWeekAlternativeConsumptionReceived{ Id, 0x0C31, Type::Uint24 };
inline constexpr Attribute PreviousWeekAlternativeConsumptionDelivered{ Id, 0x0C32, Type::Uint24 };
inline constexpr Attribute PreviousWeekAlternativeConsumptionReceived{ Id, 0x0C33, Type::Uint24 };
inline constexpr Attribute PreviousWeek2AlternativeConsumptionDelivered{ Id, 0x0C34, Type::Uint24 };
inline constexpr Attribute PreviousWeek2AlternativeConsumptionReceived{ Id, 0x0C35, Type::Uint24 };
inline constexpr Attribute PreviousWeek3AlternativeConsumptionDelivered{ Id, 0x0C36, Type::Uint24 };
inline constexpr Attribute PreviousWeek3AlternativeConsumptionReceived{ Id, 0x0C37, Type::Uint24 };
inline constexpr Attribute PreviousWeek4AlternativeConsumptionDelivered{ Id, 0x0C38, Type::Uint24 };
inline constexpr Attribute PreviousWeek4AlternativeConsumptionReceived{ Id, 0x0C39, Type::Uint24 };
inline constexpr Attribute PreviousWeek5AlternativeConsumptionDelivered{ Id, 0x0C3A, Type::Uint24 };
inline constexpr Attribute PreviousWeek5AlternativeConsumptionReceived{ Id, 0x0C3B, Type::Uint24 };
inline constexpr Attribute CurrentMonthAlternativeConsumptionDelivered{ Id, 0x0C40, Type::Uint32 };
inline constexpr Attribute CurrentMonthAlternativeConsumptionReceived{ Id, 0x0C41, Type::Uint32 };
inline constexpr Attribute PreviousMonthAlternativeConsumptionDelivered{ Id, 0x0C42, Type::Uint32 };
inline constexpr Attribute PreviousMonthAlternativeConsumptionReceived{ Id, 0x0C43, Type::Uint32 };
inline constexpr Attribute PreviousMonth2AlternativeConsumptionDelivered{ Id, 0x0C44, Type::Uint32 };
inline constexpr Attribute PreviousMonth2AlternativeConsumptionReceived{ Id, 0x0C45, Type::Uint32 };
inline constexpr Attribute PreviousMonth3AlternativeConsumptionDelivered{ Id, 0x0C46, Type::Uint32 };
inline constexpr Attribute PreviousMonth3AlternativeConsumptionReceived{ Id, 0x0C47, Type::Uint32 };
inline constexpr Attribute PreviousMonth4AlternativeConsumptionDelivered{ Id, 0x0C48, Type::Uint32 };
inline constexpr Attribute PreviousMonth4AlternativeConsumptionReceived{ Id, 0x0C49, Type::Uint32 };
inline constexpr Attribute PreviousMonth5AlternativeConsumptionDelivered{ Id, 0x0C4A, Type::Uint32 };
inline constexpr Attribute PreviousMonth5AlternativeConsumptionReceived{ Id, 0x0C4B, Type::Uint32 };
inline constexpr Attribute PreviousMonth6AlternativeConsumptionDelivered{ Id, 0x0C4C, Type::Uint32 };
inline constexpr Attribute PreviousMonth6AlternativeConsumptionReceived{ Id, 0x0C4D, Type::Uint32 };
inline constexpr Attribute PreviousMonth7AlternativeConsumptionDelivered{ Id, 0x0C4E, Type::Uint32 };
inline constexpr Attribute PreviousMonth7AlternativeConsumptionReceived{ Id, 0x0C4F, Type::Uint32 };
inline constexpr Attribute PreviousMonth8AlternativeConsumptionDelivered{ Id, 0x0C50, Type::Uint32 };
inline constexpr Attribute PreviousMonth8AlternativeConsumptionReceived{ Id, 0x0C51, Type::Uint32 };
inline constexpr Attribute PreviousMonth9AlternativeConsumptionDelivered{ Id, 0x0C52, Type::Uint32 };
inline constexpr Attribute PreviousMonth9AlternativeConsumptionReceived{ Id, 0x0C53, Type::Uint32 };
inline constexpr Attribute PreviousMonth10AlternativeConsumptionDelivered{ Id, 0x0C54, Type::Uint32 };
inline constexpr Attribute PreviousMonth10AlternativeConsumptionReceived{ Id, 0x0C55, Type::Uint32 };
inline constexpr Attribute PreviousMonth11AlternativeConsumptionDelivered{ Id, 0x0C56, Type::Uint32 };
inline constexpr Attribute PreviousMonth11AlternativeConsumptionReceived{ Id, 0x0C57, Type::Uint32 };
inline constexpr Attribute PreviousMonth12AlternativeConsumptionDelivered{ Id, 0x0C58, Type::Uint32 };
inline constexpr Attribute PreviousMonth12AlternativeConsumptionReceived{ Id, 0x0C59, Type::Uint32 };
inline constexpr Attribute PreviousMonth13AlternativeConsumptionDelivered{ Id, 0x0C5A, Type::Uint32 };
inline constexpr Attribute PreviousMonth13AlternativeConsumptionReceived{ Id, 0x0C5B, Type::Uint32 };
inline constexpr Attribute CurrentDayAlternativeMaxDemandDelivered{ Id, 0x0C5C, Type::Uint48 };
inline constexpr Attribute CurrentDayAlternativeMaxDemandDeliveredTime{ Id, 0x0C5D, Type::UtcTime };
inline constexpr Attribute CurrentDayAlternativeMaxDemandReceived{ Id, 0x0C5E, Type::Uint48 };
inline constexpr Attribute CurrentDayAlternativeMaxDemandReceivedTime{ Id, 0x0C5F, Type::UtcTime };
inline constexpr Attribute PreviousDayAlternativeMaxDemandDelivered{ Id, 0x0C60, Type::Uint48 };
inline constexpr Attribute PreviousDayAlternativeMaxDemandDeliveredTime{ Id, 0x0C61, Type::UtcTime };
inline constexpr Attribute PreviousDayAlternativeMaxDemandReceived{ Id, 0x0C62, Type::Uint48 };
inline constexpr Attribute PreviousDayAlternativeMaxDemandReceivedTime{ Id, 0x0C63, Type::UtcTime };
inline constexpr Attribute CurrentActiveSummationQ1{ Id, 0x0D01, Type::Uint48 };
inline constexpr Attribute CurrentActiveSummationQ2{ Id, 0x0D02, Type::Uint48 };
inline constexpr Attribute CurrentActiveSummationQ3{ Id, 0x0D03, Type::Uint48 };
inline constexpr Attribute CurrentActiveSummationQ4{ Id, 0x0D04, Type::Uint48 };
inline constexpr Attribute CurrentReactiveSummationQ1{ Id, 0x0D05, Type::Uint48 };
inline constexpr Attribute CurrentReactiveSummationQ2{ Id, 0x0D06, Type::Uint48 };
inline constexpr Attribute CurrentReactiveSummationQ3{ Id, 0x0D07, Type::Uint48 };
inline constexpr Attribute CurrentReactiveSummationQ4{ Id, 0x0D08, Type::Uint48 };
namespace Client {
inline constexpr Attribute FunctionalNotificationFlags{ Id, 0x0000, Type::Bitmap32 };
inline constexpr Attribute NotificationFlags2{ Id, 0x0001, Type::Bitmap32 };
inline constexpr Attribute NotificationFlags3{ Id, 0x0002, Type::Bitmap32 };
inline constexpr Attribute NotificationFlags4{ Id, 0x0003, Type::Bitmap32 };
inline constexpr Attribute NotificationFlags5{ Id, 0x0004, Type::Bitmap32 };
inline constexpr Attribute NotificationFlags6{ Id, 0x0005, Type::Bitmap32 };
inline constexpr Attribute NotificationFlags7{ Id, 0x0006, Type::Bitmap32 };
inline constexpr Attribute NotificationFlags8{ Id, 0x0007, Type::Bitmap32 };
} // namespace Client
} // namespace Metering

namespace Messaging {
inline constexpr uint16_t Id = 0x0703;
} // namespace Messaging

namespace Tunneling {
inline constexpr uint16_t Id = 0x0704;
inline constexpr Attribute CloseTunnelTimeout{ Id, 0x0000, Type::Uint16 };
} // namespace Tunneling

namespace Prepayment {
inline constexpr uint16_t Id = 0x0705;
inline constexpr Attribute PaymentControlConfiguration{ Id, 0x0000, Type::Bitmap16 };
inline constexpr Attribute CreditRemaining{ Id, 0x0001, Type::Int32 };
inline constexpr Attribute EmergencyCreditRemaining{ Id, 0x0002, Type::Int32 };
inline constexpr Attribute CreditStatus{ Id, 0x0003, Type::Bitmap8 };
inline constexpr Attribute CreditRemainingTimestamp{ Id, 0x0004, Type::UtcTime };
inline constexpr Attribute AccumulatedDebt{ Id, 0x0005, Type::Int32 };
inline constexpr Attribute OverallDebtCap{ Id, 0x0006, Type::Int32 };
inline constexpr Attribute EmergencyCreditLimitAllowance{ Id, 0x0010, Type::Uint32 };
inline constexpr Attribute EmergencyCreditThreshold{ Id, 0x0011, Type::Uint32 };
inline constexpr Attribute TotalCreditAdded{ Id, 0x0020, Type::Uint48 };
inline constexpr Attribute MaxCreditLimit{ Id, 0x0021, Type::Uint32 };
inline constexpr Attribute MaxCreditPerTopUp{ Id, 0x0022, Type::Uint32 };
inline constexpr Attribute FriendlyCreditWarning{ Id, 0x0030, Type::Uint8 };
inline constexpr Attribute LowCreditWarning{ Id, 0x0031, Type::Uint32 };
inline constexpr Attribute IhdLowCreditWarning{ Id, 0x0032, Type::Uint32 };
inline constexpr Attribute InterruptSuspendTime{ Id, 0x0033, Type::Uint8 };
inline constexpr Attribute RemainingFriendlyCreditTime{ Id, 0x0034, Type::Uint16 };
inline constexpr Attribute NextFriendlyCreditPeriod{ Id, 0x0035, Type::UtcTime };
inline constexpr Attribute CutOffValue{ Id, 0x0040, Type::Int32 };
inline constexpr Attribute TokenCarrierId{ Id, 0x0080, Type::OctetString };
inline constexpr Attribute TopUpDateTime1{ Id, 0x0100, Type::UtcTime };
inline constexpr Attribute TopUpAmount1{ Id, 0x0101, Type::Int32 };
inline constexpr Attribute TopUpOriginatingDevice1{ Id, 0x0102, Type::Enum8 };
inline constexpr Attribute TopUpCode1{ Id, 0x0103, Type::OctetString };
inline constexpr Attribute TopUpDateTime2{ Id, 0x0110, Type::UtcTime };
inline constexpr Attribute TopUpAmount2{ Id, 0x0111, Type::Int32 };
inline constexpr Attribute TopUpOriginatingDevice2{ Id, 0x0112, Type::Enum8 };
inline constexpr Attribute TopUpCode2{ Id, 0x0113, Type::OctetString };
inline constexpr Attribute TopUpDateTime3{ Id, 0x0120, Type::UtcTime };
inline constexpr Attribute TopUpAmount3{ Id, 0x0121, Type::Int32 };
inline constexpr Attribute TopUpOriginatingDevice3{ Id, 0x0122, Type::Enum8 };
inline constexpr Attribute TopUpCode3{ Id, 0x0123, Type::OctetString };
inline constexpr Attribute TopUpDateTime4{ Id, 0x0130, Type::UtcTime };
inline constexpr Attribute TopUpAmount4{ Id, 0x0131, Type::Int32 };
inline constexpr Attribute TopUpOriginatingDevice4{ Id, 0x0132, Type::Enum8 };
inline constexpr Attribute TopUpCode4{ Id, 0x0133, Type::OctetString };
inline constexpr Attribute TopUpDateTime5{ Id, 0x0140, Type::UtcTime };
inline constexpr Attribute TopUpAmount5{ Id, 0x0141, Type::Int32 };
inline constexpr Attribute TopUpOriginatingDevice5{ Id, 0x0142, Type::Enum8 };
inline constexpr Attribute TopUpCode5{ Id, 0x0143, Type::OctetString };
inline constexpr Attribute DebtLabel1{ Id, 0x0210, Type::OctetString };
inline constexpr Attribute DebtAmount1{ Id, 0x0211, Type::Uint32 };
inline constexpr Attribute DebtRecoveryMethod1{ Id, 0x0212, Type::Enum8 };
inline constexpr Attribute DebtRecoveryStartTime1{ Id, 0x0213, Type::UtcTime };
inline constexpr Attribute DebtRecoveryCollectionTime1{ Id, 0x0214, Type::Uint16 };
inline constexpr Attribute DebtRecoveryFrequency1{ Id, 0x0216, Type::Enum8 };
inline constexpr Attribute DebtRecoveryAmount1{ Id, 0x0217, Type::Uint32 };
inline constexpr Attribute DebtRecoveryTopUpPercentage1{ Id, 0x0219, Type::Uint16 };
inline constexpr Attribute DebtLabel2{ Id, 0x0220, Type::OctetString };
inline constexpr Attribute DebtAmount2{ Id, 0x0221, Type::Uint32 };
inline constexpr Attribute DebtRecoveryMethod2{ Id, 0x0222, Type::Enum8 };
inline constexpr Attribute DebtRecoveryStartTime2{ Id, 0x0223, Type::UtcTime };
inline constexpr Attribute DebtRecoveryCollectionTime2{ Id, 0x0224, Type::Uint16 };
inline constexpr Attribute DebtRecoveryFrequency2{ Id, 0x0226, Type::Enum8 };
inline constexpr Attribute DebtRecoveryAmount2{ Id, 0x0227, Type::Uint32 };
inline constexpr Attribute DebtRecoveryTopUpPercentage2{ Id, 0x0229, Type::Uint16 };
inline constexpr Attribute DebtLabel3{ Id, 0x0230, Type::OctetString };
inline constexpr Attribute DebtAmount3{ Id, 0x0231, Type::Uint32 };
inline constexpr Attribute DebtRecoveryMethod3{ Id, 0x0232, Type::Enum8 };
inline constexpr Attribute DebtRecoveryStartTime3{ Id, 0x0233, Type::UtcTime };
inline constexpr Attribute DebtRecoveryCollectionTime3{ Id, 0x0234, Type::Uint16 };
inline constexpr Attribute DebtRecoveryFrequency3{ Id, 0x0236, Type::Enum8 };
inline constexpr Attribute DebtRecoveryAmount3{ Id, 0x0237, Type::Uint32 };
inline constexpr Attribute DebtRecoveryTopUpPercentage3{ Id, 0x0239, Type::Uint16 };
inline constexpr Attribute PrepaymentAlarmStatus{ Id, 0x0400, Type::Bitmap16 };
inline constexpr Attribute PrepayGenericAlarmMask{ Id, 0x0401, Type::Bitmap16 };
inline constexpr Attribute PrepaySwitchAlarmMask{ Id, 0x0402, Type::Bitmap16 };
inline constexpr Attribute PrepayEventAlarmMask{ Id, 0x0403, Type::Bitmap16 };
inline constexpr Attribute HistoricalCostConsumptionFormatting{ Id, 0x0500, Type::Bitmap8 };
inline constexpr Attribute ConsumptionUnitOfMeasurement{ Id, 0x0501, Type::Enum8 };
inline constexpr Attribute CurrencyScalingFactor{ Id, 0x0502, Type::Enum8 };
inline constexpr Attribute PrepaymantCurrency{ Id, 0x0503, Type::Uint16 };
inline constexpr Attribute CurrentDayCostConsumptionDelivered{ Id, 0x051C, Type::Uint48 };
inline constexpr Attribute CurrentDayCostConsumptionReceived{ Id, 0x051D, Type::Uint48 };
inline constexpr Attribute PreviousDayCostConsumptionDelivered{ Id, 0x051E, Type::Uint48 };
inline constexpr Attribute PreviousDayCostConsumptionReceived{ Id, 0x051F, Type::Uint48 };
inline constexpr Attribute PreviousDay2CostConsumptionDelivered{ Id, 0x0520, Type::Uint48 };
inline constexpr Attribute PreviousDay2CostConsumptionReceived{ Id, 0x0521, Type::Uint48 };
inline constexpr Attribute PreviousDay3CostConsumptionDelivered{ Id, 0x0522, Type::Uint48 };
inline constexpr Attribute PreviousDay3CostConsumptionReceived{ Id, 0x0523, Type::Uint48 };
inline constexpr Attribute PreviousDay4CostConsumptionDelivered{ Id, 0x0524, Type::Uint48 };
inline constexpr Attribute PreviousDay4CostConsumptionReceived{ Id, 0x0525, Type::Uint48 };
inline constexpr Attribute PreviousDay5CostConsumptionDelivered{ Id, 0x0526, Type::Uint48 };
inline constexpr Attribute PreviousDay5CostConsumptionReceived{ Id, 0x0527, Type::Uint48 };
inline constexpr Attribute PreviousDay6CostConsumptionDelivered{ Id, 0x0528, Type::Uint48 };
inline constexpr Attribute PreviousDay6CostConsumptionReceived{ Id, 0x0529, Type::Uint48 };
inline constexpr Attribute PreviousDay7CostConsumptionDelivered{ Id, 0x052A, Type::Uint48 };
inline constexpr Attribute PreviousDay7CostConsumptionReceived{ Id, 0x052B, Type::Uint48 };
inline constexpr Attribute PreviousDay8CostConsumptionDelivered{ Id, 0x052C, Type::Uint48 };
inline constexpr Attribute PreviousDay8CostConsumptionReceived{ Id, 0x052D, Type::Uint48 };
inline constexpr Attribute CurrentWeekCostConsumptionDelivered{ Id, 0x0530, Type::Uint48 };
inline constexpr Attribute CurrentWeekCostConsumptionReceived{ Id, 0x0531, Type::Uint48 };
inline constexpr Attribute PreviousWeekCostConsumptionDelivered{ Id, 0x0532, Type::Uint48 };
inline constexpr Attribute PreviousWeekCostConsumptionReceived{ Id, 0x0533, Type::Uint48 };
inline constexpr Attribute PreviousWeek2CostConsumptionDelivered{ Id, 0x0534, Type::Uint48 };
inline constexpr Attribute PreviousWeek2CostConsumptionReceived{ Id, 0x0535, Type::Uint48 };
inline constexpr Attribute PreviousWeek3CostConsumptionDelivered{ Id, 0x0536, Type::Uint48 };
inline constexpr Attribute PreviousWeek3CostConsumptionReceived{ Id, 0x0537, Type::Uint48 };
inline constexpr Attribute PreviousWeek4CostConsumptionDelivered{ Id, 0x0538, Type::Uint48 };
inline constexpr Attribute PreviousWeek4CostConsumptionReceived{ Id, 0x0539, Type::Uint48 };
inline constexpr Attribute PreviousWeek5CostConsumptionDelivered{ Id, 0x053A, Type::Uint48 };
inline constexpr Attribute PreviousWeek5CostConsumptionReceived{ Id, 0x053B, Type::Uint48 };
inline constexpr Attribute CurrentMonthCostConsumptionDelivered{ Id, 0x0540, Type::Uint48 };
inline constexpr Attribute CurrentMonthCostConsumptionReceived{ Id, 0x0541, Type::Uint48 };
inline constexpr Attribute PreviousMonthCostConsumptionDelivered{ Id, 0x0542, Type::Uint48 };
inline constexpr Attribute PreviousMonthCostConsumptionReceived{ Id, 0x0543, Type::Uint48 };
inline constexpr Attribute PreviousMonth2CostConsumptionDelivered{ Id, 0x0544, Type::Uint48 };
inline constexpr Attribute PreviousMonth2CostConsumptionReceived{ Id, 0x0545, Type::Uint48 };
inline constexpr Attribute PreviousMonth3CostConsumptionDelivered{ Id, 0x0546, Type::Uint48 };
inline constexpr Attribute PreviousMonth3CostConsumptionReceived{ Id, 0x0547, Type::Uint48 };
inline constexpr Attribute PreviousMonth4CostConsumptionDelivered{ Id, 0x0548, Type::Uint48 };
inline constexpr Attribute PreviousMonth4CostConsumptionReceived{ Id, 0x0549, Type::Uint48 };
inline constexpr Attribute PreviousMonth5CostConsumptionDelivered{ Id, 0x054A, Type::Uint48 };
inline constexpr Attribute PreviousMonth5CostConsumptionReceived{ Id, 0x054B, Type::Uint48 };
inline constexpr Attribute PreviousMonth6CostConsumptionDelivered{ Id, 0x054C, Type::Uint48 };
inline constexpr Attribute PreviousMonth6CostConsumptionReceived{ Id, 0x054D, Type::Uint48 };
inline constexpr Attribute PreviousMonth7CostConsumptionDelivered{ Id, 0x054E, Type::Uint48 };
inline constexpr Attribute PreviousMonth7CostConsumptionReceived{ Id, 0x054F, Type::Uint48 };
inline constexpr Attribute PreviousMonth8CostConsumptionDelivered{ Id, 0x0550, Type::Uint48 };
inline constexpr Attribute PreviousMonth8CostConsumptionReceived{ Id, 0x0551, Type::Uint48 };
inline constexpr Attribute PreviousMonth9CostConsumptionDelivered{ Id, 0x0552, Type::Uint48 };
inline constexpr Attribute PreviousMonth9CostConsumptionReceived{ Id, 0x0553, Type::Uint48 };
inline constexpr Attribute PreviousMonth10CostConsumptionDelivered{ Id, 0x0554, Type::Uint48 };
inline constexpr Attribute PreviousMonth10CostConsumptionReceived{ Id, 0x0555, Type::Uint48 };
inline constexpr Attribute PreviousMonth11CostConsumptionDelivered{ Id, 0x0556, Type::Uint48 };
inline constexpr Attribute PreviousMonth11CostConsumptionReceived{ Id, 0x0557, Type::Uint48 };
inline constexpr Attribute PreviousMonth12CostConsumptionDelivered{ Id, 0x0558, Type::Uint48 };
inline constexpr Attribute PreviousMonth12CostConsumptionReceived{ Id, 0x0559, Type::Uint48 };
inline constexpr Attribute PreviousMonth13CostConsumptionDelivered{ Id, 0x055A, Type::Uint48 };
inline constexpr Attribute PreviousMonth13CostConsumptionReceived{ Id, 0x055B, Type::Uint48 };
inline constexpr Attribute PrepaymentHistoricalFreezeTime{ Id, 0x055C, Type::Uint16 };
} // namespace Prepayment

namespace EnergyManagement {
inline constexpr uint16_t Id = 0x0706;
inline constexpr Attribute LoadControlState{ Id, 0x0000, Type::Bitmap8 };
inline constexpr Attribute CurrentEventId{ Id, 0x0001, Type::Uint32 };
inline constexpr Attribute CurrentEventStatus{ Id, 0x0002, Type::Bitmap8 };
inline constexpr Attribute ConformanceLevel{ Id, 0x0003, Type::Uint8 };
inline constexpr Attribute MinimumOffTime{ Id, 0x0004, Type::Uint16 };
inline constexpr Attribute MinimumOnTime{ Id, 0x0005, Type::Uint16 };
inline constexpr Attribute MinimumCyclePeriod{ Id, 0x0006, Type::Uint16 };
} // namespace EnergyManagement

namespace Calendar {
inline constexpr uint16_t Id = 0x0707;
inline constexpr Attribute AuxiliarySwitch1Label{ Id, 0x0000, Type::OctetString };
inline constexpr Attribute AuxiliarySwitch2Label{ Id, 0x0001, Type::OctetString };
inline constexpr Attribute AuxiliarySwitch3Label{ Id, 0x0002, Type::OctetString };
inline constexpr Attribute AuxiliarySwitch4Label{ Id, 0x0003, Type::OctetString };
inline constexpr Attribute AuxiliarySwitch5Label{ Id, 0x0004, Type::OctetString };
inline constexpr Attribute AuxiliarySwitch6Label{ Id, 0x0005, Type::OctetString };
inline constexpr Attribute AuxiliarySwitch7Label{ Id, 0x0006, Type::OctetString };
inline constexpr Attribute AuxiliarySwitch8Label{ Id, 0x0007, Type::OctetString };
} // namespace Calendar

namespace DeviceManagement {
inline constexpr uint16_t Id = 0x0708;
inline constexpr Attribute ProviderIdServer{ Id, 0x0100, Type::Uint32 };
inline constexpr Attribute ProviderName{ Id, 0x0101, Type::OctetString };
inline constexpr Attribute ProviderContactDetails{ Id, 0x0102, Type::OctetString };
inline constexpr Attribute ProposedProviderId{ Id, 0x0110, Type::Uint32 };
inline constexpr Attribute ProposedProviderName{ Id, 0x0111, Type::OctetString };
inline constexpr Attribute ProposedProviderChangeDateTime{ Id, 0x0112, Type::UtcTime };
inline constexpr Attribute ProposedProviderChangeControl{ Id, 0x0113, Type::Bitmap32 };
inline constexpr Attribute ProposedProviderContactDetails{ Id, 0x0114, Type::OctetString };
inline constexpr Attribute ReceivedProviderIdServer{ Id, 0x0120, Type::Uint32 };
inline constexpr Attribute ReceivedProviderName{ Id, 0x0121, Type::OctetString };
inline constexpr Attribute ReceivedProviderContactDetails{ Id, 0x0122, Type::OctetString };
inline constexpr Attribute ReceivedProposedProviderId{ Id, 0x0130, Type::Uint32 };
inline constexpr Attribute ReceivedProposedProviderName{ Id, 0x0131, Type::OctetString };
inline constexpr Attribute ReceivedProposedProviderChangeDateTime{ Id, 0x0132, Type::UtcTime };
inline constexpr Attribute ReceivedProposedProviderChangeControl{ Id, 0x0133, Type::Bitmap32 };
inline constexpr Attribute ReceivedProposedProviderContactDetails{ Id, 0x0134, Type::OctetString };
inline constexpr Attribute ChangeOfTenancyUpdateDateTime{ Id, 0x0200, Type::UtcTime };
inline constexpr Attribute ProposedTenancyChangeControl{ Id, 0x0201, Type::Bitmap32 };
inline constexpr Attribute WanStatus{ Id, 0x0300, Type::Enum8 };
inline constexpr Attribute LowMediumThreshold{ Id, 0x0400, Type::Uint32 };
inline constexpr Attribute MediumHighThreshold{ Id, 0x0401, Type::Uint32 };
namespace Client {
inline constexpr Attribute ProviderIdClient{ Id, 0x0000, Type::Uint32 };
inline constexpr Attribute ReceivedProviderIdClient{ Id, 0x0010, Type::Uint32 };
inline constexpr Attribute TouTariffActivation{ Id, 0x0100, Type::Bitmap8 };
inline constexpr Attribute BlockTariffActivated{ Id, 0x0101, Type::Bitmap8 };
inline constexpr Attribute BlockTouTariffActivated{ Id, 0x0102, Type::Bitmap8 };
inline constexpr Attribute SingleTariffRateActivated{ Id, 0x0103, Type::Bitmap8 };
inline constexpr Attribute AsynchronousBillingOccurred{ Id, 0x0104, Type::Bitmap8 };
inline constexpr Attribute SynchronousBillingOccurred{ Id, 0x0105, Type::Bitmap8 };
inline constexpr Attribute TariffNotSupported{ Id, 0x0106, Type::Bitmap8 };
inline constexpr Attribute PriceClusterNotFound{ Id, 0x0107, Type::Bitmap8 };
inline constexpr Attribute CurrencyChangePassiveActivated{ Id, 0x0108, Type::Bitmap8 };
inline constexpr Attribute CurrencyChangePassiveUpdated{ Id, 0x0109, Type::Bitmap8 };
inline constexpr Attribute PriceMatrixPassiveActivated{ Id, 0x010A, Type::Bitmap8 };
inline constexpr Attribute PriceMatrixPassiveUpdated{ Id, 0x010B, Type::Bitmap8 };
inline constexpr Attribute TariffChangePassiveActivated{ Id, 0x010C, Type::Bitmap8 };
inline constexpr Attribute TariffChangePassiveUpdated{ Id, 0x010D, Type::Bitmap8 };
inline constexpr Attribute PublishPriceReceived{ Id, 0x01B0, Type::Bitmap8 };
inline constexpr Attribute PublishPriceActioned{ Id, 0x01B1, Type::Bitmap8 };
inline constexpr Attribute PublishPriceCancelled{ Id, 0x01B2, Type::Bitmap8 };
inline constexpr Attribute PublishPriceRejected{ Id, 0x01B3, Type::Bitmap8 };
inline constexpr Attribute PublishTariffInfoReceived{ Id, 0x01B4, Type::Bitmap8 };
inline constexpr Attribute PublishTariffInfoActioned{ Id, 0x01B5, Type::Bitmap8 };
inline constexpr Attribute PublishTariffInfoCancelled{ Id, 0x01B6, Type::Bitmap8 };
inline constexpr Attribute PublishTariffInfoRejected{ Id, 0x01B7, Type::Bitmap8 };
inline constexpr Attribute PublishPriceMatrixReceived{ Id, 0x01B8, Type::Bitmap8 };
inline constexpr Attribute PublishPriceMatrixActioned{ Id, 0x01B9, Type::Bitmap8 };
inline constexpr Attribute PublishPriceMatrixCancelled{ Id, 0x01BA, Type::Bitmap8 };
inline constexpr Attribute PublishPriceMatrixRejected{ Id, 0x01BB, Type::Bitmap8 };
inline constexpr Attribute PublishBlockThresholdsReceived{ Id, 0x01BC, Type::Bitmap8 };
inline constexpr Attribute PublishBlockThresholdsActioned{ Id, 0x01BD, Type::Bitmap8 };
inline constexpr Attribute PublishBlockThresholdsCancelled{ Id, 0x01BE, Type::Bitmap8 };
inline constexpr Attribute PublishBlockThresholdsRejected{ Id, 0x01BF, Type::Bitmap8 };
inline constexpr Attribute PublishCalorificValueReceived{ Id, 0x01C0, Type::Bitmap8 };
inline constexpr Attribute PublishCalorificValueActioned{ Id, 0x01C1, Type::Bitmap8 };
inline constexpr Attribute PublishCalorificValueCancelled{ Id, 0x01C2, Type::Bitmap8 };
inline constexpr Attribute PublishCalorificValueRejected{ Id, 0x01C3, Type::Bitmap8 };
inline constexpr Attribute PublishConversionFactorReceived{ Id, 0x01C4, Type::Bitmap8 };
inline constexpr Attribute PublishConversionFactorActioned{ Id, 0x01C5, Type::Bitmap8 };
inline constexpr Attribute PublishConversionFactorCancelled{ Id, 0x01C6, Type::Bitmap8 };
inline constexpr Attribute PublishConversionFactorRejected{ Id, 0x01C7, Type::Bitmap8 };
inline constexpr Attribute PublishCo2ValueReceived{ Id, 0x01C8, Type::Bitmap8 };
inline constexpr Attribute PublishCo2ValueActioned{ Id, 0x01C9, Type::Bitmap8 };
inline constexpr Attribute PublishCo2ValueCancelled{ Id, 0x01CA, Type::Bitmap8 };
inline constexpr Attribute PublishCo2ValueRejected{ Id, 0x01CB, Type::Bitmap8 };
inline constexpr Attribute PublishCppEventReceived{ Id, 0x01CC, Type::Bitmap8 };
inline constexpr Attribute PublishCppEventActioned{ Id, 0x01CD, Type::Bitmap8 };
inline constexpr Attribute PublishCppEventCancelled{ Id, 0x01CE, Type::Bitmap8 };
inline constexpr Attribute PublishCppEventRejected{ Id, 0x01CF, Type::Bitmap8 };
inline constexpr Attribute PublishTierLabelsReceived{ Id, 0x01D0, Type::Bitmap8 };
inline constexpr Attribute PublishTierLabelsActioned{ Id, 0x01D1, Type::Bitmap8 };
inline constexpr Attribute PublishTierLabelsCancelled{ Id, 0x01D2, Type::Bitmap8 };
inline constexpr Attribute PublishTierLabelsRejected{ Id, 0x01D3, Type::Bitmap8 };
inline constexpr Attribute PublishBillingPeriodReceived{ Id, 0x01D4, Type::Bitmap8 };
inline constexpr Attribute PublishBillingPeriodActioned{ Id, 0x01D5, Type::Bitmap8 };
inline constexpr Attribute PublishBillingPeriodCancelled{ Id, 0x01D6, Type::Bitmap8 };
inline constexpr Attribute PublishBillingPeriodRejected{ Id, 0x01D7, Type::Bitmap8 };
inline constexpr Attribute PublishConsolidatedBillReceived{ Id, 0x01D8, Type::Bitmap8 };
inline constexpr Attribute PublishConsolidatedBillActioned{ Id, 0x01D9, Type::Bitmap8 };
inline constexpr Attribute PublishConsolidatedBillCancelled{ Id, 0x01DA, Type::Bitmap8 };
inline constexpr Attribute PublishConsolidatedBillRejected{ Id, 0x01DB, Type::Bitmap8 };
inline constexpr Attribute PublishBlockPeriodReceived{ Id, 0x01DC, Type::Bitmap8 };
inline constexpr Attribute PublishBlockPeriodActioned{ Id, 0x01DD, Type::Bitmap8 };
inline constexpr Attribute PublishBlockPeriodCancelled{ Id, 0x01DE, Type::Bitmap8 };
inline constexpr Attribute PublishBlockPeriodRejected{ Id, 0x01DF, Type::Bitmap8 };
inline constexpr Attribute PublishCreditPaymentInfoReceived{ Id, 0x01E0, Type::Bitmap8 };
inline constexpr Attribute PublishCreditPaymentInfoActioned{ Id, 0x01E1, Type::Bitmap8 };
inline constexpr Attribute PublishCreditPaymentInfoCancelled{ Id, 0x01E2, Type::Bitmap8 };
inline constexpr Attribute PublishCreditPaymentInfoRejected{ Id, 0x01E3, Type::Bitmap8 };
inline constexpr Attribute PublishCurrencyConversionReceived{ Id, 0x01E4, Type::Bitmap8 };
inline constexpr Attribute PublishCurrencyConversionActioned{ Id, 0x01E5, Type::Bitmap8 };
inline constexpr Attribute PublishCurrencyConversionCancelled{ Id, 0x01E6, Type::Bitmap8 };
inline constexpr Attribute PublishCurrencyConversionRejected{ Id, 0x01E7, Type::Bitmap8 };
inline constexpr Attribute CheckMeter{ Id, 0x0200, Type::Bitmap8 };
inline constexpr Attribute LowBattery{ Id, 0x0201, Type::Bitmap8 };
inline constexpr Attribute TamperDetect{ Id, 0x0202, Type::Bitmap8 };
inline constexpr Attribute DeviceManagementSupplyStatus{ Id, 0x0203, Type::Bitmap8 };
inline constexpr Attribute SupplyQuality{ Id, 0x0204, Type::Bitmap8 };
inline constexpr Attribute LeakDetect{ Id, 0x0205, Type::Bitmap8 };
inline constexpr Attribute ServiceDisconnect{ Id, 0x0206, Type::Bitmap8 };
inline constexpr Attribute ReverseFlowGeneral{ Id, 0x0207, Type::Bitmap8 };
inline constexpr Attribute MeterCoverRemoved{ Id, 0x0208, Type::Bitmap8 };
inline constexpr Attribute MeterCoverClosed{ Id, 0x0209, Type::Bitmap8 };
inline constexpr Attribute StrongMagneticField{ Id, 0x020A, Type::Bitmap8 };
inline constexpr Attribute NoStrongMagneticField{ Id, 0x020B, Type::Bitmap8 };
inline constexpr Attribute BatteryFailure{ Id, 0x020C, Type::Bitmap8 };
inline constexpr Attribute ProgramMemoryError{ Id, 0x020D, Type::Bitmap8 };
inline constexpr Attribute RamError{ Id, 0x020E, Type::Bitmap8 };
inline constexpr Attribute NvMemoryError{ Id, 0x020F, Type::Bitmap8 };
inline constexpr Attribute LowVoltageL1{ Id, 0x0210, Type::Bitmap8 };
inline constexpr Attribute HighVoltageL1{ Id, 0x0211, Type::Bitmap8 };
inline constexpr Attribute LowVoltageL2{ Id, 0x0212, Type::Bitmap8 };
inline constexpr Attribute HighVoltageL2{ Id, 0x0213, Type::Bitmap8 };
inline constexpr Attribute LowVoltageL3{ Id, 0x0214, Type::Bitmap8 };
inline constexpr Attribute HighVoltageL3{ Id, 0x0215, Type::Bitmap8 };
inline constexpr Attribute OverCurrentL1{ Id, 0x0216, Type::Bitmap8 };
inline constexpr Attribute OverCurrentL2{ Id, 0x0217, Type::Bitmap8 };
inline constexpr Attribute OverCurrentL3{ Id, 0x0218, Type::Bitmap8 };
inline constexpr Attribute FrequencyTooLowL1{ Id, 0x0219, Type::Bitmap8 };
inline constexpr Attribute FrequencyTooHighL1{ Id, 0x021A, Type::Bitmap8 };
inline constexpr Attribute FrequencyTooLowL2{ Id, 0x021B, Type::Bitmap8 };
inline constexpr Attribute FrequencyTooHighL2{ Id, 0x021C, Type::Bitmap8 };
inline constexpr Attribute FrequencyTooLowL3{ Id, 0x021D, Type::Bitmap8 };
inline constexpr Attribute FrequencyTooHighL3{ Id, 0x021E, Type::Bitmap8 };
inline constexpr Attribute GroundFault{ Id, 0x021F, Type::Bitmap8 };
inline constexpr Attribute ElectricTamperDetect{ Id, 0x0220, Type::Bitmap8 };
inline constexpr Attribute IncorrectPolarity{ Id, 0x0221, Type::Bitmap8 };
inline constexpr Attribute CurrentNoVoltage{ Id, 0x0222, Type::Bitmap8 };
inline constexpr Attribute UnderVoltage{ Id, 0x0223, Type::Bitmap8 };
inline constexpr Attribute OverVoltage{ Id, 0x0224, Type::Bitmap8 };
inline constexpr Attribute NormalVoltage{ Id, 0x0225, Type::Bitmap8 };
inline constexpr Attribute PfBelowThreshold{ Id, 0x0226, Type::Bitmap8 };
inline constexpr Attribute PfAboveThreshold{ Id, 0x0227, Type::Bitmap8 };
inline constexpr Attribute TerminalCoverRemoved{ Id, 0x0228, Type::Bitmap8 };
inline constexpr Attribute TerminalCoverClosed{ Id, 0x0229, Type::Bitmap8 };
inline constexpr Attribute BurstDetect{ Id, 0x0230, Type::Bitmap8 };
inline constexpr Attribute PressureTooLow{ Id, 0x0231, Type::Bitmap8 };
inline constexpr Attribute PressureTooHigh{ Id, 0x0232, Type::Bitmap8 };
inline constexpr Attribute FlowSensorCommunicationError{ Id, 0x0233, Type::Bitmap8 };
inline constexpr Attribute FlowSensorMeasurementFault{ Id, 0x0234, Type::Bitmap8 };
inline constexpr Attribute FlowSensorReverseFlow{ Id, 0x0235, Type::Bitmap8 };
inline constexpr Attribute FlowSensorAirDetect{ Id, 0x0236, Type::Bitmap8 };
inline constexpr Attribute PipeEmpty{ Id, 0x0237, Type::Bitmap8 };
inline constexpr Attribute InletTempSensorFault{ Id, 0x0250, Type::Bitmap8 };
inline constexpr Attribute OutletTempSensorFault{ Id, 0x0251, Type::Bitmap8 };
inline constexpr Attribute ReverseFlow{ Id, 0x0260, Type::Bitmap8 };
inline constexpr Attribute TiltTamper{ Id, 0x0261, Type::Bitmap8 };
inline constexpr Attribute BatteryCoverRemoved{ Id, 0x0262, Type::Bitmap8 };
inline constexpr Attribute BatteryCoverClosed{ Id, 0x0263, Type::Bitmap8 };
inline constexpr Attribute ExcessFlow{ Id, 0x0264, Type::Bitmap8 };
inline constexpr Attribute TiltTamperEnabled{ Id, 0x0265, Type::Bitmap8 };
inline constexpr Attribute MeasurementSystemError{ Id, 0x0270, Type::Bitmap8 };
inline constexpr Attribute WatchdogError{ Id, 0x0271, Type::Bitmap8 };
inline constexpr Attribute SupplyDisconnectFailure{ Id, 0x0272, Type::Bitmap8 };
inline constexpr Attribute SupplyConnectFailure{ Id, 0x0273, Type::Bitmap8 };
inline constexpr Attribute MeasurementSoftwareChanged{ Id, 0x0274, Type::Bitmap8 };
inline constexpr Attribute DstEnabled{ Id, 0x0275, Type::Bitmap8 };
inline constexpr Attribute DstDisabled{ Id, 0x0276, Type::Bitmap8 };
inline constexpr Attribute ClockAdjBackward{ Id, 0x0277, Type::Bitmap8 };
inline constexpr Attribute ClockAdjForward{ Id, 0x0278, Type::Bitmap8 };
inline constexpr Attribute ClockInvalid{ Id, 0x0279, Type::Bitmap8 };
inline constexpr Attribute CommunicationErrorHan{ Id, 0x027A, Type::Bitmap8 };
inline constexpr Attribute CommunicationOkHan{ Id, 0x027B, Type::Bitmap8 };
inline constexpr Attribute MeterFraudAttempt{ Id, 0x027C, Type::Bitmap8 };
inline constexpr Attribute PowerLoss{ Id, 0x027D, Type::Bitmap8 };
inline constexpr Attribute UnusualHanTraffic{ Id, 0x027E, Type::Bitmap8 };
inline constexpr Attribute UnexpectedClockChange{ Id, 0x027F, Type::Bitmap8 };
inline constexpr Attribute CommsUsingUnauthenticatedComponent{ Id, 0x0280, Type::Bitmap8 };
inline constexpr Attribute MeteringErrorRegClear{ Id, 0x0281, Type::Bitmap8 };
inline constexpr Attribute MeteringAlarmRegClear{ Id, 0x0282, Type::Bitmap8 };
inline constexpr Attribute UnexpectedHwReset{ Id, 0x0283, Type::Bitmap8 };
inline constexpr Attribute UnexpectedProgramExecution{ Id, 0x0284, Type::Bitmap8 };
inline constexpr Attribute LimitThresholdExceeded{ Id, 0x0285, Type::Bitmap8 };
inline constexpr Attribute LimitThresholdOk{ Id, 0x0286, Type::Bitmap8 };
inline constexpr Attribute LimitThresholdChanged{ Id, 0x0287, Type::Bitmap8 };
inline constexpr Attribute MaximumDemandExceeded{ Id, 0x0288, Type::Bitmap8 };
inline constexpr Attribute ProfileCleared{ Id, 0x0289, Type::Bitmap8 };
inline constexpr Attribute LoadProfileCleared{ Id, 0x028A, Type::Bitmap8 };
inline constexpr Attribute BatteryWarn{ Id, 0x028B, Type::Bitmap8 };
inline constexpr Attribute WrongSignature{ Id, 0x028C, Type::Bitmap8 };
inline constexpr Attribute NoSignature{ Id, 0x028D, Type::Bitmap8 };
inline constexpr Attribute SignatureNotValid{ Id, 0x028E, Type::Bitmap8 };
inline constexpr Attribute UnauthoriseActionFromHan{ Id, 0x028F, Type::Bitmap8 };
inline constexpr Attribute FastPollingStart{ Id, 0x0290, Type::Bitmap8 };
inline constexpr Attribute FastPollingEnd{ Id, 0x0291, Type::Bitmap8 };
inline constexpr Attribute MeterReportingIntervalChanged{ Id, 0x0292, Type::Bitmap8 };
inline constexpr Attribute DisconnectToLoadLimit{ Id, 0x0293, Type::Bitmap8 };
inline constexpr Attribute MeterSupplyStatusRegisterChanged{ Id, 0x0294, Type::Bitmap8 };
inline constexpr Attribute MeterAlarmStatusRegisterChanged{ Id, 0x0295, Type::Bitmap8 };
inline constexpr Attribute ExtendedMeterAlarmStatusRegisterChanged{ Id, 0x0296, Type::Bitmap8 };
inline constexpr Attribute DataAccessViaLocalPort{ Id, 0x0297, Type::Bitmap8 };
inline constexpr Attribute ConfigureMirrorSuccess{ Id, 0x0298, Type::Bitmap8 };
inline constexpr Attribute ConfigureMirrorFailure{ Id, 0x0299, Type::Bitmap8 };
inline constexpr Attribute ConfigureNotificationFlagSchemeSuccess{ Id, 0x029A, Type::Bitmap8 };
inline constexpr Attribute ConfigureNotificationFlagSchemeFailure{ Id, 0x029B, Type::Bitmap8 };
inline constexpr Attribute ConfigureNotificationFlagsSuccess{ Id, 0x029C, Type::Bitmap8 };
inline constexpr Attribute ConfigureNotificationFlagsFailure{ Id, 0x029D, Type::Bitmap8 };
inline constexpr Attribute StayAwakeRequestHan{ Id, 0x029E, Type::Bitmap8 };
inline constexpr Attribute StayAwakeRequestWan{ Id, 0x029F, Type::Bitmap8 };
inline constexpr Attribute ManufacturerSpecificA{ Id, 0x02B0, Type::Bitmap8 };
inline constexpr Attribute ManufacturerSpecificB{ Id, 0x02B1, Type::Bitmap8 };
inline constexpr Attribute ManufacturerSpecificC{ Id, 0x02B2, Type::Bitmap8 };
inline constexpr Attribute ManufacturerSpecificD{ Id, 0x02B3, Type::Bitmap8 };
inline constexpr Attribute ManufacturerSpecificE{ Id, 0x02B4, Type::Bitmap8 };
inline constexpr Attribute ManufacturerSpecificF{ Id, 0x02B5, Type::Bitmap8 };
inline constexpr Attribute ManufacturerSpecificG{ Id, 0x02B6, Type::Bitmap8 };
inline constexpr Attribute ManufacturerSpecificH{ Id, 0x02B7, Type::Bitmap8 };
inline constexpr Attribute ManufacturerSpecificI{ Id, 0x02B8, Type::Bitmap8 };
inline constexpr Attribute GetProfileCommandReceived{ Id, 0x02C0, Type::Bitmap8 };
inline constexpr Attribute GetProfileCommandActioned{ Id, 0x02C1, Type::Bitmap8 };
inline constexpr Attribute GetProfileCommandCancelled{ Id, 0x02C2, Type::Bitmap8 };
inline constexpr Attribute GetProfileCommandRejected{ Id, 0x02C3, Type::Bitmap8 };
inline constexpr Attribute RequestMirrorResponseCommandReceived{ Id, 0x02C4, Type::Bitmap8 };
inline constexpr Attribute RequestMirrorResponseCommandActioned{ Id, 0x02C5, Type::Bitmap8 };
inline constexpr Attribute RequestMirrorResponseCommandCancelled{ Id, 0x02C6, Type::Bitmap8 };
inline constexpr Attribute RequestMirrorResponseCommandRejected{ Id, 0x02C7, Type::Bitmap8 };
inline constexpr Attribute MirrorRemovedCommandReceived{ Id, 0x02C8, Type::Bitmap8 };
inline constexpr Attribute MirrorRemovedCommandActioned{ Id, 0x02C9, Type::Bitmap8 };
inline constexpr Attribute MirrorRemovedCommandCancelled{ Id, 0x02CA, Type::Bitmap8 };
inline constexpr Attribute MirrorRemovedCommandRejected{ Id, 0x02CB, Type::Bitmap8 };
inline constexpr Attribute GetSnapshotCommandReceived{ Id, 0x02CC, Type::Bitmap8 };
inline constexpr Attribute GetSnapshotCommandActioned{ Id, 0x02CD, Type::Bitmap8 };
inline constexpr Attribute GetSnapshotCommandCancelled{ Id, 0x02CE, Type::Bitmap8 };
inline constexpr Attribute GetSnapshotCommandRejected{ Id, 0x02CF, Type::Bitmap8 };
inline constexpr Attribute TakeSnapshotCommandReceived{ Id, 0x02D0, Type::Bitmap8 };
inline constexpr Attribute TakeSnapshotCommandActioned{ Id, 0x02D1, Type::Bitmap8 };
inline constexpr Attribute TakeSnapshotCommandCancelled{ Id, 0x02D2, Type::Bitmap8 };
inline constexpr Attribute TakeSnapshotCommandRejected{ Id, 0x02D3, Type::Bitmap8 };
inline constexpr Attribute MirrorReportAttributeResponseCommandReceived{ Id, 0x02D4, Type::Bitmap8 };
inline constexpr Attribute MirrorReportAttributeResponseCommandActioned{ Id, 0x02D5, Type::Bitmap8 };
inline constexpr Attribute MirrorReportAttributeResponseCommandCancelled{ Id, 0x02D6, Type::Bitmap8 };
inline constexpr Attribute MirrorReportAttributeResponseCommandRejected{ Id, 0x02D7, Type::Bitmap8 };
inline constexpr Attribute ScheduleSnapshotCommandReceived{ Id, 0x02D8, Type::Bitmap8 };
inline constexpr Attribute ScheduleSnapshotCommandActioned{ Id, 0x02D9, Type::Bitmap8 };
inline constexpr Attribute ScheduleSnapshotCommandCancelled{ Id, 0x02DA, Type::Bitmap8 };
inline constexpr Attribute ScheduleSnapshotCommandRejected{ Id, 0x02DB, Type::Bitmap8 };
inline constexpr Attribute StartSamplingCommandReceived{ Id, 0x02DC, Type::Bitmap8 };
inline constexpr Attribute StartSamplingCommandActioned{ Id, 0x02DD, Type::Bitmap8 };
inline constexpr Attribute StartSamplingCommandCancelled{ Id, 0x02DE, Type::Bitmap8 };
inline constexpr Attribute StartSamplingCommandRejected{ Id, 0x02DF, Type::Bitmap8 };
inline constexpr Attribute GetSampledDataCommandReceived{ Id, 0x02E0, Type::Bitmap8 };
inline constexpr Attribute GetSampledDataCommandActioned{ Id, 0x02E1, Type::Bitmap8 };
inline constexpr Attribute GetSampledDataCommandCancelled{ Id, 0x02E2, Type::Bitmap8 };
inline constexpr Attribute GetSampledDataCommandRejected{ Id, 0x02E3, Type::Bitmap8 };
inline constexpr Attribute SupplyOn{ Id, 0x02E4, Type::Bitmap8 };
inline constexpr Attribute SupplyArmed{ Id, 0x02E5, Type::Bitmap8 };
inline constexpr Attribute SupplyOff{ Id, 0x02E6, Type::Bitmap8 };
inline constexpr Attribute DisconnectedDueToTamperDetected{ Id, 0x02E7, Type::Bitmap8 };
inline constexpr Attribute ManualDisconnect{ Id, 0x02E8, Type::Bitmap8 };
inline constexpr Attribute ManualConnect{ Id, 0x02E9, Type::Bitmap8 };
inline constexpr Attribute RemoteDisconnection{ Id, 0x02EA, Type::Bitmap8 };
inline constexpr Attribute RemoteConnect{ Id, 0x02EB, Type::Bitmap8 };
inline constexpr Attribute LocalDisconnection{ Id, 0x02EC, Type::Bitmap8 };
inline constexpr Attribute LocalConnect{ Id, 0x02ED, Type::Bitmap8 };
inline constexpr Attribute ChangeSupplyReceived{ Id, 0x02EE, Type::Bitmap8 };
inline constexpr Attribute ChangeSupplyActioned{ Id, 0x02EF, Type::Bitmap8 };
inline constexpr Attribute ChangeSupplyCancelled{ Id, 0x02F0, Type::Bitmap8 };
inline constexpr Attribute ChangeSupplyRejected{ Id, 0x02F1, Type::Bitmap8 };
inline constexpr Attribute LocalChangeSupplyReceived{ Id, 0x02F2, Type::Bitmap8 };
inline constexpr Attribute LocalChangeSupplyActioned{ Id, 0x02F3, Type::Bitmap8 };
inline constexpr Attribute LocalChangeSupplyCancelled{ Id, 0x02F4, Type::Bitmap8 };
inline constexpr Attribute LocalChangeSupplyRejected{ Id, 0x02F5, Type::Bitmap8 };
inline constexpr Attribute PublishUncontrolledFlowThresholdReceived{ Id, 0x02F6, Type::Bitmap8 };
inline constexpr Attribute PublishUncontrolledFlowThresholdActioned{ Id, 0x02F7, Type::Bitmap8 };
inline constexpr Attribute PublishUncontrolledFlowThresholdCancelled{ Id, 0x02F8, Type::Bitmap8 };
inline constexpr Attribute PublishUncontrolledFlowThresholdRejected{ Id, 0x02F9, Type::Bitmap8 };
inline constexpr Attribute MessageConfirmationSent{ Id, 0x0300, Type::Bitmap8 };
inline constexpr Attribute DisplayMessageReceived{ Id, 0x03C0, Type::Bitmap8 };
inline constexpr Attribute DisplayMessageActioned{ Id, 0x03C1, Type::Bitmap8 };
inline constexpr Attribute DisplayMessageCancelled{ Id, 0x03C2, Type::Bitmap8 };
inline constexpr Attribute DisplayMessageRejected{ Id, 0x03C3, Type::Bitmap8 };
inline constexpr Attribute CancelMessageReceived{ Id, 0x03C4, Type::Bitmap8 };
inline constexpr Attribute CancelMessageActioned{ Id, 0x03C5, Type::Bitmap8 };
inline constexpr Attribute CancelMessageCancelled{ Id, 0x03C6, Type::Bitmap8 };
inline constexpr Attribute CancelMessageRejected{ Id, 0x03C7, Type::Bitmap8 };
inline constexpr Attribute LowCredit{ Id, 0x0400, Type::Bitmap8 };
inline constexpr Attribute NoCredit{ Id, 0x0401, Type::Bitmap8 };
inline constexpr Attribute CreditExhausted{ Id, 0x0402, Type::Bitmap8 };
inline constexpr Attribute EmergencyCreditEnabled{ Id, 0x0403, Type::Bitmap8 };
inline constexpr Attribute EmergencyCreditExhausted{ Id, 0x0404, Type::Bitmap8 };
inline constexpr Attribute PrepayIhdLowCreditWarning{ Id, 0x0405, Type::Bitmap8 };
inline constexpr Attribute PhysicalAttackOnThePrepayMeter{ Id, 0x0420, Type::Bitmap8 };
inline constexpr Attribute ElectronicAttackOnThePrepayMeter{ Id, 0x0421, Type::Bitmap8 };
inline constexpr Attribute DiscountApplied{ Id, 0x0422, Type::Bitmap8 };
inline constexpr Attribute CreditAdjustment{ Id, 0x0423, Type::Bitmap8 };
inline constexpr Attribute CreditAdjustFail{ Id, 0x0424, Type::Bitmap8 };
inline constexpr Attribute DebtAdjustment{ Id, 0x0425, Type::Bitmap8 };
inline constexpr Attribute DebtAdjustFail{ Id, 0x0426, Type::Bitmap8 };
inline constexpr Attribute ModeChange{ Id, 0x0427, Type::Bitmap8 };
inline constexpr Attribute TopupCodeError{ Id, 0x0428, Type::Bitmap8 };
inline constexpr Attribute TopupAlreadyUsed{ Id, 0x0429, Type::Bitmap8 };
inline constexpr Attribute TopupCodeInvalid{ Id, 0x042A, Type::Bitmap8 };
inline constexpr Attribute TopupAcceptedViaRemote{ Id, 0x042B, Type::Bitmap8 };
inline constexpr Attribute TopupAcceptedViaManualEntry{ Id, 0x042C, Type::Bitmap8 };
inline constexpr Attribute FriendlyCreditInUse{ Id, 0x042D, Type::Bitmap8 };
inline constexpr Attribute FriendlyCreditEndWarning{ Id, 0x042E, Type::Bitmap8 };
inline constexpr Attribute FriendlyCreditPeriodEnd{ Id, 0x042F, Type::Bitmap8 };
inline constexpr Attribute PrepayErrorRegClear{ Id, 0x0430, Type::Bitmap8 };
inline constexpr Attribute PrepayAlarmRegClear{ Id, 0x0431, Type::Bitmap8 };
inline constexpr Attribute PrepayClusterNotFound{ Id, 0x0432, Type::Bitmap8 };
inline constexpr Attribute TopupValueTooLarge{ Id, 0x0433, Type::Bitmap8 };
inline constexpr Attribute ModeCredit2Prepay{ Id, 0x0441, Type::Bitmap8 };
inline constexpr Attribute ModePrepay2Credit{ Id, 0x0442, Type::Bitmap8 };
inline constexpr Attribute ModeDefault{ Id, 0x0443, Type::Bitmap8 };
inline constexpr Attribute SelectAvailableEmergencyCreditReceived{ Id, 0x04C0, Type::Bitmap8 };
inline constexpr Attribute SelectAvailableEmergencyCreditActioned{ Id, 0x04C1, Type::Bitmap8 };
inline constexpr Attribute SelectAvailableEmergencyCreditCancelled{ Id, 0x04C2, Type::Bitmap8 };
inline constexpr Attribute SelectAvailableEmergencyCreditRejected{ Id, 0x04C3, Type::Bitmap8 };
inline constexpr Attribute ChangeDebtReceived{ Id, 0x04C4, Type::Bitmap8 };
inline constexpr Attribute ChangeDebtActioned{ Id, 0x04C5, Type::Bitmap8 };
inline constexpr Attribute ChangeDebtCancelled{ Id, 0x04C6, Type::Bitmap8 };
inline constexpr Attribute ChangeDebtRejected{ Id, 0x04C7, Type::Bitmap8 };
inline constexpr Attribute EmergencyCreditSetupReceived{ Id, 0x04C8, Type::Bitmap8 };
inline constexpr Attribute EmergencyCreditSetupActioned{ Id, 0x04C9, Type::Bitmap8 };
inline constexpr Attribute EmergencyCreditSetupCancelled{ Id, 0x04CA, Type::Bitmap8 };
inline constexpr Attribute EmergencyCreditSetupRejected{ Id, 0x04CB, Type::Bitmap8 };
inline constexpr Attribute ConsumerTopupReceived{ Id, 0x04CC, Type::Bitmap8 };
inline constexpr Attribute ConsumerTopupActioned{ Id, 0x04CD, Type::Bitmap8 };
inline constexpr Attribute ConsumerTopupCancelled{ Id, 0x04CE, Type::Bitmap8 };
inline constexpr Attribute ConsumerTopupRejected{ Id, 0x04CF, Type::Bitmap8 };
inline constexpr Attribute CreditAdjustmentReceived{ Id, 0x04D0, Type::Bitmap8 };
inline constexpr Attribute CreditAdjustmentActioned{ Id, 0x04D1, Type::Bitmap8 };
inline constexpr Attribute CreditAdjustmentCancelled{ Id, 0x04D2, Type::Bitmap8 };
inline constexpr Attribute CreditAdjustmentRejected{ Id, 0x04D3, Type::Bitmap8 };
inline constexpr Attribute ChangePaymentModeReceived{ Id, 0x04D4, Type::Bitmap8 };
inline constexpr Attribute ChangePaymentModeActioned{ Id, 0x04D5, Type::Bitmap8 };
inline constexpr Attribute ChangePaymentModeCancelled{ Id, 0x04D6, Type::Bitmap8 };
inline constexpr Attribute ChangePaymentModeRejected{ Id, 0x04D7, Type::Bitmap8 };
inline constexpr Attribute GetPrepaySnapshotReceived{ Id, 0x04D8, Type::Bitmap8 };
inline constexpr Attribute GetPrepaySnapshotActioned{ Id, 0x04D9, Type::Bitmap8 };
inline constexpr Attribute GetPrepaySnapshotCancelled{ Id, 0x04DA, Type::Bitmap8 };
inline constexpr Attribute GetPrepaySnapshotRejected{ Id, 0x04DB, Type::Bitmap8 };
inline constexpr Attribute GetTopupLogReceived{ Id, 0x04DC, Type::Bitmap8 };
inline constexpr Attribute GetTopupLogActioned{ Id, 0x04DD, Type::Bitmap8 };
inline constexpr Attribute GetTopupLogCancelled{ Id, 0x04DE, Type::Bitmap8 };
inline constexpr Attribute GetTopupLogRejected{ Id, 0x04DF, Type::Bitmap8 };
inline constexpr Attribute SetLowCreditWarningLevelReceived{ Id, 0x04E0, Type::Bitmap8 };
inline constexpr Attribute SetLowCreditWarningLevelActioned{ Id, 0x04E1, Type::Bitmap8 };
inline constexpr Attribute SetLowCreditWarningLevelCancelled{ Id, 0x04E2, Type::Bitmap8 };
inline constexpr Attribute SetLowCreditWarningLevelRejected{ Id, 0x04E3, Type::Bitmap8 };
inline constexpr Attribute GetDebtRepayLogReceived{ Id, 0x04E4, Type::Bitmap8 };
inline constexpr Attribute GetDebtRepayLogActioned{ Id, 0x04E5, Type::Bitmap8 };
inline constexpr Attribute GetDebtRepayLogCancelled{ Id, 0x04E6, Type::Bitmap8 };
inline constexpr Attribute GetDebtRepayLogRejected{ Id, 0x04E7, Type::Bitmap8 };
inline constexpr Attribute SetMaximumCreditLimitReceived{ Id, 0x04E8, Type::Bitmap8 };
inline constexpr Attribute SetMaximumCreditLimitActioned{ Id, 0x04E9, Type::Bitmap8 };
inline constexpr Attribute SetMaximumCreditLimitCancelled{ Id, 0x04EA, Type::Bitmap8 };
inline constexpr Attribute SetMaximumCreditLimitRejected{ Id, 0x04EB, Type::Bitmap8 };
inline constexpr Attribute SetOverallDebtCapReceived{ Id, 0x04EC, Type::Bitmap8 };
inline constexpr Attribute SetOverallDebtCapActioned{ Id, 0x04ED, Type::Bitmap8 };
inline constexpr Attribute SetOverallDebtCapCancelled{ Id, 0x04EE, Type::Bitmap8 };
inline constexpr Attribute SetOverallDebtCapRejected{ Id, 0x04EF, Type::Bitmap8 };
inline constexpr Attribute CalendarClusterNotFound{ Id, 0x0500, Type::Bitmap8 };
inline constexpr Attribute CalendarChangePassiveActivated{ Id, 0x0501, Type::Bitmap8 };
inline constexpr Attribute CalendarChangePassiveUpdated{ Id, 0x0502, Type::Bitmap8 };
inline constexpr Attribute PublishCalendarReceived{ Id, 0x05C0, Type::Bitmap8 };
inline constexpr Attribute PublishCalendarActioned{ Id, 0x05C1, Type::Bitmap8 };
inline constexpr Attribute PublishCalendarCancelled{ Id, 0x05C2, Type::Bitmap8 };
inline constexpr Attribute PublishCalendarRejected{ Id, 0x05C3, Type::Bitmap8 };
inline constexpr Attribute PublishDayProfileReceived{ Id, 0x05C4, Type::Bitmap8 };
inline constexpr Attribute PublishDayProfileActioned{ Id, 0x05C5, Type::Bitmap8 };
inline constexpr Attribute PublishDayProfileCancelled{ Id, 0x05C6, Type::Bitmap8 };
inline constexpr Attribute PublishDayProfileRejected{ Id, 0x05C7, Type::Bitmap8 };
inline constexpr Attribute PublishWeekProfileReceived{ Id, 0x05C8, Type::Bitmap8 };
inline constexpr Attribute PublishWeekProfileActioned{ Id, 0x05C9, Type::Bitmap8 };
inline constexpr Attribute PublishWeekProfileCancelled{ Id, 0x05CA, Type::Bitmap8 };
inline constexpr Attribute PublishWeekProfileRejected{ Id, 0x05CB, Type::Bitmap8 };
inline constexpr Attribute PublishSeasonsReceived{ Id, 0x05CC, Type::Bitmap8 };
inline constexpr Attribute PublishSeasonsActioned{ Id, 0x05CD, Type::Bitmap8 };
inline constexpr Attribute PublishSeasonsCancelled{ Id, 0x05CE, Type::Bitmap8 };
inline constexpr Attribute PublishSeasonsRejected{ Id, 0x05CF, Type::Bitmap8 };
inline constexpr Attribute PublishSpecialDaysReceived{ Id, 0x05D0, Type::Bitmap8 };
inline constexpr Attribute PublishSpecialDaysActioned{ Id, 0x05D1, Type::Bitmap8 };
inline constexpr Attribute PublishSpecialDaysCancelled{ Id, 0x05D2, Type::Bitmap8 };
inline constexpr Attribute PublishSpecialDaysRejected{ Id, 0x05D3, Type::Bitmap8 };
inline constexpr Attribute Password1Change{ Id, 0x0600, Type::Bitmap8 };
inline constexpr Attribute Password2Change{ Id, 0x0601, Type::Bitmap8 };
inline constexpr Attribute Password3Change{ Id, 0x0602, Type::Bitmap8 };
inline constexpr Attribute Password4Change{ Id, 0x0603, Type::Bitmap8 };
inline constexpr Attribute EventLogCleared{ Id, 0x0604, Type::Bitmap8 };
inline constexpr Attribute ZigbeeApsTimeout{ Id, 0x0610, Type::Bitmap8 };
inline constexpr Attribute ZigbeeIeeeTransmissionFailureOverThreshold{ Id, 0x0611, Type::Bitmap8 };
inline constexpr Attribute ZigbeeIeeeFrameCheckSequenceThreshold{ Id, 0x0612, Type::Bitmap8 };
inline constexpr Attribute ErrorCertificate{ Id, 0x0613, Type::Bitmap8 };
inline constexpr Attribute ErrorSignature{ Id, 0x0614, Type::Bitmap8 };
inline constexpr Attribute ErrorProgramStorage{ Id, 0x0615, Type::Bitmap8 };
inline constexpr Attribute PublishCotReceived{ Id, 0x06C0, Type::Bitmap8 };
inline constexpr Attribute PublishCotActioned{ Id, 0x06C1, Type::Bitmap8 };
inline constexpr Attribute PublishCotCancelled{ Id, 0x06C2, Type::Bitmap8 };
inline constexpr Attribute PublishCotRejected{ Id, 0x06C3, Type::Bitmap8 };
inline constexpr Attribute PublishCosReceived{ Id, 0x06C4, Type::Bitmap8 };
inline constexpr Attribute PublishCosActioned{ Id, 0x06C5, Type::Bitmap8 };
inline constexpr Attribute PublishCosCancelled{ Id, 0x06C6, Type::Bitmap8 };
inline constexpr Attribute PublishCosRejected{ Id, 0x06C7, Type::Bitmap8 };
inline constexpr Attribute ChangePasswordReceived{ Id, 0x06C8, Type::Bitmap8 };
inline constexpr Attribute ChangePasswordActioned{ Id, 0x06C9, Type::Bitmap8 };
inline constexpr Attribute ChangePasswordCancelled{ Id, 0x06CA, Type::Bitmap8 };
inline constexpr Attribute ChangePasswordRejected{ Id, 0x06CB, Type::Bitmap8 };
inline constexpr Attribute SetEventConfigurationReceived{ Id, 0x06CC, Type::Bitmap8 };
inline constexpr Attribute SetEventConfigurationActioned{ Id, 0x06CD, Type::Bitmap8 };
inline constexpr Attribute SetEventConfigurationCancelled{ Id, 0x06CE, Type::Bitmap8 };
inline constexpr Attribute SetEventConfigurationRejected{ Id, 0x06CF, Type::Bitmap8 };
inline constexpr Attribute UpdateSiteIdReceived{ Id, 0x06D0, Type::Bitmap8 };
inline constexpr Attribute UpdateSiteIdActioned{ Id, 0x06D1, Type::Bitmap8 };
inline constexpr Attribute UpdateSiteIdCancelled{ Id, 0x06D2, Type::Bitmap8 };
inline constexpr Attribute UpdateSiteIdRejected{ Id, 0x06D3, Type::Bitmap8 };
inline constexpr Attribute UpdateCinReceived{ Id, 0x06D4, Type::Bitmap8 };
inline constexpr Attribute UpdateCinActioned{ Id, 0x06D5, Type::Bitmap8 };
inline constexpr Attribute UpdateCinCancelled{ Id, 0x06D6, Type::Bitmap8 };
inline constexpr Attribute UpdateCinRejected{ Id, 0x06D7, Type::Bitmap8 };
inline constexpr Attribute TunnelingClusterNotFound{ Id, 0x0700, Type::Bitmap8 };
inline constexpr Attribute UnsupportedProtocol{ Id, 0x0701, Type::Bitmap8 };
inline constexpr Attribute IncorrectProtocol{ Id, 0x0702, Type::Bitmap8 };
inline constexpr Attribute RequestTunnelCommandReceived{ Id, 0x07C0, Type::Bitmap8 };
inline constexpr Attribute RequestTunnelCommandRejected{ Id, 0x07C1, Type::Bitmap8 };
inline constexpr Attribute RequestTunnelCommandGenerated{ Id, 0x07C2, Type::Bitmap8 };
inline constexpr Attribute CloseTunnelCommandReceived{ Id, 0x07C3, Type::Bitmap8 };
inline constexpr Attribute CloseTunnelCommandRejected{ Id, 0x07C4, Type::Bitmap8 };
inline constexpr Attribute CloseTunnelCommandGenerated{ Id, 0x07C5, Type::Bitmap8 };
inline constexpr Attribute TransferDataCommandReceived{ Id, 0x07C6, Type::Bitmap8 };
inline constexpr Attribute TransferDataCommandRejected{ Id, 0x07C7, Type::Bitmap8 };
inline constexpr Attribute TransferDataCommandGenerated{ Id, 0x07C8, Type::Bitmap8 };
inline constexpr Attribute TransferDataErrorCommandReceived{ Id, 0x07C9, Type::Bitmap8 };
inline constexpr Attribute TransferDataErrorCommandRejected{ Id, 0x07CA, Type::Bitmap8 };
inline constexpr Attribute TransferDataErrorCommandGenerated{ Id, 0x07CB, Type::Bitmap8 };
inline constexpr Attribute AckTransferDataCommandReceived{ Id, 0x07CC, Type::Bitmap8 };
inline constexpr Attribute AckTransferDataCommandRejected{ Id, 0x07CD, Type::Bitmap8 };
inline constexpr Attribute AckTransferDataCommandGenerated{ Id, 0x07CE, Type::Bitmap8 };
inline constexpr Attribute ReadyDataCommandReceived{ Id, 0x07CF, Type::Bitmap8 };
inline constexpr Attribute ReadyDataCommandRejected{ Id, 0x07D0, Type::Bitmap8 };
inline constexpr Attribute ReadyDataCommandGenerated{ Id, 0x07D1, Type::Bitmap8 };
inline constexpr Attribute GetSupportedTunnelProtocolsCommandReceived{ Id, 0x07D2, Type::Bitmap8 };
inline constexpr Attribute GetSupportedTunnelProtocolsCommandRejected{ Id, 0x07D3, Type::Bitmap8 };
inline constexpr Attribute GetSupportedTunnelProtocolsCommandGenerated{ Id, 0x07D4, Type::Bitmap8 };
inline constexpr Attribute FirmwareReadyForActivation{ Id, 0x0800, Type::Bitmap8 };
inline constexpr Attribute FirmwareActivated{ Id, 0x0801, Type::Bitmap8 };
inline constexpr Attribute FirmwareActivationFailure{ Id, 0x0802, Type::Bitmap8 };
inline constexpr Attribute PatchReadyForActivation{ Id, 0x0803, Type::Bitmap8 };
inline constexpr Attribute PatchActivated{ Id, 0x0804, Type::Bitmap8 };
inline constexpr Attribute PatchFailure{ Id, 0x0805, Type::Bitmap8 };
inline constexpr Attribute ImageNotifyCommandReceived{ Id, 0x08C0, Type::Bitmap8 };
inline constexpr Attribute ImageNotifyCommandRejected{ Id, 0x08C1, Type::Bitmap8 };
inline constexpr Attribute QueryNextImageRequestGenerated{ Id, 0x08C2, Type::Bitmap8 };
inline constexpr Attribute QueryNextImageResponseReceived{ Id, 0x08C3, Type::Bitmap8 };
inline constexpr Attribute QueryNextImageResponseRejected{ Id, 0x08C4, Type::Bitmap8 };
inline constexpr Attribute ImageBlockRequestGenerated{ Id, 0x08C5, Type::Bitmap8 };
inline constexpr Attribute ImagePageRequestGenerated{ Id, 0x08C6, Type::Bitmap8 };
inline constexpr Attribute ImageBlockResponseReceived{ Id, 0x08C7, Type::Bitmap8 };
inline constexpr Attribute ImageBlockResponseRejected{ Id, 0x08C8, Type::Bitmap8 };
inline constexpr Attribute UpgradeEndRequestGenerated{ Id, 0x08C9, Type::Bitmap8 };
inline constexpr Attribute UpgradeEndResponseReceived{ Id, 0x08CA, Type::Bitmap8 };
inline constexpr Attribute UpgradeEndResponseRejected{ Id, 0x08CB, Type::Bitmap8 };
inline constexpr Attribute QuerySpecificFileRequestGenerated{ Id, 0x08CC, Type::Bitmap8 };
inline constexpr Attribute QuerySpecificFileResponseReceived{ Id, 0x08CD, Type::Bitmap8 };
inline constexpr Attribute QuerySpecificFileResponseRejected{ Id, 0x08CE, Type::Bitmap8 };
} // namespace Client
} // namespace DeviceManagement

namespace Events {
inline constexpr uint16_t Id = 0x0709;
} // namespace Events

namespace MduPairing {
inline constexpr uint16_t Id = 0x070A;
} // namespace MduPairing

namespace SubGhz {
inline constexpr uint16_t Id = 0x070B;
inline constexpr Attribute SubGhzClusterChannelChange{ Id, 0x0000, Type::Bitmap32 };
inline constexpr Attribute SubGhzClusterPage28ChannelMask{ Id, 0x0001, Type::Bitmap32 };
inline constexpr Attribute SubGhzClusterPage29ChannelMask{ Id, 0x0002, Type::Bitmap32 };
inline constexpr Attribute SubGhzClusterPage30ChannelMask{ Id, 0x0003, Type::Bitmap32 };
inline constexpr Attribute SubGhzClusterPage31ChannelMask{ Id, 0x0004, Type::Bitmap32 };
} // namespace SubGhz

namespace KeyEstablishment {
inline constexpr uint16_t Id = 0x0800;
inline constexpr Attribute KeyEstablishmentSuiteServer{ Id, 0x0000, Type::Enum16 };
namespace Client {
inline constexpr Attribute KeyEstablishmentSuiteClient{ Id, 0x0000, Type::Enum16 };
} // namespace Client
} // namespace KeyEstablishment

namespace Information {
inline constexpr uint16_t Id = 0x0900;
inline constexpr Attribute NodeDescription{ Id, 0x0000, Type::CharString };
inline constexpr Attribute DeliveryEnable{ Id, 0x0001, Type::Boolean };
inline constexpr Attribute PushInformationTimer{ Id, 0x0002, Type::Uint32 };
inline constexpr Attribute EnableSecureConfiguration{ Id, 0x0003, Type::Boolean };
inline constexpr Attribute NumberOfContents{ Id, 0x0010, Type::Uint16 };
inline constexpr Attribute ContentRootId{ Id, 0x0011, Type::Uint16 };
} // namespace Information

namespace VoiceOverZigbee {
inline constexpr uint16_t Id = 0x0904;
inline constexpr Attribute CodecType{ Id, 0x0000, Type::Enum8 };
inline constexpr Attribute SamplingFrequency{ Id, 0x0001, Type::Enum8 };
inline constexpr Attribute CodecRate{ Id, 0x0002, Type::Enum8 };
inline constexpr Attribute EstablishmentTimeout{ Id, 0x0003, Type::Uint8 };
inline constexpr Attribute CodecTypeSub1{ Id, 0x0004, Type::Enum8 };
inline constexpr Attribute CodecTypeSub2{ Id, 0x0005, Type::Enum8 };
inline constexpr Attribute CodecTypeSub3{ Id, 0x0006, Type::Enum8 };
inline constexpr Attribute CompressionType{ Id, 0x0007, Type::Enum8 };
inline constexpr Attribute CompressionRate{ Id, 0x0008, Type::Enum8 };
inline constexpr Attribute OptionFlags{ Id, 0x0009, Type::Bitmap8 };
inline constexpr Attribute Threshold{ Id, 0x000A, Type::Uint8 };
} // namespace VoiceOverZigbee

namespace Chatting {
inline constexpr uint16_t Id = 0x0905;
inline constexpr Attribute UserId{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute Nickname{ Id, 0x0001, Type::CharString };
inline constexpr Attribute ChatId{ Id, 0x0010, Type::Uint16 };
inline constexpr Attribute Name{ Id, 0x0011, Type::CharString };
inline constexpr Attribute EnableAddChat{ Id, 0x0012, Type::Boolean };
} // namespace Chatting

namespace ApplianceIdentification {
inline constexpr uint16_t Id = 0x0B00;
inline constexpr Attribute BasicIdentification{ Id, 0x0000, Type::Uint56 };
inline constexpr Attribute CompanyName{ Id, 0x0010, Type::CharString };
inline constexpr Attribute CompanyId{ Id, 0x0011, Type::Uint16 };
inline constexpr Attribute BrandName{ Id, 0x0012, Type::CharString };
inline constexpr Attribute BrandId{ Id, 0x0013, Type::Uint16 };
inline constexpr Attribute Model{ Id, 0x0014, Type::OctetString };
inline constexpr Attribute PartNumber{ Id, 0x0015, Type::OctetString };
inline constexpr Attribute ProductRevision{ Id, 0x0016, Type::OctetString };
inline constexpr Attribute SoftwareRevision{ Id, 0x0017, Type::OctetString };
inline constexpr Attribute ProductTypeName{ Id, 0x0018, Type::OctetString };
inline constexpr Attribute ProductTypeId{ Id, 0x0019, Type::Uint16 };
inline constexpr Attribute CecedSpecificationVersion{ Id, 0x001A, Type::Uint8 };
} // namespace ApplianceIdentification

namespace MeterIdentification {
inline constexpr uint16_t Id = 0x0B01;
inline constexpr Attribute CompanyName{ Id, 0x0000, Type::CharString };
inline constexpr Attribute MeterTypeId{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute DataQualityId{ Id, 0x0004, Type::Uint16 };
inline constexpr Attribute CustomerName{ Id, 0x0005, Type::CharString };
inline constexpr Attribute Model{ Id, 0x0006, Type::OctetString };
inline constexpr Attribute PartNumber{ Id, 0x0007, Type::OctetString };
inline constexpr Attribute ProductRevision{ Id, 0x0008, Type::OctetString };
inline constexpr Attribute SoftwareRevision{ Id, 0x000A, Type::OctetString };
inline constexpr Attribute UtilityName{ Id, 0x000B, Type::CharString };
inline constexpr Attribute Pod{ Id, 0x000C, Type::CharString };
inline constexpr Attribute AvailablePower{ Id, 0x000D, Type::Int24 };
inline constexpr Attribute PowerThreshold{ Id, 0x000E, Type::Int24 };
} // namespace MeterIdentification

namespace ApplianceEventAlerts {
inline constexpr uint16_t Id = 0x0B02;
} // namespace ApplianceEventAlerts

namespace ApplianceStatistics {
inline constexpr uint16_t Id = 0x0B03;
inline constexpr Attribute LogMaxSize{ Id, 0x0000, Type::Uint32 };
inline constexpr Attribute LogQueueMaxSize{ Id, 0x0001, Type::Uint8 };
} // namespace ApplianceStatistics

namespace ElectricalMeasurement {
inline constexpr uint16_t Id = 0x0B04;
inline constexpr Attribute MeasurementType{ Id, 0x0000, Type::Bitmap32 };
inline constexpr Attribute DcVoltage{ Id, 0x0100, Type::Int16 };
inline constexpr Attribute DcVoltageMin{ Id, 0x0101, Type::Int16 };
inline constexpr Attribute DcVoltageMax{ Id, 0x0102, Type::Int16 };
inline constexpr Attribute DcCurrent{ Id, 0x0103, Type::Int16 };
inline constexpr Attribute DcCurrentMin{ Id, 0x0104, Type::Int16 };
inline constexpr Attribute DcCurrentMax{ Id, 0x0105, Type::Int16 };
inline constexpr Attribute DcPower{ Id, 0x0106, Type::Int16 };
inline constexpr Attribute DcPowerMin{ Id, 0x0107, Type::Int16 };
inline constexpr Attribute DcPowerMax{ Id, 0x0108, Type::Int16 };
inline constexpr Attribute DcVoltageMultiplier{ Id, 0x0200, Type::Uint16 };
inline constexpr Attribute DcVoltageDivisor{ Id, 0x0201, Type::Uint16 };
inline constexpr Attribute DcCurrentMultiplier{ Id, 0x0202, Type::Uint16 };
inline constexpr Attribute DcCurrentDivisor{ Id, 0x0203, Type::Uint16 };
inline constexpr Attribute DcPowerMultiplier{ Id, 0x0204, Type::Uint16 };
inline constexpr Attribute DcPowerDivisor{ Id, 0x0205, Type::Uint16 };
inline constexpr Attribute AcFrequency{ Id, 0x0300, Type::Uint16 };
inline constexpr Attribute AcFrequencyMin{ Id, 0x0301, Type::Uint16 };
inline constexpr Attribute AcFrequencyMax{ Id, 0x0302, Type::Uint16 };
inline constexpr Attribute NeutralCurrent{ Id, 0x0303, Type::Uint16 };
inline constexpr Attribute TotalActivePower{ Id, 0x0304, Type::Int32 };
inline constexpr Attribute TotalReactivePower{ Id, 0x0305, Type::Int32 };
inline constexpr Attribute TotalApparentPower{ Id, 0x0306, Type::Uint32 };
inline constexpr Attribute Meas1StHarmonicCurrent{ Id, 0x0307, Type::Int16 };
inline constexpr Attribute Meas3RdHarmonicCurrent{ Id, 0x0308, Type::Int16 };
inline constexpr Attribute Meas5ThHarmonicCurrent{ Id, 0x0309, Type::Int16 };
inline constexpr Attribute Meas7ThHarmonicCurrent{ Id, 0x030A, Type::Int16 };
inline constexpr Attribute Meas9ThHarmonicCurrent{ Id, 0x030B, Type::Int16 };
inline constexpr Attribute Meas11ThHarmonicCurrent{ Id, 0x030C, Type::Int16 };
inline constexpr Attribute MeasPhase1StHarmonicCurrent{ Id, 0x030D, Type::Int16 };
inline constexpr Attribute MeasPhase3RdHarmonicCurrent{ Id, 0x030E, Type::Int16 };
inline constexpr Attribute MeasPhase5ThHarmonicCurrent{ Id, 0x030F, Type::Int16 };
inline constexpr Attribute MeasPhase7ThHarmonicCurrent{ Id, 0x0310, Type::Int16 };
inline constexpr Attribute MeasPhase9ThHarmonicCurrent{ Id, 0x0311, Type::Int16 };
inline constexpr Attribute MeasPhase11ThHarmonicCurrent{ Id, 0x0312, Type::Int16 };
inline constexpr Attribute AcFrequencyMultiplier{ Id, 0x0400, Type::Uint16 };
inline constexpr Attribute AcFrequencyDivisor{ Id, 0x0401, Type::Uint16 };
inline constexpr Attribute PowerMultiplier{ Id, 0x0402, Type::Uint32 };
inline constexpr Attribute PowerDivisor{ Id, 0x0403, Type::Uint32 };
inline constexpr Attribute HarmonicCurrentMultiplier{ Id, 0x0404, Type::Int8 };
inline constexpr Attribute PhaseHarmonicCurrentMultiplier{ Id, 0x0405, Type::Int8 };
inline constexpr Attribute InstantaneousVoltage{ Id, 0x0500, Type::Int16 };
inline constexpr Attribute InstantaneousLineCurrent{ Id, 0x0501, Type::Uint16 };
inline constexpr Attribute InstantaneousActiveCurrent{ Id, 0x0502, Type::Int16 };
inline constexpr Attribute InstantaneousReactiveCurrent{ Id, 0x0503, Type::Int16 };
inline constexpr Attribute InstantaneousPower{ Id, 0x0504, Type::Int16 };
inline constexpr Attribute RmsVoltage{ Id, 0x0505, Type::Uint16 };
inline constexpr Attribute RmsVoltageMin{ Id, 0x0506, Type::Uint16 };
inline constexpr Attribute RmsVoltageMax{ Id, 0x0507, Type::Uint16 };
inline constexpr Attribute RmsCurrent{ Id, 0x0508, Type::Uint16 };
inline constexpr Attribute RmsCurrentMin{ Id, 0x0509, Type::Uint16 };
inline constexpr Attribute RmsCurrentMax{ Id, 0x050A, Type::Uint16 };
inline constexpr Attribute ActivePower{ Id, 0x050B, Type::Int16 };
inline constexpr Attribute ActivePowerMin{ Id, 0x050C, Type::Int16 };
inline constexpr Attribute ActivePowerMax{ Id, 0x050D, Type::Int16 };
inline constexpr Attribute ReactivePower{ Id, 0x050E, Type::Int16 };
inline constexpr Attribute ApparentPower{ Id, 0x050F, Type::Uint16 };
inline constexpr Attribute PowerFactor{ Id, 0x0510, Type::Int8 };
inline constexpr Attribute AverageRmsVoltageMeasPeriod{ Id, 0x0511, Type::Uint16 };
inline constexpr Attribute AverageRmsOverVoltageCounter{ Id, 0x0512, Type::Uint16 };
inline constexpr Attribute AverageRmsUnderVoltageCounter{ Id, 0x0513, Type::Uint16 };
inline constexpr Attribute RmsExtremeOverVoltagePeriod{ Id, 0x0514, Type::Uint16 };
inline constexpr Attribute RmsExtremeUnderVoltagePeriod{ Id, 0x0515, Type::Uint16 };
inline constexpr Attribute RmsVoltageSagPeriod{ Id, 0x0516, Type::Uint16 };
inline constexpr Attribute RmsVoltageSwellPeriod{ Id, 0x0517, Type::Uint16 };
inline constexpr Attribute AcVoltageMultiplier{ Id, 0x0600, Type::Uint16 };
inline constexpr Attribute AcVoltageDivisor{ Id, 0x0601, Type::Uint16 };
inline constexpr Attribute AcCurrentMultiplier{ Id, 0x0602, Type::Uint16 };
inline constexpr Attribute AcCurrentDivisor{ Id, 0x0603, Type::Uint16 };
inline constexpr Attribute AcPowerMultiplier{ Id, 0x0604, Type::Uint16 };
inline constexpr Attribute AcPowerDivisor{ Id, 0x0605, Type::Uint16 };
inline constexpr Attribute DcOverloadAlarmsMask{ Id, 0x0700, Type::Bitmap8 };
inline constexpr Attribute DcVoltageOverload{ Id, 0x0701, Type::Int16 };
inline constexpr Attribute DcCurrentOverload{ Id, 0x0702, Type::Int16 };
inline constexpr Attribute AcAlarmsMask{ Id, 0x0800, Type::Bitmap16 };
inline constexpr Attribute AcVoltageOverload{ Id, 0x0801, Type::Int16 };
inline constexpr Attribute AcCurrentOverload{ Id, 0x0802, Type::Int16 };
inline constexpr Attribute AcActivePowerOverload{ Id, 0x0803, Type::Int16 };
inline constexpr Attribute AcReactivePowerOverload{ Id, 0x0804, Type::Int16 };
inline constexpr Attribute AverageRmsOverVoltage{ Id, 0x0805, Type::Int16 };
inline constexpr Attribute AverageRmsUnderVoltage{ Id, 0x0806, Type::Int16 };
inline constexpr Attribute RmsExtremeOverVoltage{ Id, 0x0807, Type::Int16 };
inline constexpr Attribute RmsExtremeUnderVoltage{ Id, 0x0808, Type::Int16 };
inline constexpr Attribute RmsVoltageSag{ Id, 0x0809, Type::Int16 };
inline constexpr Attribute RmsVoltageSwell{ Id, 0x080A, Type::Int16 };
inline constexpr Attribute LineCurrentPhB{ Id, 0x0901, Type::Uint16 };
inline constexpr Attribute ActiveCurrentPhB{ Id, 0x0902, Type::Int16 };
inline constexpr Attribute ReactiveCurrentPhB{ Id, 0x0903, Type::Int16 };
inline constexpr Attribute RmsVoltagePhB{ Id, 0x0905, Type::Uint16 };
inline constexpr Attribute RmsVoltageMinPhB{ Id, 0x0906, Type::Uint16 };
inline constexpr Attribute RmsVoltageMaxPhB{ Id, 0x0907, Type::Uint16 };
inline constexpr Attribute RmsCurrentPhB{ Id, 0x0908, Type::Uint16 };
inline constexpr Attribute RmsCurrentMinPhB{ Id, 0x0909, Type::Uint16 };
inline constexpr Attribute RmsCurrentMaxPhB{ Id, 0x090A, Type::Uint16 };
inline constexpr Attribute ActivePowerPhB{ Id, 0x090B, Type::Int16 };
inline constexpr Attribute ActivePowerMinPhB{ Id, 0x090C, Type::Int16 };
inline constexpr Attribute ActivePowerMaxPhB{ Id, 0x090D, Type::Int16 };
inline constexpr Attribute ReactivePowerPhB{ Id, 0x090E, Type::Int16 };
inline constexpr Attribute ApparentPowerPhB{ Id, 0x090F, Type::Uint16 };
inline constexpr Attribute PowerFactorPhB{ Id, 0x0910, Type::Int8 };
inline constexpr Attribute AverageRmsVoltageMeasurePeriodPhB{ Id, 0x0911, Type::Uint16 };
inline constexpr Attribute AverageRmsOverVoltageCounterPhB{ Id, 0x0912, Type::Uint16 };
inline constexpr Attribute AverageUnderVoltageCounterPhB{ Id, 0x0913, Type::Uint16 };
inline constexpr Attribute RmsExtremeOverVoltagePeriodPhB{ Id, 0x0914, Type::Uint16 };
inline constexpr Attribute RmsExtremeUnderVoltagePeriodPhB{ Id, 0x0915, Type::Uint16 };
inline constexpr Attribute RmsVoltageSagPeriodPhB{ Id, 0x0916, Type::Uint16 };
inline constexpr Attribute RmsVoltageSwellPeriodPhB{ Id, 0x0917, Type::Uint16 };
inline constexpr Attribute LineCurrentPhC{ Id, 0x0A01, Type::Uint16 };
inline constexpr Attribute ActiveCurrentPhC{ Id, 0x0A02, Type::Int16 };
inline constexpr Attribute ReactiveCurrentPhC{ Id, 0x0A03, Type::Int16 };
inline constexpr Attribute RmsVoltagePhC{ Id, 0x0A05, Type::Uint16 };
inline constexpr Attribute RmsVoltageMinPhC{ Id, 0x0A06, Type::Uint16 };
inline constexpr Attribute RmsVoltageMaxPhC{ Id, 0x0A07, Type::Uint16 };
inline constexpr Attribute RmsCurrentPhC{ Id, 0x0A08, Type::Uint16 };
inline constexpr Attribute RmsCurrentMinPhC{ Id, 0x0A09, Type::Uint16 };
inline constexpr Attribute RmsCurrentMaxPhC{ Id, 0x0A0A, Type::Uint16 };
inline constexpr Attribute ActivePowerPhC{ Id, 0x0A0B, Type::Int16 };
inline constexpr Attribute ActivePowerMinPhC{ Id, 0x0A0C, Type::Int16 };
inline constexpr Attribute ActivePowerMaxPhC{ Id, 0x0A0D, Type::Int16 };
inline constexpr Attribute ReactivePowerPhC{ Id, 0x0A0E, Type::Int16 };
inline constexpr Attribute ApparentPowerPhC{ Id, 0x0A0F, Type::Uint16 };
inline constexpr Attribute PowerFactorPhC{ Id, 0x0A10, Type::Int8 };
inline constexpr Attribute AverageRmsVoltageMeasPeriodPhC{ Id, 0x0A11, Type::Uint16 };
inline constexpr Attribute AverageRmsOverVoltageCounterPhC{ Id, 0x0A12, Type::Uint16 };
inline constexpr Attribute AverageUnderVoltageCounterPhC{ Id, 0x0A13, Type::Uint16 };
inline constexpr Attribute RmsExtremeOverVoltagePeriodPhC{ Id, 0x0A14, Type::Uint16 };
inline constexpr Attribute RmsExtremeUnderVoltagePeriodPhC{ Id, 0x0A15, Type::Uint16 };
inline constexpr Attribute RmsVoltageSagPeriodPhC{ Id, 0x0A16, Type::Uint16 };
inline constexpr Attribute RmsVoltageSwellPeriodPhC{ Id, 0x0A17, Type::Uint16 };
} // namespace ElectricalMeasurement

namespace Diagnostic {
inline constexpr uint16_t Id = 0x0B05;
inline constexpr Attribute NumberOfResets{ Id, 0x0000, Type::Uint16 };
inline constexpr Attribute PersistentMemoryWrites{ Id, 0x0001, Type::Uint16 };
inline constexpr Attribute MacRxBcast{ Id, 0x0100, Type::Uint32 };
inline constexpr Attribute MacTxBcast{ Id, 0x0101, Type::Uint32 };
inline constexpr Attribute MacRxUcast{ Id, 0x0102, Type::Uint32 };
inline constexpr Attribute MacTxUcast{ Id, 0x0103, Type::Uint32 };
inline constexpr Attribute MacTxUcastRetry{ Id, 0x0104, Type::Uint16 };
inline constexpr Attribute MacTxUcastFail{ Id, 0x0105, Type::Uint16 };
inline constexpr Attribute ApsRxBcast{ Id, 0x0106, Type::Uint16 };
inline constexpr Attribute ApsTxBcast{ Id, 0x0107, Type::Uint16 };
inline constexpr Attribute ApsRxUcast{ Id, 0x0108, Type::Uint16 };
inline constexpr Attribute ApsTxUcastSuccess{ Id, 0x0109, Type::Uint16 };
inline constexpr Attribute ApsTxUcastRetry{ Id, 0x010A, Type::Uint16 };
inline constexpr Attribute ApsTxUcastFail{ Id, 0x010B, Type::Uint16 };
inline constexpr Attribute RouteDiscInitiated{ Id, 0x010C, Type::Uint16 };
inline constexpr Attribute NeighborAdded{ Id, 0x010D, Type::Uint16 };
inline constexpr Attribute NeighborRemoved{ Id, 0x010E, Type::Uint16 };
inline constexpr Attribute NeighborStale{ Id, 0x010F, Type::Uint16 };
inline constexpr Attribute JoinIndication{ Id, 0x0110, Type::Uint16 };
inline constexpr Attribute ChildMoved{ Id, 0x0111, Type::Uint16 };
inline constexpr Attribute NwkFcFailure{ Id, 0x0112, Type::Uint16 };
inline constexpr Attribute ApsFcFailure{ Id, 0x0113, Type::Uint16 };
inline constexpr Attribute ApsUnauthorizedKey{ Id, 0x0114, Type::Uint16 };
inline constexpr Attribute NwkDecryptFailures{ Id, 0x0115, Type::Uint16 };
inline constexpr Attribute ApsDecryptFailures{ Id, 0x0116, Type::Uint16 };
inline constexpr Attribute PacketBufferAllocateFailures{ Id, 0x0117, Type::Uint16 };
inline constexpr Attribute RelayedUcast{ Id, 0x0118, Type::Uint16 };
inline constexpr Attribute PhyToMacQueueLimitReached{ Id, 0x0119, Type::Uint16 };
inline constexpr Attribute PacketValidateDropCount{ Id, 0x011A, Type::Uint16 };
inline constexpr Attribute AverageMacRetryPerApsMessageSent{ Id, 0x011B, Type::Uint16 };
inline constexpr Attribute LastMessageLqi{ Id, 0x011C, Type::Uint8 };
inline constexpr Attribute LastMessageRssi{ Id, 0x011D, Type::Int8 };
} // namespace Diagnostic

namespace TouchlinkCommissioning {
inline constexpr uint16_t Id = 0x1000;
} // namespace TouchlinkCommissioning

} // namespace zigbee::zcl
