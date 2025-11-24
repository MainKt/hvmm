#pragma once

#include <string>

#include <nlohmann/json.hpp>

#define NLOHMANN_DEFINE_EMPTY_STRUCT(Type)                                     \
    inline void to_json(nlohmann::json& j, const Type& /* t */)                \
    {                                                                          \
        j = nlohmann::json::object();                                          \
    }                                                                          \
                                                                               \
    inline void from_json(const nlohmann::json& j, Type& /* t */)              \
    {                                                                          \
        if (!j.is_object()) { }                                                \
    }

namespace hcs {

using Guid = std::string; // TODO: Switch to proper types
using MacAddress = std::string; // TODO: Switch to proper types

// _____
// Enums
enum class ApplySecureBootTemplateType { Skip, Apply };
NLOHMANN_JSON_SERIALIZE_ENUM(ApplySecureBootTemplateType,
    {
        { ApplySecureBootTemplateType::Skip, "Skip" },
        { ApplySecureBootTemplateType::Apply, "Apply" },
    })

enum class AttachmentType { VirtualDisk, Iso, PassThru };
NLOHMANN_JSON_SERIALIZE_ENUM(AttachmentType,
    {
        { AttachmentType::VirtualDisk, "VirtualDisk" },
        { AttachmentType::Iso, "Iso" },
        { AttachmentType::PassThru, "PassThru" },
    })

enum class CacheMode {
    Unspecified,
    Disabled,
    Enabled,
    Private,
    PrivateAllowSharing
};
NLOHMANN_JSON_SERIALIZE_ENUM(CacheMode,
    {
        { CacheMode::Unspecified, "Unspecified" },
        { CacheMode::Disabled, "Disabled" },
        { CacheMode::Enabled, "Enabled" },
        { CacheMode::Private, "Private" },
        { CacheMode::PrivateAllowSharing, "PrivateAllowSharing" },
    })

enum class CachingMode { Uncached, Cached, ReadOnlyCached };
NLOHMANN_JSON_SERIALIZE_ENUM(CachingMode,
    {
        { CachingMode::Uncached, "Uncached" },
        { CachingMode::Cached, "Cached" },
        { CachingMode::ReadOnlyCached, "ReadOnlyCached" },
    })

enum class ContainerCredentialGuardModifyOperation {
    AddInstance,
    RemoveInstance
};
NLOHMANN_JSON_SERIALIZE_ENUM(ContainerCredentialGuardModifyOperation,
    {
        { ContainerCredentialGuardModifyOperation::AddInstance, "AddInstance" },
        { ContainerCredentialGuardModifyOperation::RemoveInstance,
            "RemoveInstance" },
    })

#include <nlohmann/json.hpp>

enum class ContainerCredentialGuardTransport { LRPC, HvSocket };
NLOHMANN_JSON_SERIALIZE_ENUM(ContainerCredentialGuardTransport,
    {
        { ContainerCredentialGuardTransport::LRPC, "LRPC" },
        { ContainerCredentialGuardTransport::HvSocket, "HvSocket" },
    })

enum class CrashType { CrashGuest };
NLOHMANN_JSON_SERIALIZE_ENUM(CrashType,
    {
        { CrashType::CrashGuest, "CrashGuest" },
    });

enum class DeviceType { ClassGuid, DeviceInstance, GpuMirror };
NLOHMANN_JSON_SERIALIZE_ENUM(DeviceType,
    {
        { DeviceType::ClassGuid, "ClassGuid" },
        { DeviceType::DeviceInstance, "DeviceInstance" },
        { DeviceType::GpuMirror, "GpuMirror" },
    });

enum class EnlightenmentModifications { Unreported, FavorAutoEoi, RsvdZ1 };
NLOHMANN_JSON_SERIALIZE_ENUM(EnlightenmentModifications,
    {
        { EnlightenmentModifications::Unreported, "Unreported" },
        { EnlightenmentModifications::FavorAutoEoi, "FavorAutoEoi" },
        { EnlightenmentModifications::RsvdZ1, "RsvdZ1" },
    });

enum class EventDataType {
    Empty,
    String,
    AnsiString,
    SByte,
    Byte,
    Int16,
    UInt16,
    Int32,
    UInt32,
    Int64,
    UInt64,
    Single,
    Double,
    Boolean,
    Binary,
    Guid
};
NLOHMANN_JSON_SERIALIZE_ENUM(EventDataType,
    {
        { EventDataType::Empty, "Empty" },
        { EventDataType::String, "String" },
        { EventDataType::AnsiString, "AnsiString" },
        { EventDataType::SByte, "SByte" },
        { EventDataType::Byte, "Byte" },
        { EventDataType::Int16, "Int16" },
        { EventDataType::UInt16, "UInt16" },
        { EventDataType::Int32, "Int32" },
        { EventDataType::UInt32, "UInt32" },
        { EventDataType::Int64, "Int64" },
        { EventDataType::UInt64, "UInt64" },
        { EventDataType::Single, "Single" },
        { EventDataType::Double, "Double" },
        { EventDataType::Boolean, "Boolean" },
        { EventDataType::Binary, "Binary" },
        { EventDataType::Guid, "Guid" },
    });

enum class ExitInitiator { None, GuestOS, Client, Internal, Unknown };
NLOHMANN_JSON_SERIALIZE_ENUM(ExitInitiator,
    {
        { ExitInitiator::None, "None" },
        { ExitInitiator::GuestOS, "GuestOS" },
        { ExitInitiator::Client, "Client" },
        { ExitInitiator::Internal, "Internal" },
        { ExitInitiator::Unknown, "Unknown" },
    });

enum class FilesystemIsolationMode { hard, soft };
NLOHMANN_JSON_SERIALIZE_ENUM(FilesystemIsolationMode,
    {
        { FilesystemIsolationMode::hard, "hard" },
        { FilesystemIsolationMode::soft, "soft" },
    });

enum class FilesystemNestingMode { inner, outer };
NLOHMANN_JSON_SERIALIZE_ENUM(FilesystemNestingMode,
    {
        { FilesystemNestingMode::inner, "inner" },
        { FilesystemNestingMode::outer, "outer" },
    });

enum class FlexibleIoDeviceHostingModel { Internal, External };
NLOHMANN_JSON_SERIALIZE_ENUM(FlexibleIoDeviceHostingModel,
    {
        { FlexibleIoDeviceHostingModel::Internal, "Internal" },
        { FlexibleIoDeviceHostingModel::External, "External" },
    });

enum class GetPropertyType {
    Basic,
    CpuGroup,
    ProcessorTopology,
    ContainerCredentialGuard,
    QoSCapabilities
};
NLOHMANN_JSON_SERIALIZE_ENUM(GetPropertyType,
    {
        { GetPropertyType::Basic, "Basic" },
        { GetPropertyType::CpuGroup, "CpuGroup" },
        { GetPropertyType::ProcessorTopology, "ProcessorTopology" },
        { GetPropertyType::ContainerCredentialGuard,
            "ContainerCredentialGuard" },
        { GetPropertyType::QoSCapabilities, "QoSCapabilities" },
    });

enum class GpuAssignmentMode { Disabled, Default, List, Mirror };
NLOHMANN_JSON_SERIALIZE_ENUM(GpuAssignmentMode,
    {
        { GpuAssignmentMode::Disabled, "Disabled" },
        { GpuAssignmentMode::Default, "Default" },
        { GpuAssignmentMode::List, "List" },
        { GpuAssignmentMode::Mirror, "Mirror" },
    });

enum class IntegrationComponentOperatingStateReason {
    Unknown,
    AppsInCriticalState,
    CommunicationTimedOut,
    FailedCommunication,
    HealthyApps,
    ProtocolMismatch
};
NLOHMANN_JSON_SERIALIZE_ENUM(IntegrationComponentOperatingStateReason,
    {
        { IntegrationComponentOperatingStateReason::Unknown, "Unknown" },
        { IntegrationComponentOperatingStateReason::AppsInCriticalState,
            "AppsInCriticalState" },
        { IntegrationComponentOperatingStateReason::CommunicationTimedOut,
            "CommunicationTimedOut" },
        { IntegrationComponentOperatingStateReason::FailedCommunication,
            "FailedCommunication" },
        { IntegrationComponentOperatingStateReason::HealthyApps,
            "HealthyApps" },
        { IntegrationComponentOperatingStateReason::ProtocolMismatch,
            "ProtocolMismatch" },
    });

enum class IntegrationComponentOperationalState {
    Unknown,
    Degraded,
    Dormant,
    Error,
    LostCommunication,
    NonRecoverableError,
    NoContact,
    Ok
};
NLOHMANN_JSON_SERIALIZE_ENUM(IntegrationComponentOperationalState,
    {
        { IntegrationComponentOperationalState::Unknown, "Unknown" },
        { IntegrationComponentOperationalState::Degraded, "Degraded" },
        { IntegrationComponentOperationalState::Dormant, "Dormant" },
        { IntegrationComponentOperationalState::Error, "Error" },
        { IntegrationComponentOperationalState::LostCommunication,
            "LostCommunication" },
        { IntegrationComponentOperationalState::NonRecoverableError,
            "NonRecoverableError" },
        { IntegrationComponentOperationalState::NoContact, "NoContact" },
        { IntegrationComponentOperationalState::Ok, "Ok" },
    });

enum class InterfaceClassType { Inherit, DeviceInstance, ClassGuid };
NLOHMANN_JSON_SERIALIZE_ENUM(InterfaceClassType,
    {
        { InterfaceClassType::Inherit, "Inherit" },
        { InterfaceClassType::DeviceInstance, "DeviceInstance" },
        { InterfaceClassType::ClassGuid, "ClassGuid" },
    });

enum class InterruptModerationMode {
    Default,
    Adaptive,
    Off,
    Low,
    Medium,
    High
};
NLOHMANN_JSON_SERIALIZE_ENUM(InterruptModerationMode,
    {
        { InterruptModerationMode::Default, "Default" },
        { InterruptModerationMode::Adaptive, "Adaptive" },
        { InterruptModerationMode::Off, "Off" },
        { InterruptModerationMode::Low, "Low" },
        { InterruptModerationMode::Medium, "Medium" },
        { InterruptModerationMode::High, "High" },
    });

enum class JobTerminationPolicy { PermanentQuiescent, KillOnHandleClose };
NLOHMANN_JSON_SERIALIZE_ENUM(JobTerminationPolicy,
    {
        { JobTerminationPolicy::PermanentQuiescent, "PermanentQuiescent" },
        { JobTerminationPolicy::KillOnHandleClose, "KillOnHandleClose" },
    });

enum class KvpSource { KvpSetByHost, KvpSetByGuest, GuestOSInfo };
NLOHMANN_JSON_SERIALIZE_ENUM(KvpSource,
    {
        { KvpSource::KvpSetByHost, "KvpSetByHost" },
        { KvpSource::KvpSetByGuest, "KvpSetByGuest" },
        { KvpSource::GuestOSInfo, "GuestOSInfo" },
    });

enum class MappedPipePathType { AbsolutePath, VirtualSmbPipeName };
NLOHMANN_JSON_SERIALIZE_ENUM(MappedPipePathType,
    {
        { MappedPipePathType::AbsolutePath, "AbsolutePath" },
        { MappedPipePathType::VirtualSmbPipeName, "VirtualSmbPipeName" },
    });

enum class MemoryBackingPageSize { Small, Large };
NLOHMANN_JSON_SERIALIZE_ENUM(MemoryBackingPageSize,
    {
        { MemoryBackingPageSize::Small, "Small" },
        { MemoryBackingPageSize::Large, "Large" },
    });

enum class ModifyOperation { ConsoleSize, CloseHandle };
NLOHMANN_JSON_SERIALIZE_ENUM(ModifyOperation,
    {
        { ModifyOperation::ConsoleSize, "ConsoleSize" },
        { ModifyOperation::CloseHandle, "CloseHandle" },
    });

enum class ModifyPropertyType { CpuGroup, ContainerCredentialGuard };
NLOHMANN_JSON_SERIALIZE_ENUM(ModifyPropertyType,
    {
        { ModifyPropertyType::CpuGroup, "CpuGroup" },
        { ModifyPropertyType::ContainerCredentialGuard,
            "ContainerCredentialGuard" },
    });

enum class ModifyRequestType { Add, Remove, Update };
NLOHMANN_JSON_SERIALIZE_ENUM(ModifyRequestType,
    {
        { ModifyRequestType::Add, "Add" },
        { ModifyRequestType::Remove, "Remove" },
        { ModifyRequestType::Update, "Update" },
    });

enum class ModifyResourceType {
    Memory,
    MappedDirectory,
    MappedPipe,
    MappedVirtualDisk,
    CombinedLayers,
    NetworkNamespace,
    CimMount
};
NLOHMANN_JSON_SERIALIZE_ENUM(ModifyResourceType,
    {
        { ModifyResourceType::Memory, "Memory" },
        { ModifyResourceType::MappedDirectory, "MappedDirectory" },
        { ModifyResourceType::MappedPipe, "MappedPipe" },
        { ModifyResourceType::MappedVirtualDisk, "MappedVirtualDisk" },
        { ModifyResourceType::CombinedLayers, "CombinedLayers" },
        { ModifyResourceType::NetworkNamespace, "NetworkNamespace" },
        { ModifyResourceType::CimMount, "CimMount" },
    });

enum class ModifyServiceOperation { CreateGroup, DeleteGroup, SetProperty };
NLOHMANN_JSON_SERIALIZE_ENUM(ModifyServiceOperation,
    {
        { ModifyServiceOperation::CreateGroup, "CreateGroup" },
        { ModifyServiceOperation::DeleteGroup, "DeleteGroup" },
        { ModifyServiceOperation::SetProperty, "SetProperty" },
    });

enum class NonArchitecturalCoreSharing { Unreported, Off, On };
NLOHMANN_JSON_SERIALIZE_ENUM(NonArchitecturalCoreSharing,
    {
        { NonArchitecturalCoreSharing::Unreported, "Unreported" },
        { NonArchitecturalCoreSharing::Off, "Off" },
        { NonArchitecturalCoreSharing::On, "On" },
    });

enum class NotificationType {
    None,
    GracefulExit,
    ForcedExit,
    UnexpectedExit,
    Unknown
};
NLOHMANN_JSON_SERIALIZE_ENUM(NotificationType,
    {
        { NotificationType::None, "None" },
        { NotificationType::GracefulExit, "GracefulExit" },
        { NotificationType::ForcedExit, "ForcedExit" },
        { NotificationType::UnexpectedExit, "UnexpectedExit" },
        { NotificationType::Unknown, "Unknown" },
    });

enum class ObjectDirectoryShadow { FalseVal, TrueVal, Ifexists };
NLOHMANN_JSON_SERIALIZE_ENUM(ObjectDirectoryShadow,
    {
        { ObjectDirectoryShadow::FalseVal, "false" },
        { ObjectDirectoryShadow::TrueVal, "true" },
        { ObjectDirectoryShadow::Ifexists, "ifexists" },
    });

enum class ObjectSymlinkScope { Local, Global, GlobalDropSilo };
NLOHMANN_JSON_SERIALIZE_ENUM(ObjectSymlinkScope,
    {
        { ObjectSymlinkScope::Local, "Local" },
        { ObjectSymlinkScope::Global, "Global" },
        { ObjectSymlinkScope::GlobalDropSilo, "GlobalDropSilo" },
    });

enum class OperationFailureDetail {
    Invalid,
    CreateInternalError,
    ConstructStateError,
    RuntimeOsTypeMismatch,
    Construct,
    Start,
    Pause,
    Resume,
    Shutdown,
    Terminate,
    Save,
    GetProperties,
    Modify,
    Crash,
    GuestCrash,
    LifecycleNotify,
    ExecuteProcess,
    GetProcessInfo,
    WaitForProcess,
    SignalProcess,
    ModifyProcess,
    PrepareForHosting,
    RegisterHostedSystem,
    UnregisterHostedSystem,
    PrepareForClone,
    GetCloneTemplate
};
NLOHMANN_JSON_SERIALIZE_ENUM(OperationFailureDetail,
    {
        { OperationFailureDetail::Invalid, "Invalid" },
        { OperationFailureDetail::CreateInternalError, "CreateInternalError" },
        { OperationFailureDetail::ConstructStateError, "ConstructStateError" },
        { OperationFailureDetail::RuntimeOsTypeMismatch,
            "RuntimeOsTypeMismatch" },
        { OperationFailureDetail::Construct, "Construct" },
        { OperationFailureDetail::Start, "Start" },
        { OperationFailureDetail::Pause, "Pause" },
        { OperationFailureDetail::Resume, "Resume" },
        { OperationFailureDetail::Shutdown, "Shutdown" },
        { OperationFailureDetail::Terminate, "Terminate" },
        { OperationFailureDetail::Save, "Save" },
        { OperationFailureDetail::GetProperties, "GetProperties" },
        { OperationFailureDetail::Modify, "Modify" },
        { OperationFailureDetail::Crash, "Crash" },
        { OperationFailureDetail::GuestCrash, "GuestCrash" },
        { OperationFailureDetail::LifecycleNotify, "LifecycleNotify" },
        { OperationFailureDetail::ExecuteProcess, "ExecuteProcess" },
        { OperationFailureDetail::GetProcessInfo, "GetProcessInfo" },
        { OperationFailureDetail::WaitForProcess, "WaitForProcess" },
        { OperationFailureDetail::SignalProcess, "SignalProcess" },
        { OperationFailureDetail::ModifyProcess, "ModifyProcess" },
        { OperationFailureDetail::PrepareForHosting, "PrepareForHosting" },
        { OperationFailureDetail::RegisterHostedSystem,
            "RegisterHostedSystem" },
        { OperationFailureDetail::UnregisterHostedSystem,
            "UnregisterHostedSystem" },
        { OperationFailureDetail::PrepareForClone, "PrepareForClone" },
        { OperationFailureDetail::GetCloneTemplate, "GetCloneTemplate" },
    });

enum class OperationType {
    None,
    Construct,
    Start,
    Pause,
    Resume,
    Shutdown,
    Terminate,
    Save,
    GetProperties,
    Modify,
    Crash,
    ExecuteProcess,
    GetProcessInfo,
    SignalProcess,
    ModifyProcess,
    CancelOperation
};
NLOHMANN_JSON_SERIALIZE_ENUM(OperationType,
    {
        { OperationType::None, "None" },
        { OperationType::Construct, "Construct" },
        { OperationType::Start, "Start" },
        { OperationType::Pause, "Pause" },
        { OperationType::Resume, "Resume" },
        { OperationType::Shutdown, "Shutdown" },
        { OperationType::Terminate, "Terminate" },
        { OperationType::Save, "Save" },
        { OperationType::GetProperties, "GetProperties" },
        { OperationType::Modify, "Modify" },
        { OperationType::Crash, "Crash" },
        { OperationType::ExecuteProcess, "ExecuteProcess" },
        { OperationType::GetProcessInfo, "GetProcessInfo" },
        { OperationType::SignalProcess, "SignalProcess" },
        { OperationType::ModifyProcess, "ModifyProcess" },
        { OperationType::CancelOperation, "CancelOperation" },
    });

enum class OsLayerType { Container, Vm };
NLOHMANN_JSON_SERIALIZE_ENUM(OsLayerType,
    {
        { OsLayerType::Container, "Container" },
        { OsLayerType::Vm, "Vm" },
    });

enum class OsType { Unknown, Windows, Linux };
NLOHMANN_JSON_SERIALIZE_ENUM(OsType,
    {
        { OsType::Unknown, "Unknown" },
        { OsType::Windows, "Windows" },
        { OsType::Linux, "Linux" },
    });

enum class PathType { AbsolutePath, VirtualSmbShareName };
NLOHMANN_JSON_SERIALIZE_ENUM(PathType,
    {
        { PathType::AbsolutePath, "AbsolutePath" },
        { PathType::VirtualSmbShareName, "VirtualSmbShareName" },
    });

enum class PauseReason { None, Save, Template };
NLOHMANN_JSON_SERIALIZE_ENUM(PauseReason,
    {
        { PauseReason::None, "None" },
        { PauseReason::Save, "Save" },
        { PauseReason::Template, "Template" },
    });

enum class PauseSuspensionLevel {
    Suspend,
    MemoryLow,
    MemoryMedium,
    MemoryHigh
};
NLOHMANN_JSON_SERIALIZE_ENUM(PauseSuspensionLevel,
    {
        { PauseSuspensionLevel::Suspend, "Suspend" },
        { PauseSuspensionLevel::MemoryLow, "MemoryLow" },
        { PauseSuspensionLevel::MemoryMedium, "MemoryMedium" },
        { PauseSuspensionLevel::MemoryHigh, "MemoryHigh" },
    });

enum class ProcessorFeature {
    Sse3,
    LahfSahf,
    Ssse3,
    Sse4_1,
    Sse4_2,
    Sse4A,
    Xop,
    Popcnt,
    Cmpxchg16B,
    Altmovcr8,
    Lzcnt,
    Misalignsse,
    MmxExt,
    Amd3Dnow,
    ExtAmd3Dnow,
    Page1Gb,
    AmdAes,
    Pclmulqdq,
    Pcid,
    Fma4,
    F16C,
    Rdrand,
    Rdwrfsgs,
    Smep,
    EnhancedFastString,
    Bmi1,
    Bmi2,
    Movbe,
    Npiep1,
    DepX87FpuSave,
    Rdseed,
    Adx,
    IntelPrefetch,
    Smap,
    Hle,
    Rtm,
    Rdtscp,
    Clflushopt,
    Clwb,
    Sha,
    X87PointersSaved,
    Invpcid,
    Ibrs,
    Stibp,
    Ibpb,
    UnrestrictedGuest,
    Mdd,
    FastShortRepMov,
    L1DCacheFlush,
    RdclNo,
    IbrsAll,
    SkipL1Df,
    SsbNo,
    RsbaNo,
    VirtSpecCtrl,
    Rdpid,
    Umip,
    MbsNo,
    MbClear,
    TaaNo,
    TsxCtrl,
    AcountMcount,
    TscInvariant,
    Clzero,
    Rdpru,
    La57,
    Mbec,
    NestedVirt,
    Psfd,
    CetSs,
    CetIbt,
    VmxExceptionInject,
    UmwaitTpause,
    Movdiri,
    Movdir64b,
    Cldemote,
    Serialize,
    TscDeadlineTmr,
    TscAdjust,
    FZLRepMovsb,
    FSRepStosb,
    FSRepCmpsb,
    SentinelAmd,
    Asid16,
    TGran16,
    TGran64,
    Haf,
    Hdbs,
    Pan,
    AtS1E1,
    Uao,
    El0Aarch32,
    Fp,
    FpHp,
    AdvSimd,
    AdvSimdHp,
    GicV3V4,
    PmuV3,
    PmuV3ArmV81,
    PmuV3ArmV84,
    ArmAes,
    PolyMul,
    Sha1,
    Sha256,
    Sha512,
    Crc32,
    Atomic,
    Rdm,
    Sha3,
    Sm3,
    Sm4,
    Dp,
    Fhm,
    DcCvap,
    DcCvadp,
    ApaBase,
    ApaEp,
    ApaEp2,
    ApaEp2Fp,
    ApaEp2Fpc,
    Jscvt,
    Fcma,
    RcpcV83,
    RcpcV84,
    Gpa,
    L1ipPipt,
    DzPermitted,
    SentinelArm
};
NLOHMANN_JSON_SERIALIZE_ENUM(ProcessorFeature,
    {
        { ProcessorFeature::Sse3, "Sse3" },
        { ProcessorFeature::LahfSahf, "LahfSahf" },
        { ProcessorFeature::Ssse3, "Ssse3" },
        { ProcessorFeature::Sse4_1, "Sse4_1" },
        { ProcessorFeature::Sse4_2, "Sse4_2" },
        { ProcessorFeature::Sse4A, "Sse4A" },
        { ProcessorFeature::Xop, "Xop" },
        { ProcessorFeature::Popcnt, "Popcnt" },
        { ProcessorFeature::Cmpxchg16B, "Cmpxchg16B" },
        { ProcessorFeature::Altmovcr8, "Altmovcr8" },
        { ProcessorFeature::Lzcnt, "Lzcnt" },
        { ProcessorFeature::Misalignsse, "Misalignsse" },
        { ProcessorFeature::MmxExt, "MmxExt" },
        { ProcessorFeature::Amd3Dnow, "Amd3Dnow" },
        { ProcessorFeature::ExtAmd3Dnow, "ExtAmd3Dnow" },
        { ProcessorFeature::Page1Gb, "Page1Gb" },
        { ProcessorFeature::AmdAes, "AmdAes" },
        { ProcessorFeature::Pclmulqdq, "Pclmulqdq" },
        { ProcessorFeature::Pcid, "Pcid" },
        { ProcessorFeature::Fma4, "Fma4" },
        { ProcessorFeature::F16C, "F16C" },
        { ProcessorFeature::Rdrand, "Rdrand" },
        { ProcessorFeature::Rdwrfsgs, "Rdwrfsgs" },
        { ProcessorFeature::Smep, "Smep" },
        { ProcessorFeature::EnhancedFastString, "EnhancedFastString" },
        { ProcessorFeature::Bmi1, "Bmi1" },
        { ProcessorFeature::Bmi2, "Bmi2" },
        { ProcessorFeature::Movbe, "Movbe" },
        { ProcessorFeature::Npiep1, "Npiep1" },
        { ProcessorFeature::DepX87FpuSave, "DepX87FpuSave" },
        { ProcessorFeature::Rdseed, "Rdseed" },
        { ProcessorFeature::Adx, "Adx" },
        { ProcessorFeature::IntelPrefetch, "IntelPrefetch" },
        { ProcessorFeature::Smap, "Smap" },
        { ProcessorFeature::Hle, "Hle" },
        { ProcessorFeature::Rtm, "Rtm" },
        { ProcessorFeature::Rdtscp, "Rdtscp" },
        { ProcessorFeature::Clflushopt, "Clflushopt" },
        { ProcessorFeature::Clwb, "Clwb" },
        { ProcessorFeature::Sha, "Sha" },
        { ProcessorFeature::X87PointersSaved, "X87PointersSaved" },
        { ProcessorFeature::Invpcid, "Invpcid" },
        { ProcessorFeature::Ibrs, "Ibrs" },
        { ProcessorFeature::Stibp, "Stibp" },
        { ProcessorFeature::Ibpb, "Ibpb" },
        { ProcessorFeature::UnrestrictedGuest, "UnrestrictedGuest" },
        { ProcessorFeature::Mdd, "Mdd" },
        { ProcessorFeature::FastShortRepMov, "FastShortRepMov" },
        { ProcessorFeature::L1DCacheFlush, "L1DCacheFlush" },
        { ProcessorFeature::RdclNo, "RdclNo" },
        { ProcessorFeature::IbrsAll, "IbrsAll" },
        { ProcessorFeature::SkipL1Df, "SkipL1Df" },
        { ProcessorFeature::SsbNo, "SsbNo" },
        { ProcessorFeature::RsbaNo, "RsbaNo" },
        { ProcessorFeature::VirtSpecCtrl, "VirtSpecCtrl" },
        { ProcessorFeature::Rdpid, "Rdpid" },
        { ProcessorFeature::Umip, "Umip" },
        { ProcessorFeature::MbsNo, "MbsNo" },
        { ProcessorFeature::MbClear, "MbClear" },
        { ProcessorFeature::TaaNo, "TaaNo" },
        { ProcessorFeature::TsxCtrl, "TsxCtrl" },
        { ProcessorFeature::AcountMcount, "AcountMcount" },
        { ProcessorFeature::TscInvariant, "TscInvariant" },
        { ProcessorFeature::Clzero, "Clzero" },
        { ProcessorFeature::Rdpru, "Rdpru" },
        { ProcessorFeature::La57, "La57" },
        { ProcessorFeature::Mbec, "Mbec" },
        { ProcessorFeature::NestedVirt, "NestedVirt" },
        { ProcessorFeature::Psfd, "Psfd" },
        { ProcessorFeature::CetSs, "CetSs" },
        { ProcessorFeature::CetIbt, "CetIbt" },
        { ProcessorFeature::VmxExceptionInject, "VmxExceptionInject" },
        { ProcessorFeature::UmwaitTpause, "UmwaitTpause" },
        { ProcessorFeature::Movdiri, "Movdiri" },
        { ProcessorFeature::Movdir64b, "Movdir64b" },
        { ProcessorFeature::Cldemote, "Cldemote" },
        { ProcessorFeature::Serialize, "Serialize" },
        { ProcessorFeature::TscDeadlineTmr, "TscDeadlineTmr" },
        { ProcessorFeature::TscAdjust, "TscAdjust" },
        { ProcessorFeature::FZLRepMovsb, "FZLRepMovsb" },
        { ProcessorFeature::FSRepStosb, "FSRepStosb" },
        { ProcessorFeature::FSRepCmpsb, "FSRepCmpsb" },
        { ProcessorFeature::SentinelAmd, "SentinelAmd" },
        { ProcessorFeature::Asid16, "Asid16" },
        { ProcessorFeature::TGran16, "TGran16" },
        { ProcessorFeature::TGran64, "TGran64" },
        { ProcessorFeature::Haf, "Haf" },
        { ProcessorFeature::Hdbs, "Hdbs" },
        { ProcessorFeature::Pan, "Pan" },
        { ProcessorFeature::AtS1E1, "AtS1E1" },
        { ProcessorFeature::Uao, "Uao" },
        { ProcessorFeature::El0Aarch32, "El0Aarch32" },
        { ProcessorFeature::Fp, "Fp" },
        { ProcessorFeature::FpHp, "FpHp" },
        { ProcessorFeature::AdvSimd, "AdvSimd" },
        { ProcessorFeature::AdvSimdHp, "AdvSimdHp" },
        { ProcessorFeature::GicV3V4, "GicV3V4" },
        { ProcessorFeature::PmuV3, "PmuV3" },
        { ProcessorFeature::PmuV3ArmV81, "PmuV3ArmV81" },
        { ProcessorFeature::PmuV3ArmV84, "PmuV3ArmV84" },
        { ProcessorFeature::ArmAes, "ArmAes" },
        { ProcessorFeature::PolyMul, "PolyMul" },
        { ProcessorFeature::Sha1, "Sha1" },
        { ProcessorFeature::Sha256, "Sha256" },
        { ProcessorFeature::Sha512, "Sha512" },
        { ProcessorFeature::Crc32, "Crc32" },
        { ProcessorFeature::Atomic, "Atomic" },
        { ProcessorFeature::Rdm, "Rdm" },
        { ProcessorFeature::Sha3, "Sha3" },
        { ProcessorFeature::Sm3, "Sm3" },
        { ProcessorFeature::Sm4, "Sm4" },
        { ProcessorFeature::Dp, "Dp" },
        { ProcessorFeature::Fhm, "Fhm" },
        { ProcessorFeature::DcCvap, "DcCvap" },
        { ProcessorFeature::DcCvadp, "DcCvadp" },
        { ProcessorFeature::ApaBase, "ApaBase" },
        { ProcessorFeature::ApaEp, "ApaEp" },
        { ProcessorFeature::ApaEp2, "ApaEp2" },
        { ProcessorFeature::ApaEp2Fp, "ApaEp2Fp" },
        { ProcessorFeature::ApaEp2Fpc, "ApaEp2Fpc" },
        { ProcessorFeature::Jscvt, "Jscvt" },
        { ProcessorFeature::Fcma, "Fcma" },
        { ProcessorFeature::RcpcV83, "RcpcV83" },
        { ProcessorFeature::RcpcV84, "RcpcV84" },
        { ProcessorFeature::Gpa, "Gpa" },
        { ProcessorFeature::L1ipPipt, "L1ipPipt" },
        { ProcessorFeature::DzPermitted, "DzPermitted" },
        { ProcessorFeature::SentinelArm, "SentinelArm" },
    });

enum class ProcessorFeatureSetMode { Strict, Permissive };
NLOHMANN_JSON_SERIALIZE_ENUM(ProcessorFeatureSetMode,
    {
        { ProcessorFeatureSetMode::Strict, "Strict" },
        { ProcessorFeatureSetMode::Permissive, "Permissive" },
    });

enum class ProcessSignal {
    CtrlC,
    CtrlBreak,
    CtrlClose,
    CtrlLogOff,
    CtrlShutdown
};
NLOHMANN_JSON_SERIALIZE_ENUM(ProcessSignal,
    {
        { ProcessSignal::CtrlC, "CtrlC" },
        { ProcessSignal::CtrlBreak, "CtrlBreak" },
        { ProcessSignal::CtrlClose, "CtrlClose" },
        { ProcessSignal::CtrlLogOff, "CtrlLogOff" },
        { ProcessSignal::CtrlShutdown, "CtrlShutdown" },
    });

enum class RegistryHive { System, Software, Security, Sam };
NLOHMANN_JSON_SERIALIZE_ENUM(RegistryHive,
    {
        { RegistryHive::System, "System" },
        { RegistryHive::Software, "Software" },
        { RegistryHive::Security, "Security" },
        { RegistryHive::Sam, "Sam" },
    });

enum class RegistryValueType {
    None,
    String,
    ExpandedString,
    MultiString,
    Binary,
    DWord,
    QWord,
    CustomType
};
NLOHMANN_JSON_SERIALIZE_ENUM(RegistryValueType,
    {
        { RegistryValueType::None, "None" },
        { RegistryValueType::String, "String" },
        { RegistryValueType::ExpandedString, "ExpandedString" },
        { RegistryValueType::MultiString, "MultiString" },
        { RegistryValueType::Binary, "Binary" },
        { RegistryValueType::DWord, "DWord" },
        { RegistryValueType::QWord, "QWord" },
        { RegistryValueType::CustomType, "CustomType" },
    });

enum class SaveType { ToFile, AsTemplate };
NLOHMANN_JSON_SERIALIZE_ENUM(SaveType,
    {
        { SaveType::ToFile, "ToFile" },
        { SaveType::AsTemplate, "AsTemplate" },
    });

enum class SerialConsole { Default, Disabled, ComPort1, ComPort2 };
NLOHMANN_JSON_SERIALIZE_ENUM(SerialConsole,
    {
        { SerialConsole::Default, "Default" },
        { SerialConsole::Disabled, "Disabled" },
        { SerialConsole::ComPort1, "ComPort1" },
        { SerialConsole::ComPort2, "ComPort2" },
    });

enum class ShutdownMechanism { GuestConnection, IntegrationService };
NLOHMANN_JSON_SERIALIZE_ENUM(ShutdownMechanism,
    {
        { ShutdownMechanism::GuestConnection, "GuestConnection" },
        { ShutdownMechanism::IntegrationService, "IntegrationService" },
    });

enum class ShutdownType { Shutdown, Hibernate, Reboot };
NLOHMANN_JSON_SERIALIZE_ENUM(ShutdownType,
    {
        { ShutdownType::Shutdown, "Shutdown" },
        { ShutdownType::Hibernate, "Hibernate" },
        { ShutdownType::Reboot, "Reboot" },
    });

enum class State {
    Created,
    Running,
    Paused,
    Stopped,
    SavedAsTemplate,
    Unknown
};
NLOHMANN_JSON_SERIALIZE_ENUM(State,
    {
        { State::Created, "Created" },
        { State::Running, "Running" },
        { State::Paused, "Paused" },
        { State::Stopped, "Stopped" },
        { State::SavedAsTemplate, "SavedAsTemplate" },
        { State::Unknown, "Unknown" },
    });

enum class StateOverride { Default, Disabled, Enabled };
NLOHMANN_JSON_SERIALIZE_ENUM(StateOverride,
    {
        { StateOverride::Default, "Default" },
        { StateOverride::Disabled, "Disabled" },
        { StateOverride::Enabled, "Enabled" },
    });

enum class StdHandle { StdIn, StdOut, StdErr, All };
NLOHMANN_JSON_SERIALIZE_ENUM(StdHandle,
    {
        { StdHandle::StdIn, "StdIn" },
        { StdHandle::StdOut, "StdOut" },
        { StdHandle::StdErr, "StdErr" },
        { StdHandle::All, "All" },
    });

enum class SubnodeType { Any, Socket, Cluster, L3 };
NLOHMANN_JSON_SERIALIZE_ENUM(SubnodeType,
    {
        { SubnodeType::Any, "Any" },
        { SubnodeType::Socket, "Socket" },
        { SubnodeType::Cluster, "Cluster" },
        { SubnodeType::L3, "L3" },
    });

enum class System_PropertyType {
    Memory,
    Statistics,
    ProcessList,
    TerminateOnLastHandleClosed,
    SharedMemoryRegion,
    GuestConnection
};
NLOHMANN_JSON_SERIALIZE_ENUM(System_PropertyType,
    {
        { System_PropertyType::Memory, "Memory" },
        { System_PropertyType::Statistics, "Statistics" },
        { System_PropertyType::ProcessList, "ProcessList" },
        { System_PropertyType::TerminateOnLastHandleClosed,
            "TerminateOnLastHandleClosed" },
        { System_PropertyType::SharedMemoryRegion, "SharedMemoryRegion" },
        { System_PropertyType::GuestConnection, "GuestConnection" },
    });

enum class SystemExitDetail {
    Invalid,
    HcsApiFatalError,
    ServiceStop,
    Shutdown,
    Terminate,
    UnexpectedExit
};
NLOHMANN_JSON_SERIALIZE_ENUM(SystemExitDetail,
    {
        { SystemExitDetail::Invalid, "Invalid" },
        { SystemExitDetail::HcsApiFatalError, "HcsApiFatalError" },
        { SystemExitDetail::ServiceStop, "ServiceStop" },
        { SystemExitDetail::Shutdown, "Shutdown" },
        { SystemExitDetail::Terminate, "Terminate" },
        { SystemExitDetail::UnexpectedExit, "UnexpectedExit" },
    });

enum class SystemType { Container, VirtualMachine };
NLOHMANN_JSON_SERIALIZE_ENUM(SystemType,
    {
        { SystemType::Container, "Container" },
        { SystemType::VirtualMachine, "VirtualMachine" },
    });

enum class UefiBootDevice { ScsiDrive, VmbFs, Network, File };
NLOHMANN_JSON_SERIALIZE_ENUM(UefiBootDevice,
    {
        { UefiBootDevice::ScsiDrive, "ScsiDrive" },
        { UefiBootDevice::VmbFs, "VmbFs" },
        { UefiBootDevice::Network, "Network" },
        { UefiBootDevice::File, "File" },
    });

enum class VirtualDeviceFailureDetail {
    None,
    Create,
    Initialize,
    StartReservingResources,
    FinishReservingResources,
    FreeReservedResources,
    SaveReservedResources,
    PowerOnCold,
    PowerOnRestore,
    PowerOff,
    Save,
    Resume,
    Pause,
    EnableOptimizations,
    StartDisableOptimizations,
    FinishDisableOptimizations,
    Reset,
    PostReset,
    Teardown,
    SaveCompatibilityInfo,
    MetricRestore,
    MetricEnumerate,
    MetricEnumerateForSave,
    MetricReset,
    MetricEnable,
    MetricDisable
};
NLOHMANN_JSON_SERIALIZE_ENUM(VirtualDeviceFailureDetail,
    {
        { VirtualDeviceFailureDetail::None, "None" },
        { VirtualDeviceFailureDetail::Create, "Create" },
        { VirtualDeviceFailureDetail::Initialize, "Initialize" },
        { VirtualDeviceFailureDetail::StartReservingResources,
            "StartReservingResources" },
        { VirtualDeviceFailureDetail::FinishReservingResources,
            "FinishReservingResources" },
        { VirtualDeviceFailureDetail::FreeReservedResources,
            "FreeReservedResources" },
        { VirtualDeviceFailureDetail::SaveReservedResources,
            "SaveReservedResources" },
        { VirtualDeviceFailureDetail::PowerOnCold, "PowerOnCold" },
        { VirtualDeviceFailureDetail::PowerOnRestore, "PowerOnRestore" },
        { VirtualDeviceFailureDetail::PowerOff, "PowerOff" },
        { VirtualDeviceFailureDetail::Save, "Save" },
        { VirtualDeviceFailureDetail::Resume, "Resume" },
        { VirtualDeviceFailureDetail::Pause, "Pause" },
        { VirtualDeviceFailureDetail::EnableOptimizations,
            "EnableOptimizations" },
        { VirtualDeviceFailureDetail::StartDisableOptimizations,
            "StartDisableOptimizations" },
        { VirtualDeviceFailureDetail::FinishDisableOptimizations,
            "FinishDisableOptimizations" },
        { VirtualDeviceFailureDetail::Reset, "Reset" },
        { VirtualDeviceFailureDetail::PostReset, "PostReset" },
        { VirtualDeviceFailureDetail::Teardown, "Teardown" },
        { VirtualDeviceFailureDetail::SaveCompatibilityInfo,
            "SaveCompatibilityInfo" },
        { VirtualDeviceFailureDetail::MetricRestore, "MetricRestore" },
        { VirtualDeviceFailureDetail::MetricEnumerate, "MetricEnumerate" },
        { VirtualDeviceFailureDetail::MetricEnumerateForSave,
            "MetricEnumerateForSave" },
        { VirtualDeviceFailureDetail::MetricReset, "MetricReset" },
        { VirtualDeviceFailureDetail::MetricEnable, "MetricEnable" },
        { VirtualDeviceFailureDetail::MetricDisable, "MetricDisable" },
    });

enum class VirtualPMemBackingType { Virtual, Physical };
NLOHMANN_JSON_SERIALIZE_ENUM(VirtualPMemBackingType,
    {
        { VirtualPMemBackingType::Virtual, "Virtual" },
        { VirtualPMemBackingType::Physical, "Physical" },
    });

enum class VirtualPMemImageFormat { Vhdx, Vhd1 };
NLOHMANN_JSON_SERIALIZE_ENUM(VirtualPMemImageFormat,
    {
        { VirtualPMemImageFormat::Vhdx, "Vhdx" },
        { VirtualPMemImageFormat::Vhd1, "Vhd1" },
    });

enum class WindowsCrashPhase {
    Inactive,
    CrashValues,
    Starting,
    Started,
    Writing,
    Complete
};
NLOHMANN_JSON_SERIALIZE_ENUM(WindowsCrashPhase,
    {
        { WindowsCrashPhase::Inactive, "Inactive" },
        { WindowsCrashPhase::CrashValues, "CrashValues" },
        { WindowsCrashPhase::Starting, "Starting" },
        { WindowsCrashPhase::Started, "Started" },
        { WindowsCrashPhase::Writing, "Writing" },
        { WindowsCrashPhase::Complete, "Complete" },
    });

enum class WorkerExitDetail {
    Invalid,
    PowerOff,
    PowerOffCritical,
    Reset,
    GuestCrash,
    GuestFirmwareCrash,
    TripleFault,
    DeviceFatalApicRequest,
    DeviceFatalMsrRequest,
    DeviceFatalException,
    DeviceFatalError,
    DeviceMachineCheck,
    EmulatorError,
    VidTerminate,
    ProcessUnexpectedExit,
    InitializationFailure,
    InitializationStartTimeout,
    ColdStartFailure,
    ResetStartFailure,
    FastRestoreStartFailure,
    RestoreStartFailure,
    FastSavePreservePartition,
    FastSavePreservePartitionHandleTransfer,
    FastSave,
    CloneTemplate,
    Save,
    Migrate,
    MigrateFailure,
    CannotReferenceVm,
    MgotUnregister,
    FastSavePreservePartitionHandleTransferStorage,
    FastSavePreservePartitionHandleTransferNetworking,
    FastSavePreservePartitionHandleTransferStorageAndNetworking,
    FastSavePreservePartitionHsr,
    FastSavePreservePartitionWithHandleTransfer,
    FastSaveWithHandleTransfer
};
NLOHMANN_JSON_SERIALIZE_ENUM(WorkerExitDetail,
    {
        { WorkerExitDetail::Invalid, "Invalid" },
        { WorkerExitDetail::PowerOff, "PowerOff" },
        { WorkerExitDetail::PowerOffCritical, "PowerOffCritical" },
        { WorkerExitDetail::Reset, "Reset" },
        { WorkerExitDetail::GuestCrash, "GuestCrash" },
        { WorkerExitDetail::GuestFirmwareCrash, "GuestFirmwareCrash" },
        { WorkerExitDetail::TripleFault, "TripleFault" },
        { WorkerExitDetail::DeviceFatalApicRequest, "DeviceFatalApicRequest" },
        { WorkerExitDetail::DeviceFatalMsrRequest, "DeviceFatalMsrRequest" },
        { WorkerExitDetail::DeviceFatalException, "DeviceFatalException" },
        { WorkerExitDetail::DeviceFatalError, "DeviceFatalError" },
        { WorkerExitDetail::DeviceMachineCheck, "DeviceMachineCheck" },
        { WorkerExitDetail::EmulatorError, "EmulatorError" },
        { WorkerExitDetail::VidTerminate, "VidTerminate" },
        { WorkerExitDetail::ProcessUnexpectedExit, "ProcessUnexpectedExit" },
        { WorkerExitDetail::InitializationFailure, "InitializationFailure" },
        { WorkerExitDetail::InitializationStartTimeout,
            "InitializationStartTimeout" },
        { WorkerExitDetail::ColdStartFailure, "ColdStartFailure" },
        { WorkerExitDetail::ResetStartFailure, "ResetStartFailure" },
        { WorkerExitDetail::FastRestoreStartFailure,
            "FastRestoreStartFailure" },
        { WorkerExitDetail::RestoreStartFailure, "RestoreStartFailure" },
        { WorkerExitDetail::FastSavePreservePartition,
            "FastSavePreservePartition" },
        { WorkerExitDetail::FastSavePreservePartitionHandleTransfer,
            "FastSavePreservePartitionHandleTransfer" },
        { WorkerExitDetail::FastSave, "FastSave" },
        { WorkerExitDetail::CloneTemplate, "CloneTemplate" },
        { WorkerExitDetail::Save, "Save" },
        { WorkerExitDetail::Migrate, "Migrate" },
        { WorkerExitDetail::MigrateFailure, "MigrateFailure" },
        { WorkerExitDetail::CannotReferenceVm, "CannotReferenceVm" },
        { WorkerExitDetail::MgotUnregister, "MgotUnregister" },
        { WorkerExitDetail::FastSavePreservePartitionHandleTransferStorage,
            "FastSavePreservePartitionHandleTransferStorage" },
        { WorkerExitDetail::FastSavePreservePartitionHandleTransferNetworking,
            "FastSavePreservePartitionHandleTransferNetworking" },
        { WorkerExitDetail::
                FastSavePreservePartitionHandleTransferStorageAndNetworking,
            "FastSavePreservePartitionHandleTransferStorageAndNetworking" },
        { WorkerExitDetail::FastSavePreservePartitionHsr,
            "FastSavePreservePartitionHsr" },
        { WorkerExitDetail::FastSavePreservePartitionWithHandleTransfer,
            "FastSavePreservePartitionWithHandleTransfer" },
        { WorkerExitDetail::FastSaveWithHandleTransfer,
            "FastSaveWithHandleTransfer" },
    });

enum class WorkerExitType {
    None,
    InitializationFailed,
    Stopped,
    Saved,
    StoppedOnReset,
    UnexpectedStop,
    ResetFailed,
    UnrecoverableError
};
NLOHMANN_JSON_SERIALIZE_ENUM(WorkerExitType,
    {
        { WorkerExitType::None, "None" },
        { WorkerExitType::InitializationFailed, "InitializationFailed" },
        { WorkerExitType::Stopped, "Stopped" },
        { WorkerExitType::Saved, "Saved" },
        { WorkerExitType::StoppedOnReset, "StoppedOnReset" },
        { WorkerExitType::UnexpectedStop, "UnexpectedStop" },
        { WorkerExitType::ResetFailed, "ResetFailed" },
        { WorkerExitType::UnrecoverableError, "UnrecoverableError" },
    });

enum class XsaveProcessorFeature {
    Xsave,
    Xsave_Opt,
    Avx,
    Avx2,
    Fma,
    Mpx,
    Avx512,
    Avx512Dq,
    Avx512Cd,
    Avx512Bw,
    Avx512Vl,
    Xsave_Comp,
    Xsave_Supervisor,
    Xcr1,
    Avx512_Bitalg,
    AVX512_Ifma,
    Avx512_Vbmi,
    Avx512_Vbmi2,
    Avx512_Vnni,
    Gfni,
    Vaes,
    Avx512_Vpopcntdq,
    Vpclmulqdq,
    Avx512_Bf16,
    Avx512_Vp2Intersect,
    Avx512Fp16,
    Xfd,
    AmxTile,
    AmxBf16,
    AmxInt8,
    AvxVnni,
    SentinelAmdXsave
};
NLOHMANN_JSON_SERIALIZE_ENUM(XsaveProcessorFeature,
    {
        { XsaveProcessorFeature::Xsave, "Xsave" },
        { XsaveProcessorFeature::Xsave_Opt, "Xsave_Opt" },
        { XsaveProcessorFeature::Avx, "Avx" },
        { XsaveProcessorFeature::Avx2, "Avx2" },
        { XsaveProcessorFeature::Fma, "Fma" },
        { XsaveProcessorFeature::Mpx, "Mpx" },
        { XsaveProcessorFeature::Avx512, "Avx512" },
        { XsaveProcessorFeature::Avx512Dq, "Avx512Dq" },
        { XsaveProcessorFeature::Avx512Cd, "Avx512Cd" },
        { XsaveProcessorFeature::Avx512Bw, "Avx512Bw" },
        { XsaveProcessorFeature::Avx512Vl, "Avx512Vl" },
        { XsaveProcessorFeature::Xsave_Comp, "Xsave_Comp" },
        { XsaveProcessorFeature::Xsave_Supervisor, "Xsave_Supervisor" },
        { XsaveProcessorFeature::Xcr1, "Xcr1" },
        { XsaveProcessorFeature::Avx512_Bitalg, "Avx512_Bitalg" },
        { XsaveProcessorFeature::AVX512_Ifma, "AVX512_Ifma" },
        { XsaveProcessorFeature::Avx512_Vbmi, "Avx512_Vbmi" },
        { XsaveProcessorFeature::Avx512_Vbmi2, "Avx512_Vbmi2" },
        { XsaveProcessorFeature::Avx512_Vnni, "Avx512_Vnni" },
        { XsaveProcessorFeature::Gfni, "Gfni" },
        { XsaveProcessorFeature::Vaes, "Vaes" },
        { XsaveProcessorFeature::Avx512_Vpopcntdq, "Avx512_Vpopcntdq" },
        { XsaveProcessorFeature::Vpclmulqdq, "Vpclmulqdq" },
        { XsaveProcessorFeature::Avx512_Bf16, "Avx512_Bf16" },
        { XsaveProcessorFeature::Avx512_Vp2Intersect, "Avx512_Vp2Intersect" },
        { XsaveProcessorFeature::Avx512Fp16, "Avx512Fp16" },
        { XsaveProcessorFeature::Xfd, "Xfd" },
        { XsaveProcessorFeature::AmxTile, "AmxTile" },
        { XsaveProcessorFeature::AmxBf16, "AmxBf16" },
        { XsaveProcessorFeature::AmxInt8, "AmxInt8" },
        { XsaveProcessorFeature::AvxVnni, "AvxVnni" },
        { XsaveProcessorFeature::SentinelAmdXsave, "SentinelAmdXsave" },
    });
// Enums
// _____

// _____
// Structs
struct Attachment {
    AttachmentType Type;
    std::string Path;
    CachingMode CachingMode;
    bool ReadOnly;
    bool SupportCompressedVolumes;
    bool AlwaysAllowSparseFiles;
    bool SupportEncryptedFiles;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Attachment, Type, Path, CachingMode,
    ReadOnly, SupportCompressedVolumes, AlwaysAllowSparseFiles,
    SupportEncryptedFiles)

struct WorkerExit {
    uint32_t ExitCode;
    WorkerExitType Type;
    WorkerExitDetail Detail;
    ExitInitiator Initiator;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    WorkerExit, ExitCode, Type, Detail, Initiator)

struct GuestCrash {
    std::vector<uint64_t> CrashParameters;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(GuestCrash, CrashParameters)

struct TripleFault {
    uint64_t ErrorType;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(TripleFault, ErrorType)

struct InjectNonMaskableInterrupt { };
NLOHMANN_DEFINE_EMPTY_STRUCT(InjectNonMaskableInterrupt)

struct OperationFailure {
    OperationFailureDetail Detail;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(OperationFailure, Detail)

struct SystemExit {
    SystemExitDetail Detail;
    ExitInitiator Initiator;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(SystemExit, Detail, Initiator)

struct VirtualDeviceFailure {
    VirtualDeviceFailureDetail Detail;
    std::string Name;
    Guid DeviceId;
    Guid InstanceId;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    VirtualDeviceFailure, Detail, Name, DeviceId, InstanceId)

struct AttributionRecord {
    WorkerExit WorkerExit;
    GuestCrash GuestCrash;
    TripleFault TripleFault;
    InjectNonMaskableInterrupt InjectNonMaskableInterrupt;
    OperationFailure OperationFailure;
    SystemExit SystemExit;
    VirtualDeviceFailure VirtualDeviceFailure;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(AttributionRecord, WorkerExit, GuestCrash,
    TripleFault, InjectNonMaskableInterrupt, OperationFailure, SystemExit,
    VirtualDeviceFailure)

struct Version {
    uint32_t Major;
    uint32_t Minor;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Version, Major, Minor)

struct BasicInformation {
    std::vector<Version> SupportedSchemaVersions;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(BasicInformation, SupportedSchemaVersions)

struct Battery { };
NLOHMANN_DEFINE_EMPTY_STRUCT(Battery)

struct UefiBootEntry {
    UefiBootDevice DeviceType;
    std::string DevicePath;
    uint16_t DiskNumber;
    std::string OptionalData;
    std::string VmbFsRootPath;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(UefiBootEntry, DeviceType, DevicePath,
    DiskNumber, OptionalData, VmbFsRootPath)

struct Uefi {
    bool EnableDebugger;
    Guid SecureBootTemplateId;
    ApplySecureBootTemplateType ApplySecureBootTemplate;
    UefiBootEntry BootThis;
    SerialConsole Console;
    bool StopOnBootFailure;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Uefi, EnableDebugger, SecureBootTemplateId,
    ApplySecureBootTemplate, BootThis, Console, StopOnBootFailure)

struct LinuxKernelDirect {
    std::string KernelFilePath;
    std::string InitRdPath;
    std::string KernelCmdLine;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    LinuxKernelDirect, KernelFilePath, InitRdPath, KernelCmdLine)

struct Chipset {
    Uefi Uefi;
    bool IsNumLockDisabled;
    std::string BaseBoardSerialNumber;
    std::string ChassisSerialNumber;
    std::string ChassisAssetTag;
    bool EnableHibernation;
    bool UseUtc;
    LinuxKernelDirect LinuxKernelDirect;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Chipset, Uefi, IsNumLockDisabled,
    BaseBoardSerialNumber, ChassisSerialNumber, ChassisAssetTag,
    EnableHibernation, UseUtc, LinuxKernelDirect)

struct CimMount {
    std::string ImagePath;
    std::string FileSystemName;
    Guid VolumeGuid;
    uint32_t MountFlags;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    CimMount, ImagePath, FileSystemName, VolumeGuid, MountFlags)

struct CloseHandle {
    StdHandle Handle;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(CloseHandle, Handle)

struct Layer {
    Guid Id;
    std::string Path;
    PathType PathType;
    CacheMode Cache;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Layer, Id, Path, PathType, Cache)

struct CombinedLayers {
    std::vector<Layer> Layers;
    std::string ScratchPath;
    std::string ContainerRootPath;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    CombinedLayers, Layers, ScratchPath, ContainerRootPath)

struct ComPort {
    std::string NamedPipe;
    bool OptimizeForDebugger;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ComPort, NamedPipe, OptimizeForDebugger)

struct GuestOs {
    std::string HostName;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(GuestOs, HostName)

struct StorageQoS {
    uint64_t IopsMaximum;
    uint64_t BandwidthMaximum;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(StorageQoS, IopsMaximum, BandwidthMaximum)

struct Storage {
    std::vector<Layer> Layers;
    std::string Path;
    StorageQoS QoS;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Storage, Layers, Path, QoS)

struct MappedDirectory {
    std::string HostPath;
    PathType HostPathType;
    std::string ContainerPath;
    bool ReadOnly;
    bool SupportCloudFiles;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(MappedDirectory, HostPath, HostPathType,
    ContainerPath, ReadOnly, SupportCloudFiles)

struct MappedPipe {
    std::string ContainerPipeName;
    std::string HostPath;
    MappedPipePathType HostPathType;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    MappedPipe, ContainerPipeName, HostPath, HostPathType)

struct Container_Memory {
    uint64_t SizeInMB;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Container_Memory, SizeInMB)

struct Container_Processor {
    uint32_t Count;
    int64_t Weight;
    int64_t Maximum;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Container_Processor, Count, Weight, Maximum)

struct Networking {
    bool AllowUnqualifiedDnsQuery;
    std::string DnsSearchList;
    std::string NetworkSharedContainerName;
    std::string NetworkNamespaceGuid;
    std::vector<Guid> NetworkAdapters;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Networking, AllowUnqualifiedDnsQuery,
    DnsSearchList, NetworkSharedContainerName, NetworkNamespaceGuid,
    NetworkAdapters)

struct HvSocketServiceConfig {
    std::string BindSecurityDescriptor;
    std::string ConnectSecurityDescriptor;
    bool AllowWildcardBinds;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(HvSocketServiceConfig,
    BindSecurityDescriptor, ConnectSecurityDescriptor, AllowWildcardBinds)

struct HvSocketSystemConfig {
    std::string DefaultBindSecurityDescriptor;
    std::string DefaultConnectSecurityDescriptor;
    std::map<Guid, HvSocketServiceConfig> ServiceTable;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(HvSocketSystemConfig,
    DefaultBindSecurityDescriptor, DefaultConnectSecurityDescriptor,
    ServiceTable)

struct ContainerCredentialGuardHvSocketServiceConfig {
    Guid ServiceId;
    HvSocketServiceConfig ServiceConfig;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ContainerCredentialGuardHvSocketServiceConfig, ServiceId, ServiceConfig)

struct Container_HvSocket {
    HvSocketSystemConfig Config;
    bool EnablePowerShellDirect;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    Container_HvSocket, Config, EnablePowerShellDirect)

struct ContainerCredentialGuardState {
    std::string Cookie;
    std::string RpcEndpoint;
    ContainerCredentialGuardTransport Transport;
    std::string CredentialSpec;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ContainerCredentialGuardState, Cookie,
    RpcEndpoint, Transport, CredentialSpec)

struct RegistryKey {
    RegistryHive Hive;
    std::string Name;
    bool Volatile;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RegistryKey, Hive, Name, Volatile)

struct RegistryValue {
    RegistryKey Key;
    std::string Name;
    RegistryValueType Type;
    std::string StringValue;
    std::vector<uint8_t> BinaryValue;
    uint32_t DWordValue;
    uint64_t QWordValue;
    uint32_t CustomType;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RegistryValue, Key, Name, Type, StringValue,
    BinaryValue, DWordValue, QWordValue, CustomType)

struct RegistryChanges {
    std::vector<RegistryValue> AddValues;
    std::vector<RegistryKey> DeleteKeys;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RegistryChanges, AddValues, DeleteKeys)

struct Device {
    DeviceType Type;
    Guid InterfaceClassGuid;
    std::string LocationPath;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    Device, Type, InterfaceClassGuid, LocationPath)

struct InterfaceClass {
    InterfaceClassType type;
    Guid identifier;
    bool recurse;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(InterfaceClass, type, identifier, recurse)

struct DeviceCategory {
    std::string name;
    std::vector<InterfaceClass> interface_class;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(DeviceCategory, name, interface_class)

struct JobCpu {
    uint32_t rate;
    uint32_t weight;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(JobCpu, rate, weight)

struct JobMemory {
    uint64_t limit;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(JobMemory, limit)

struct JobSystemRoot {
    std::string path;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(JobSystemRoot, path)

struct JobNamespace {
    JobCpu cpu;
    JobMemory memory;
    JobSystemRoot systemroot;
    JobTerminationPolicy terminationpolicy;
    bool threadimpersonation;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(JobNamespace, cpu, memory, systemroot,
    terminationpolicy, threadimpersonation)

struct ContainersDef_BatchedBinding {
    std::string filepath;
    std::vector<std::string> bindingroots;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ContainersDef_BatchedBinding, filepath, bindingroots)

struct FilesystemLayer {
    Guid identifier;
    std::string path;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(FilesystemLayer, identifier, path)

struct FilesystemNamespace {
    std::string path;
    FilesystemIsolationMode isolation;
    FilesystemNestingMode nesting;
    std::vector<FilesystemLayer> layer;
    std::vector<ContainersDef_BatchedBinding> bindings;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    FilesystemNamespace, path, isolation, nesting, layer, bindings)

struct MountManagerMountPoint {
    std::string name;
    std::string path;
};

NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(MountManagerMountPoint, name, path)
struct MountManagerNamespace {
    std::vector<MountManagerMountPoint> mount_point;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(MountManagerNamespace, mount_point)

struct NamedPipeSymlink {
    std::string name;
    std::string path;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(NamedPipeSymlink, name, path)

struct NamedPipeNamespace {
    std::vector<NamedPipeSymlink> symlink;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(NamedPipeNamespace, symlink)

struct ObjectSymlink {
    std::string name;
    std::string path;
    ObjectSymlinkScope scope;
    std::string pathtoclone;
    uint32_t access_mask;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ObjectSymlink, name, path, scope, pathtoclone, access_mask)

struct ObjectDirectory {
    std::string name;
    std::string clonesd;
    ObjectDirectoryShadow shadow;
    std::vector<ObjectSymlink> symlink;
    std::vector<ObjectDirectory> objdir;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ObjectDirectory, name, clonesd, shadow, symlink, objdir)

struct ObjectNamespace {
    ObjectDirectoryShadow shadow;
    std::vector<ObjectSymlink> symlink;
    std::vector<ObjectDirectory> objdir;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ObjectNamespace, shadow, symlink, objdir)

struct RegistryDeleteKey {
    std::string name;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RegistryDeleteKey, name)

struct RegistryFlushState {
    bool Enabled;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RegistryFlushState, Enabled)

struct RegistryLayer {
    std::string hosthive;
    std::string filepath;
    Guid identifier;
    bool readonly;
    bool immutable;
    bool inherittrustclass;
    bool trustedhive;
    bool writethrough;
    uint64_t fileaccesstoken;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RegistryLayer, hosthive, filepath,
    identifier, readonly, immutable, inherittrustclass, trustedhive,
    writethrough, fileaccesstoken)

struct RegistryMakeValue {
    std::string name;
    std::string data_multistring;
    uint32_t data_dword;
    std::string data_string;
    std::vector<uint8_t> data_binary;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RegistryMakeValue, name, data_multistring,
    data_dword, data_string, data_binary)

struct RegistryMakeKey {
    std::string name;
    std::string clonesd;
    std::vector<RegistryMakeKey> mkkey;
    std::vector<RegistryMakeValue> mkvalue;
    bool volatileProperty;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    RegistryMakeKey, name, clonesd, mkkey, mkvalue, volatileProperty)

struct RegistryHiveStack {
    std::string hive;
    std::vector<RegistryLayer> layer;
    std::vector<RegistryMakeKey> mkkey;
    std::vector<RegistryDeleteKey> delkey;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    RegistryHiveStack, hive, layer, mkkey, delkey)

struct RegistryRedirectionNode {
    std::string containerpath;
    std::string hostpath;
    std::string hivestack;
    uint32_t access_mask;
    bool trustedhive;
    bool exitnode;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RegistryRedirectionNode, containerpath,
    hostpath, hivestack, access_mask, trustedhive, exitnode)

struct RegistrySymlink {
    std::string key;
    std::string target;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RegistrySymlink, key, target)

struct RegistryNamespace {
    std::vector<RegistrySymlink> symlink;
    std::vector<RegistryRedirectionNode> redirectionnode;
    std::vector<RegistryHiveStack> hivestack;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    RegistryNamespace, symlink, redirectionnode, hivestack)

struct NetworkNamespace {
    std::string compartment;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(NetworkNamespace, compartment)

struct DeviceInstance {
    std::string id;
    std::string location_path;
    std::string port_name;
    std::vector<InterfaceClass> interface_class;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    DeviceInstance, id, location_path, port_name, interface_class)

struct DeviceNamespace {
    bool requires_driverstore;
    std::vector<DeviceCategory> device_category;
    std::vector<DeviceInstance> device_instance;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    DeviceNamespace, requires_driverstore, device_category, device_instance)

struct HostFiles {
    std::string base_image_path;
    std::string sandbox_path;
    std::vector<std::string> file;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    HostFiles, base_image_path, sandbox_path, file)

struct Namespace {
    JobNamespace job;
    FilesystemNamespace filesystem;
    MountManagerNamespace mountmgr;
    NamedPipeNamespace namedpipe;
    ObjectNamespace ob;
    RegistryNamespace registry;
    NetworkNamespace network;
    DeviceNamespace device;
    HostFiles hostfiles;
};

NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Namespace, job, filesystem, mountmgr,
    namedpipe, ob, registry, network, device, hostfiles)
struct DeviceExtension {
    DeviceCategory device_category;
    Namespace DeviceNamespaceProperty;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    DeviceExtension, device_category, DeviceNamespaceProperty)

struct ContainersDef_Device {
    std::vector<DeviceExtension> device_extension;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ContainersDef_Device, device_extension)

struct Container {
    GuestOs GuestOs;
    Storage Storage;
    std::vector<MappedDirectory> MappedDirectories;
    std::vector<MappedPipe> MappedPipes;
    Container_Memory Memory;
    Container_Processor Processor;
    Networking Networking;
    Container_HvSocket HvSocket;
    ContainerCredentialGuardState ContainerCredentialGuard;
    RegistryChanges RegistryChanges;
    std::vector<Device> AssignedDevices;
    ContainersDef_Device AdditionalDeviceNamespace;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Container, GuestOs, Storage,
    MappedDirectories, MappedPipes, Memory, Processor, Networking, HvSocket,
    ContainerCredentialGuard, RegistryChanges, AssignedDevices,
    AdditionalDeviceNamespace)

struct VirtualMachine_Memory {
    uint64_t SizeInMB;
    bool AllowOvercommit;
    MemoryBackingPageSize BackingPageSize;
    uint32_t FaultClusterSizeShift;
    uint32_t DirectMapFaultClusterSizeShift;
    bool PinBackingPages;
    bool ForbidSmallBackingPages;
    bool EnableHotHint;
    bool EnableColdHint;
    bool EnableColdDiscardHint;
    bool EnableDeferredCommit;
    uint64_t LowMmioGapInMB;
    uint64_t HighMmioBaseInMB;
    uint64_t HighMmioGapInMB;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualMachine_Memory, SizeInMB,
    AllowOvercommit, BackingPageSize, FaultClusterSizeShift,
    DirectMapFaultClusterSizeShift, PinBackingPages, ForbidSmallBackingPages,
    EnableHotHint, EnableColdHint, EnableColdDiscardHint, EnableDeferredCommit,
    LowMmioGapInMB, HighMmioBaseInMB, HighMmioGapInMB)

struct ProcessorFeatureSet {
    std::vector<ProcessorFeature> ProcessorFeatures;
    std::vector<XsaveProcessorFeature> XsaveProcessorFeatures;
    ProcessorFeatureSetMode ProcessorFeatureSetMode;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ProcessorFeatureSet, ProcessorFeatures,
    XsaveProcessorFeatures, ProcessorFeatureSetMode)

struct CpuGroup {
    Guid Id;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(CpuGroup, Id)

struct VirtualMachine_Processor {
    uint32_t Count;
    uint64_t Limit;
    uint64_t Weight;
    uint64_t Reservation;
    uint32_t MaximumFrequencyMHz;
    bool ExposeVirtualizationExtensions;
    bool EnablePerfmonPmu;
    bool EnablePerfmonArchPmu;
    bool EnablePerfmonPebs;
    bool EnablePerfmonLbr;
    bool EnablePerfmonIpt;
    bool EnablePageShattering;
    bool DisableSpeculationControls;
    ProcessorFeatureSet ProcessorFeatureSet;
    CpuGroup CpuGroup;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualMachine_Processor, Count, Limit,
    Weight, Reservation, MaximumFrequencyMHz, ExposeVirtualizationExtensions,
    EnablePerfmonPmu, EnablePerfmonArchPmu, EnablePerfmonPebs, EnablePerfmonLbr,
    EnablePerfmonIpt, EnablePageShattering, DisableSpeculationControls,
    ProcessorFeatureSet, CpuGroup)

struct Topology {
    VirtualMachine_Memory Memory;
    VirtualMachine_Processor Processor;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Topology, Memory, Processor)

struct VirtioSerialPort {
    std::string NamedPipe;
    std::string Name;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtioSerialPort, NamedPipe, Name)

struct VirtioSerial {
    std::map<uint32_t, VirtioSerialPort> Ports;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtioSerial, Ports)

struct Scsi {
    std::map<uint32_t, Attachment> Attachments;
    bool DisableInterruptBatching;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Scsi, Attachments, DisableInterruptBatching)

struct VirtualPMemMapping {
    std::string HostPath;
    VirtualPMemImageFormat ImageFormat;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualPMemMapping, HostPath, ImageFormat)

struct VirtualPMemDevice {
    std::string HostPath;
    bool ReadOnly;
    VirtualPMemImageFormat ImageFormat;
    uint64_t SizeBytes;
    std::map<uint64_t, VirtualPMemMapping> Mappings;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    VirtualPMemDevice, HostPath, ReadOnly, ImageFormat, SizeBytes, Mappings)

struct VirtualPMemController {
    std::map<uint8_t, VirtualPMemDevice> Devices;
    uint8_t MaximumCount;
    uint64_t MaximumSizeBytes;
    VirtualPMemBackingType Backing;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    VirtualPMemController, Devices, MaximumCount, MaximumSizeBytes, Backing)

struct IovSettings {
    uint32_t OffloadWeight;
    uint32_t QueuePairsRequested;
    InterruptModerationMode InterruptModeration;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    IovSettings, OffloadWeight, QueuePairsRequested, InterruptModeration)

struct NetworkAdapter {
    Guid EndpointId;
    MacAddress MacAddress;
    Guid InstanceId;
    bool DisableInterruptBatching;
    IovSettings IovSettings;
    StateOverride ConnectionState;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(NetworkAdapter, EndpointId, MacAddress,
    InstanceId, DisableInterruptBatching, IovSettings, ConnectionState)

struct RdpConnectionOptions {
    std::vector<std::string> AccessSids;
    std::string NamedPipe;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(RdpConnectionOptions, AccessSids, NamedPipe)

struct VideoMonitor {
    uint16_t HorizontalResolution;
    uint16_t VerticalResolution;
    RdpConnectionOptions ConnectionOptions;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    VideoMonitor, HorizontalResolution, VerticalResolution, ConnectionOptions)

struct Keyboard { };
NLOHMANN_DEFINE_EMPTY_STRUCT(Keyboard)

struct Mouse { };
NLOHMANN_DEFINE_EMPTY_STRUCT(Mouse)

struct VirtualMachine_HvSocket {
    HvSocketSystemConfig HvSocketConfig;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualMachine_HvSocket, HvSocketConfig)

struct EnhancedModeVideo {
    RdpConnectionOptions ConnectionOptions;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(EnhancedModeVideo, ConnectionOptions)

struct WindowsCrashReporting {
    std::string DumpFileName;
    int64_t MaxDumpSize;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    WindowsCrashReporting, DumpFileName, MaxDumpSize)

struct GuestCrashReporting {
    WindowsCrashReporting WindowsCrashSettings;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(GuestCrashReporting, WindowsCrashSettings)

struct VirtualSmbShareOptions {
    bool ReadOnly;
    bool ShareRead;
    bool CacheIo;
    bool NoOplocks;
    bool TakeBackupPrivilege;
    bool UseShareRootIdentity;
    bool NoDirectmap;
    bool NoLocks;
    bool NoDirnotify;
    bool VmSharedMemory;
    bool RestrictFileAccess;
    bool ForceLevelIIOplocks;
    bool ReparseBaseLayer;
    bool PseudoOplocks;
    bool NonCacheIo;
    bool PseudoDirnotify;
    bool SingleFileMapping;
    bool SupportCloudFiles;
    bool FilterEncryptionAttributes;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualSmbShareOptions, ReadOnly, ShareRead,
    CacheIo, NoOplocks, TakeBackupPrivilege, UseShareRootIdentity, NoDirectmap,
    NoLocks, NoDirnotify, VmSharedMemory, RestrictFileAccess,
    ForceLevelIIOplocks, ReparseBaseLayer, PseudoOplocks, NonCacheIo,
    PseudoDirnotify, SingleFileMapping, SupportCloudFiles,
    FilterEncryptionAttributes)

struct VirtualSmbShare {
    std::string Name;
    std::string Path;
    std::vector<std::string> AllowedFiles;
    VirtualSmbShareOptions Options;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    VirtualSmbShare, Name, Path, AllowedFiles, Options)

struct VirtualSmb {
    std::vector<VirtualSmbShare> Shares;
    int64_t DirectFileMappingInMB;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualSmb, Shares, DirectFileMappingInMB)

struct Plan9Share {
    std::string Name;
    std::string AccessName;
    std::string Path;
    uint32_t Port;
    std::vector<std::string> AllowedFiles;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    Plan9Share, Name, AccessName, Path, Port, AllowedFiles)

struct Plan9 {
    std::vector<Plan9Share> Shares;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Plan9, Shares)

struct FlexibleIoDevice {
    Guid EmulatorId;
    FlexibleIoDeviceHostingModel HostingModel;
    std::vector<std::string> Configuration;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    FlexibleIoDevice, EmulatorId, HostingModel, Configuration)

struct SharedMemoryRegion {
    std::string SectionName;
    uint64_t StartOffset;
    uint64_t Length;
    bool AllowGuestWrite;
    bool HiddenFromGuest;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(SharedMemoryRegion, SectionName, StartOffset,
    Length, AllowGuestWrite, HiddenFromGuest)

struct SharedMemoryConfiguration {
    std::vector<SharedMemoryRegion> Regions;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(SharedMemoryConfiguration, Regions)

struct VirtualPciFunction {
    std::string DeviceInstancePath;
    uint16_t VirtualFunction;
    bool AllowDirectTranslatedP2P;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualPciFunction, DeviceInstancePath,
    VirtualFunction, AllowDirectTranslatedP2P)

struct VirtualPciDevice {
    std::vector<VirtualPciFunction> Functions;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualPciDevice, Functions)

struct Devices {
    std::map<uint32_t, ComPort> ComPorts;
    VirtioSerial VirtioSerial;
    std::map<std::string, Scsi> Scsi;
    VirtualPMemController VirtualPMem;
    std::map<std::string, NetworkAdapter> NetworkAdapters;
    VideoMonitor VideoMonitor;
    Keyboard Keyboard;
    Mouse Mouse;
    VirtualMachine_HvSocket HvSocket;
    EnhancedModeVideo EnhancedModeVideo;
    GuestCrashReporting GuestCrashReporting;
    VirtualSmb VirtualSmb;
    Plan9 Plan9;
    Battery Battery;
    std::map<std::string, FlexibleIoDevice> FlexibleIov;
    SharedMemoryConfiguration SharedMemory;
    std::map<std::string, VirtualPciDevice> VirtualPci;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Devices, ComPorts, VirtioSerial, Scsi,
    VirtualPMem, NetworkAdapters, VideoMonitor, Keyboard, Mouse, HvSocket,
    EnhancedModeVideo, GuestCrashReporting, VirtualSmb, Plan9, Battery,
    FlexibleIov, SharedMemory, VirtualPci)

struct Heartbeat { };
NLOHMANN_DEFINE_EMPTY_STRUCT(Heartbeat)

struct Shutdown { };
NLOHMANN_DEFINE_EMPTY_STRUCT(Shutdown)

struct Timesync { };
NLOHMANN_DEFINE_EMPTY_STRUCT(Timesync)

struct KvpExchange {
    StateOverride EnableHostOSInfoKvpItems;
    std::map<std::string, std::string> EntriesToBeAdded;
    std::vector<std::string> EntriesToBeRemoved;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    KvpExchange, EnableHostOSInfoKvpItems, EntriesToBeAdded, EntriesToBeRemoved)

struct Services {
    Heartbeat Heartbeat;
    Shutdown Shutdown;
    Timesync Timesync;
    KvpExchange KvpExchange;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    Services, Heartbeat, Shutdown, Timesync, KvpExchange)

struct GuestState {
    std::string GuestStateFilePath;
    std::string RuntimeStateFilePath;
    bool ForceTransientState;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    GuestState, GuestStateFilePath, RuntimeStateFilePath, ForceTransientState)

struct RestoreState {
    std::string SaveStateFilePath;
    std::string TemplateSystemId;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    RestoreState, SaveStateFilePath, TemplateSystemId)

struct GuestConnection {
    bool UseVsock;
    bool UseConnectedSuspend;
    bool UseHostTimeZone;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    GuestConnection, UseVsock, UseConnectedSuspend, UseHostTimeZone)

struct VirtualMachine {
    Version Version;
    bool StopOnReset;
    Chipset Chipset;
    Topology ComputeTopology;
    Devices Devices;
    Services Services;
    GuestState GuestState;
    RestoreState RestoreState;
    RegistryChanges RegistryChanges;
    StorageQoS StorageQoS;
    GuestConnection GuestConnection;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualMachine, Version, StopOnReset,
    Chipset, ComputeTopology, Devices, Services, GuestState, RestoreState,
    RegistryChanges, StorageQoS, GuestConnection)

struct ComputeSystem {
    std::string Owner;
    Version SchemaVersion;
    std::string HostingSystemId;
    nlohmann::json HostedSystem;
    Container Container;
    VirtualMachine VirtualMachine;
    bool ShouldTerminateOnLastHandleClosed;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ComputeSystem, Owner, SchemaVersion,
    HostingSystemId, HostedSystem, Container, VirtualMachine,
    ShouldTerminateOnLastHandleClosed)

struct ComputeSystemProperties {
    std::string Id;
    std::string Name;
    SystemType SystemType;
    State State;
    std::string Owner;
    Guid RuntimeId;
    OsType RuntimeOsType;
    std::string HostingSystemId;
    bool IsDummy;
    std::string ObRoot;
    std::string RuntimeTemplateId;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ComputeSystemProperties, Id, Name,
    SystemType, State, Owner, RuntimeId, RuntimeOsType, HostingSystemId,
    IsDummy, ObRoot, RuntimeTemplateId)

struct ConsoleImage {
    std::vector<uint8_t> Image;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ConsoleImage, Image)

struct ConsoleImageQuery {
    uint16_t Width;
    uint16_t Height;
    uint32_t Flags;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ConsoleImageQuery, Width, Height, Flags)

struct ConsoleSize {
    uint16_t Height;
    uint16_t Width;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ConsoleSize, Height, Width)

struct ContainerCredentialGuardAddInstanceRequest {
    std::string Id;
    std::string CredentialSpec;
    ContainerCredentialGuardTransport Transport;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ContainerCredentialGuardAddInstanceRequest, Id, CredentialSpec, Transport)

struct ContainerCredentialGuardInstance {
    std::string Id;
    ContainerCredentialGuardState CredentialGuard;
    ContainerCredentialGuardHvSocketServiceConfig HvSocketConfig;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ContainerCredentialGuardInstance, Id, CredentialGuard, HvSocketConfig)

struct ContainerCredentialGuardOperationRequest {
    ContainerCredentialGuardModifyOperation Operation;
    nlohmann::json OperationDetails;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ContainerCredentialGuardOperationRequest, Operation, OperationDetails)

struct ContainerCredentialGuardRemoveInstanceRequest {
    std::string Id;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ContainerCredentialGuardRemoveInstanceRequest, Id)

struct ContainerCredentialGuardSystemInfo {
    std::vector<ContainerCredentialGuardInstance> Instances;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ContainerCredentialGuardSystemInfo, Instances)

struct ContainersDef_Container {
    Namespace ContainerNamespace;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ContainersDef_Container, ContainerNamespace)

struct CpuGroupAffinity {
    uint32_t LogicalProcessorCount;
    std::vector<uint32_t> LogicalProcessors;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    CpuGroupAffinity, LogicalProcessorCount, LogicalProcessors)

struct CpuGroupProperty {
    uint32_t PropertyCode;
    uint64_t PropertyValue;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    CpuGroupProperty, PropertyCode, PropertyValue)

struct CpuGroupConfig {
    Guid GroupId;
    CpuGroupAffinity Affinity;
    std::vector<CpuGroupProperty> GroupProperties;
    uint64_t HypervisorGroupId;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    CpuGroupConfig, GroupId, Affinity, GroupProperties, HypervisorGroupId)

struct CpuGroupConfigurations {
    std::vector<CpuGroupConfig> CpuGroups;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(CpuGroupConfigurations, CpuGroups)

struct CrashOptions {
    CrashType Type;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(CrashOptions, Type)

struct WindowsCrashReport {
    std::string DumpFile;
    uint32_t OsMajorVersion;
    uint32_t OsMinorVersion;
    uint32_t OsBuildNumber;
    uint32_t OsServicePackMajorVersion;
    uint32_t OsServicePackMinorVersion;
    uint32_t OsSuiteMask;
    uint32_t OsProductType;
    int32_t Status;
    WindowsCrashPhase FinalPhase;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(WindowsCrashReport, DumpFile, OsMajorVersion,
    OsMinorVersion, OsBuildNumber, OsServicePackMajorVersion,
    OsServicePackMinorVersion, OsSuiteMask, OsProductType, Status, FinalPhase)

struct CrashReport {
    std::string SystemId;
    Guid ActivityId;
    WindowsCrashReport WindowsCrashInfo;
    std::vector<uint64_t> CrashParameters;
    std::string CrashLog;
    int32_t Status;
    uint32_t PreOSId;
    bool CrashStackUnavailable;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(CrashReport, SystemId, ActivityId,
    WindowsCrashInfo, CrashParameters, CrashLog, Status, PreOSId,
    CrashStackUnavailable)

struct CreateGroupOperation {
    Guid GroupId;
    uint32_t LogicalProcessorCount;
    std::vector<uint32_t> LogicalProcessors;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    CreateGroupOperation, GroupId, LogicalProcessorCount, LogicalProcessors)

struct DeleteGroupOperation {
    Guid GroupId;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(DeleteGroupOperation, GroupId)

struct EventData {
    EventDataType Type;
    std::string Value;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(EventData, Type, Value)

struct ErrorEvent {
    std::string Message;
    std::string StackTrace;
    Guid Provider;
    uint16_t EventId;
    uint32_t Flags;
    std::string Source;
    std::vector<EventData> SourceData;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ErrorEvent, Message, StackTrace, Provider,
    EventId, Flags, Source, SourceData)

struct ExportLayerOptions {
    bool IsWritableLayer;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ExportLayerOptions, IsWritableLayer)

struct GpuConfiguration {
    GpuAssignmentMode AssignmentMode;
    std::map<std::string, uint16_t> AssignmentRequest;
    bool AllowVendorExtension;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    GpuConfiguration, AssignmentMode, AssignmentRequest, AllowVendorExtension)

struct GuestConnectionInfo {
    std::vector<Version> SupportedSchemaVersions;
    uint32_t ProtocolVersion;
    nlohmann::json GuestDefinedCapabilities;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(GuestConnectionInfo, SupportedSchemaVersions,
    ProtocolVersion, GuestDefinedCapabilities)

struct GuestModifySettingRequest {
    ModifyResourceType ResourceType;
    ModifyRequestType RequestType;
    nlohmann::json Settings;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    GuestModifySettingRequest, ResourceType, RequestType, Settings)

struct HostedSystem {
    Version SchemaVersion;
    Container Container;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(HostedSystem, SchemaVersion, Container)

struct HostProcessorModificationRequest {
    ModifyServiceOperation Operation;
    nlohmann::json OperationDetails;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    HostProcessorModificationRequest, Operation, OperationDetails)

struct HvSocketAddress {
    Guid LocalAddress;
    Guid ParentAddress;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(HvSocketAddress, LocalAddress, ParentAddress)

struct IdleProcessorsRequest {
    uint32_t IdleProcessorCount;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(IdleProcessorsRequest, IdleProcessorCount)

struct IntegrationComponentStatus {
    bool IsEnabled;
    IntegrationComponentOperationalState State;
    IntegrationComponentOperatingStateReason Reason;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    IntegrationComponentStatus, IsEnabled, State, Reason)

struct KvpQuery {
    KvpSource Source;
    std::vector<std::string> Keys;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(KvpQuery, Source, Keys)

struct LayerData {
    Version SchemaVersion;
    std::vector<Layer> Layers;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(LayerData, SchemaVersion, Layers)

struct Subnode {
    SubnodeType Type;
    uint64_t Id;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Subnode, Type, Id)

struct LogicalProcessor {
    uint32_t LpIndex;
    uint8_t NodeNumber;
    uint32_t PackageId;
    uint32_t CoreId;
    int32_t RootVpIndex;
    std::vector<Subnode> Subnodes;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(LogicalProcessor, LpIndex, NodeNumber,
    PackageId, CoreId, RootVpIndex, Subnodes)

struct MappedVirtualDisk {
    std::string ContainerPath;
    uint8_t Lun;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(MappedVirtualDisk, ContainerPath, Lun)

struct VmMemory {
    int32_t AvailableMemory;
    int32_t AvailableMemoryBuffer;
    uint64_t ReservedMemory;
    uint64_t AssignedMemory;
    bool SlpActive;
    bool BalancingEnabled;
    bool DmOperationInProgress;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VmMemory, AvailableMemory,
    AvailableMemoryBuffer, ReservedMemory, AssignedMemory, SlpActive,
    BalancingEnabled, DmOperationInProgress)

struct VirtualNodeInfo {
    uint8_t VirtualNodeIndex;
    uint8_t PhysicalNodeNumber;
    uint32_t VirtualProcessorCount;
    uint64_t MemoryUsageInPages;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VirtualNodeInfo, VirtualNodeIndex,
    PhysicalNodeNumber, VirtualProcessorCount, MemoryUsageInPages)

struct MemoryInformationForVm {
    uint8_t VirtualNodeCount;
    VmMemory VirtualMachineMemory;
    std::vector<VirtualNodeInfo> VirtualNodes;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(MemoryInformationForVm, VirtualNodeCount,
    VirtualMachineMemory, VirtualNodes)

struct MemoryStats {
    uint64_t MemoryUsageCommitBytes;
    uint64_t MemoryUsageCommitPeakBytes;
    uint64_t MemoryUsagePrivateWorkingSetBytes;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(MemoryStats, MemoryUsageCommitBytes,
    MemoryUsageCommitPeakBytes, MemoryUsagePrivateWorkingSetBytes)

struct ModificationRequest {
    ModifyPropertyType PropertyType;
    nlohmann::json Settings;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ModificationRequest, PropertyType, Settings)

struct ModifySettingRequest {
    std::string ResourcePath;
    ModifyRequestType RequestType;
    nlohmann::json Settings;
    nlohmann::json GuestRequest;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ModifySettingRequest, ResourcePath, RequestType, Settings, GuestRequest)

struct OperationFailureInfo {
    int32_t Result;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(OperationFailureInfo, Result)

struct OperationInfo {
    OperationType Operation;
    std::string StartTimestamp;
    std::string EndTimestamp;
    OperationFailureInfo FailureInfo;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    OperationInfo, Operation, StartTimestamp, EndTimestamp, FailureInfo)

struct OperationNotificationInfo { };
NLOHMANN_DEFINE_EMPTY_STRUCT(OperationNotificationInfo)

struct OperationProgress { };
NLOHMANN_DEFINE_EMPTY_STRUCT(OperationProgress)

struct OsLayerOptions {
    OsLayerType Type;
    bool DisableCiCacheOptimization;
    bool SkipUpdateBcdForBoot;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    OsLayerOptions, Type, DisableCiCacheOptimization, SkipUpdateBcdForBoot)

struct PauseNotification {
    PauseReason Reason;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(PauseNotification, Reason)

struct PauseOptions {
    PauseSuspensionLevel SuspensionLevel;
    PauseNotification HostedNotification;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    PauseOptions, SuspensionLevel, HostedNotification)

struct ProcessDetails {
    uint32_t ProcessId;
    std::string ImageName;
    std::string CreateTimestamp;
    uint64_t UserTime100ns;
    uint64_t KernelTime100ns;
    uint64_t MemoryCommitBytes;
    uint64_t MemoryWorkingSetPrivateBytes;
    uint64_t MemoryWorkingSetSharedBytes;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ProcessDetails, ProcessId, ImageName,
    CreateTimestamp, UserTime100ns, KernelTime100ns, MemoryCommitBytes,
    MemoryWorkingSetPrivateBytes, MemoryWorkingSetSharedBytes)

struct ProcessModifyRequest {
    ModifyOperation Operation;
    ConsoleSize ConsoleSize;
    CloseHandle CloseHandle;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ProcessModifyRequest, Operation, ConsoleSize, CloseHandle)

struct ProcessorCapabilitiesInfo {
    std::vector<ProcessorFeature> ProcessorFeatures;
    std::vector<XsaveProcessorFeature> XsaveProcessorFeatures;
    uint64_t CacheLineFlushSize;
    uint64_t ImplementedPhysicalAddressBits;
    NonArchitecturalCoreSharing NonArchitecturalCoreSharing;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ProcessorCapabilitiesInfo, ProcessorFeatures,
    XsaveProcessorFeatures, CacheLineFlushSize, ImplementedPhysicalAddressBits,
    NonArchitecturalCoreSharing)

struct ProcessorLimits {
    uint64_t Limit;
    uint64_t Weight;
    uint64_t Reservation;
    uint32_t MaximumFrequencyMHz;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ProcessorLimits, Limit, Weight, Reservation, MaximumFrequencyMHz)

struct ProcessorStats {
    uint64_t TotalRuntime100ns;
    uint64_t RuntimeUser100ns;
    uint64_t RuntimeKernel100ns;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ProcessorStats, TotalRuntime100ns, RuntimeUser100ns, RuntimeKernel100ns)

struct ProcessorTopology {
    uint32_t LogicalProcessorCount;
    std::vector<LogicalProcessor> LogicalProcessors;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ProcessorTopology, LogicalProcessorCount, LogicalProcessors)

struct ProcessParameters {
    std::string ApplicationName;
    std::string CommandLine;
    std::vector<std::string> CommandArgs;
    std::string User;
    std::string WorkingDirectory;
    std::map<std::string, std::string> Environment;
    bool RestrictedToken;
    bool EmulateConsole;
    bool CreateStdInPipe;
    bool CreateStdOutPipe;
    bool CreateStdErrPipe;
    std::array<uint16_t, 2> ConsoleSize;
    bool UseExistingLogin;
    bool UseLegacyConsole;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(ProcessParameters, ApplicationName,
    CommandLine, CommandArgs, User, WorkingDirectory, Environment,
    RestrictedToken, EmulateConsole, CreateStdInPipe, CreateStdOutPipe,
    CreateStdErrPipe, ConsoleSize, UseExistingLogin, UseLegacyConsole)

struct ProcessStatus {
    uint32_t ProcessId;
    bool Exited;
    uint32_t ExitCode;
    int32_t LastWaitResult;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ProcessStatus, ProcessId, Exited, ExitCode, LastWaitResult)

struct StorageStats {
    uint64_t ReadCountNormalized;
    uint64_t ReadSizeBytes;
    uint64_t WriteCountNormalized;
    uint64_t WriteSizeBytes;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(StorageStats, ReadCountNormalized,
    ReadSizeBytes, WriteCountNormalized, WriteSizeBytes)

struct Statistics {
    std::string Timestamp;
    std::string ContainerStartTime;
    uint64_t Uptime100ns;
    ProcessorStats Processor;
    MemoryStats Memory;
    StorageStats Storage;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Statistics, Timestamp, ContainerStartTime,
    Uptime100ns, Processor, Memory, Storage)

struct SharedMemoryRegionInfo {
    std::string SectionName;
    uint64_t GuestPhysicalAddress;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    SharedMemoryRegionInfo, SectionName, GuestPhysicalAddress)

struct ResultError {
    int32_t Error;
    std::string ErrorMessage;
    std::vector<ErrorEvent> ErrorEvents;
    std::vector<AttributionRecord> Attribution;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ResultError, Error, ErrorMessage, ErrorEvents, Attribution)

struct PropertyResponse {
    ResultError Error;
    nlohmann::json Response;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(PropertyResponse, Error, Response)

struct Properties {
    std::string Id;
    SystemType SystemType;
    OsType RuntimeOsType;
    std::string Name;
    std::string Owner;
    Guid RuntimeId;
    std::string RuntimeTemplateId;
    State State;
    bool Stopped;
    NotificationType ExitType;
    MemoryInformationForVm Memory;
    Statistics Statistics;
    std::vector<ProcessDetails> ProcessList;
    bool TerminateOnLastHandleClosed;
    std::string HostingSystemId;
    std::vector<SharedMemoryRegionInfo> SharedMemoryRegionInfo;
    GuestConnectionInfo GuestConnectionInfo;
    std::map<std::string, PropertyResponse> PropertyResponses;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Properties, Id, SystemType, RuntimeOsType,
    Name, Owner, RuntimeId, RuntimeTemplateId, State, Stopped, ExitType, Memory,
    Statistics, ProcessList, TerminateOnLastHandleClosed, HostingSystemId,
    SharedMemoryRegionInfo, GuestConnectionInfo, PropertyResponses)

struct QoSCapabilities {
    bool ProcessorQoSSupported;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(QoSCapabilities, ProcessorQoSSupported)

struct SaveOptions {
    SaveType SaveType;
    std::string SaveStateFilePath;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(SaveOptions, SaveType, SaveStateFilePath)

struct Service_PropertyQuery {
    std::vector<GetPropertyType> PropertyTypes;
    std::map<std::string, nlohmann::json> PropertyQueries;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    Service_PropertyQuery, PropertyTypes, PropertyQueries)

struct ServiceProperties {
    std::vector<nlohmann::json> Properties;
    std::map<std::string, PropertyResponse> PropertyResponses;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ServiceProperties, Properties, PropertyResponses)

struct SetPropertyOperation {
    Guid GroupId;
    uint32_t PropertyCode;
    uint64_t PropertyValue;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    SetPropertyOperation, GroupId, PropertyCode, PropertyValue)

struct ShutdownOptions {
    ShutdownMechanism Mechanism;
    ShutdownType Type;
    bool Force;
    std::string Reason;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    ShutdownOptions, Mechanism, Type, Force, Reason)

struct SignalProcessOptions {
    ProcessSignal Signal;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(SignalProcessOptions, Signal)

struct System_PropertyQuery {
    std::vector<System_PropertyType> PropertyTypes;
    std::map<std::string, nlohmann::json> Queries;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(System_PropertyQuery, PropertyTypes, Queries)

struct SystemExitStatus {
    int32_t Status;
    NotificationType ExitType;
    std::vector<AttributionRecord> Attribution;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    SystemExitStatus, Status, ExitType, Attribution)

struct SystemProcessorModificationRequest {
    Guid GroupId;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(SystemProcessorModificationRequest, GroupId)

struct SystemQuery {
    std::vector<std::string> Ids;
    std::vector<std::string> Names;
    std::vector<SystemType> Types;
    std::vector<std::string> Owners;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(SystemQuery, Ids, Names, Types, Owners)

struct SystemTime {
    uint16_t Year;
    uint16_t Month;
    uint16_t DayOfWeek;
    uint16_t Day;
    uint16_t Hour;
    uint16_t Minute;
    uint16_t Second;
    uint16_t Milliseconds;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(
    SystemTime, Year, Month, DayOfWeek, Day, Hour, Minute, Second, Milliseconds)

struct TimeZoneInformation {
    int32_t Bias;
    std::string StandardName;
    SystemTime StandardDate;
    int32_t StandardBias;
    std::string DaylightName;
    SystemTime DaylightDate;
    int32_t DaylightBias;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(TimeZoneInformation, Bias, StandardName,
    StandardDate, StandardBias, DaylightName, DaylightDate, DaylightBias)

struct VmProcessorRequirements {
    std::vector<ProcessorFeature> ProcessorFeatures;
    std::vector<XsaveProcessorFeature> XsaveProcessorFeatures;
    uint64_t CacheLineFlushSize;
    uint64_t ImplementedPhysicalAddressBits;
    NonArchitecturalCoreSharing NonArchitecturalCoreSharing;
};
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(VmProcessorRequirements, ProcessorFeatures,
    XsaveProcessorFeatures, CacheLineFlushSize, ImplementedPhysicalAddressBits,
    NonArchitecturalCoreSharing)
// Structs
// _____

} // namespace hcs
