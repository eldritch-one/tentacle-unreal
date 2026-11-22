// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclDataStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclDataStatus() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDataState();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason();
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclDataStatus();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclDataState *************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclDataState;
static UEnum* ETclDataState_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclDataState.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclDataState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclDataState, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclDataState"));
	}
	return Z_Registration_Info_UEnum_ETclDataState.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclDataState>()
{
	return ETclDataState_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclDataState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Whether what Tentacle keeps (sign-ins, viewers, and their values) outlasts this run. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "NotReported.Comment", "/**\n\x09 * Tentacle hasn't said: no session has opened yet, or this version of\n\x09 * Tentacle doesn't report it. Never means the data is temporary.\n\x09 */" },
		{ "NotReported.Name", "ETclDataState::NotReported" },
		{ "NotReported.ToolTip", "Tentacle hasn't said: no session has opened yet, or this version of\nTentacle doesn't report it. Never means the data is temporary." },
		{ "Saved.Comment", "/** Saved in the data folder, so it outlasts this run. */" },
		{ "Saved.Name", "ETclDataState::Saved" },
		{ "Saved.ToolTip", "Saved in the data folder, so it outlasts this run." },
		{ "Temporary.Comment", "/** Kept in memory only: Tentacle works, but nothing it keeps is saved this session. */" },
		{ "Temporary.Name", "ETclDataState::Temporary" },
		{ "Temporary.ToolTip", "Kept in memory only: Tentacle works, but nothing it keeps is saved this session." },
		{ "ToolTip", "Whether what Tentacle keeps (sign-ins, viewers, and their values) outlasts this run." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclDataState::NotReported", (int64)ETclDataState::NotReported },
		{ "ETclDataState::Saved", (int64)ETclDataState::Saved },
		{ "ETclDataState::Temporary", (int64)ETclDataState::Temporary },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclDataState_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclDataState_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclDataState",
	"ETclDataState",
	Z_Construct_UEnum_Tentacle_ETclDataState_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclDataState_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclDataState_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclDataState_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclDataState()
{
	if (!Z_Registration_Info_UEnum_ETclDataState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclDataState.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclDataState_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclDataState.InnerSingleton;
}
// ********** End Enum ETclDataState ***************************************************************

// ********** Begin Enum ETclDataTemporaryReason ***************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclDataTemporaryReason;
static UEnum* ETclDataTemporaryReason_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclDataTemporaryReason.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclDataTemporaryReason.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclDataTemporaryReason"));
	}
	return Z_Registration_Info_UEnum_ETclDataTemporaryReason.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclDataTemporaryReason>()
{
	return ETclDataTemporaryReason_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Why what Tentacle keeps is temporary. */" },
		{ "InUse.Comment", "/** Something else is using the data. */" },
		{ "InUse.Name", "ETclDataTemporaryReason::InUse" },
		{ "InUse.ToolTip", "Something else is using the data." },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "NewerVersion.Comment", "/** A newer version of Tentacle last used the data, so this version left it as it was. */" },
		{ "NewerVersion.Name", "ETclDataTemporaryReason::NewerVersion" },
		{ "NewerVersion.ToolTip", "A newer version of Tentacle last used the data, so this version left it as it was." },
		{ "NoDataFolder.Comment", "/** Tentacle was started without a data folder. */" },
		{ "NoDataFolder.Name", "ETclDataTemporaryReason::NoDataFolder" },
		{ "NoDataFolder.ToolTip", "Tentacle was started without a data folder." },
		{ "None.Comment", "/** The data isn't temporary. */" },
		{ "None.Name", "ETclDataTemporaryReason::None" },
		{ "None.ToolTip", "The data isn't temporary." },
		{ "OpenFailed.Comment", "/** The data couldn't be opened. Detail says why. */" },
		{ "OpenFailed.Name", "ETclDataTemporaryReason::OpenFailed" },
		{ "OpenFailed.ToolTip", "The data couldn't be opened. Detail says why." },
		{ "ToolTip", "Why what Tentacle keeps is temporary." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclDataTemporaryReason::None", (int64)ETclDataTemporaryReason::None },
		{ "ETclDataTemporaryReason::NewerVersion", (int64)ETclDataTemporaryReason::NewerVersion },
		{ "ETclDataTemporaryReason::OpenFailed", (int64)ETclDataTemporaryReason::OpenFailed },
		{ "ETclDataTemporaryReason::InUse", (int64)ETclDataTemporaryReason::InUse },
		{ "ETclDataTemporaryReason::NoDataFolder", (int64)ETclDataTemporaryReason::NoDataFolder },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclDataTemporaryReason",
	"ETclDataTemporaryReason",
	Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason()
{
	if (!Z_Registration_Info_UEnum_ETclDataTemporaryReason.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclDataTemporaryReason.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclDataTemporaryReason.InnerSingleton;
}
// ********** End Enum ETclDataTemporaryReason *****************************************************

// ********** Begin ScriptStruct FTclDataStatus ****************************************************
struct Z_Construct_UScriptStruct_FTclDataStatus_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FTclDataStatus); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTclDataStatus); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Whether what Tentacle keeps outlasts this run, and why not when it doesn't.\n * When Tentacle can't use its data (a newer version of Tentacle last used it,\n * or it couldn't be opened), it still runs, but nothing it keeps is saved this\n * session.\n */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "Whether what Tentacle keeps outlasts this run, and why not when it doesn't.\nWhen Tentacle can't use its data (a newer version of Tentacle last used it,\nor it couldn't be opened), it still runs, but nothing it keeps is saved this\nsession." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether what Tentacle keeps is saved. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "Whether what Tentacle keeps is saved." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Why it is temporary, or None. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "Why it is temporary, or None." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DataFolder_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The folder Tentacle keeps its data in; empty when it has none. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "The folder Tentacle keeps its data in; empty when it has none." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Detail_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What went wrong when the data couldn't be used; empty otherwise. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "What went wrong when the data couldn't be used; empty otherwise." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The sentence Tentacle writes to the log for a temporary status, such as\n\x09 * \"Tentacle's data in C:/Games/Tentacle was last used by a newer version of\n\x09 * Tentacle, ...\", to show players if you like; empty when the data is saved\n\x09 * or not reported.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "The sentence Tentacle writes to the log for a temporary status, such as\n\"Tentacle's data in C:/Games/Tentacle was last used by a newer version of\nTentacle, ...\", to show players if you like; empty when the data is saved\nor not reported." },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTclDataStatus constinit property declarations ********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_State_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_State;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Reason_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DataFolder;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Detail;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTclDataStatus constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclDataStatus>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FTclDataStatus_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTclDataStatus;
class UScriptStruct* FTclDataStatus::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTclDataStatus.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTclDataStatus.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclDataStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclDataStatus"));
	}
	return Z_Registration_Info_UScriptStruct_FTclDataStatus.OuterSingleton;
	}

// ********** Begin ScriptStruct FTclDataStatus Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, State), Z_Construct_UEnum_Tentacle_ETclDataState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 1395561061
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, Reason), Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) }; // 3918248697
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_DataFolder = { "DataFolder", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, DataFolder), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataFolder_MetaData), NewProp_DataFolder_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Detail = { "Detail", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, Detail), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Detail_MetaData), NewProp_Detail_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclDataStatus_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_DataFolder,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Detail,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclDataStatus_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FTclDataStatus Property Definitions *********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	&NewStructOps,
	"TclDataStatus",
	Z_Construct_UScriptStruct_FTclDataStatus_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclDataStatus_Statics::PropPointers),
	sizeof(FTclDataStatus),
	alignof(FTclDataStatus),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclDataStatus_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTclDataStatus_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTclDataStatus()
{
	if (!Z_Registration_Info_UScriptStruct_FTclDataStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTclDataStatus.InnerSingleton, Z_Construct_UScriptStruct_FTclDataStatus_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTclDataStatus.InnerSingleton);
}
// ********** End ScriptStruct FTclDataStatus ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclDataState_StaticEnum, TEXT("ETclDataState"), &Z_Registration_Info_UEnum_ETclDataState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1395561061U) },
		{ ETclDataTemporaryReason_StaticEnum, TEXT("ETclDataTemporaryReason"), &Z_Registration_Info_UEnum_ETclDataTemporaryReason, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3918248697U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTclDataStatus::StaticStruct, Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewStructOps, TEXT("TclDataStatus"),&Z_Registration_Info_UScriptStruct_FTclDataStatus, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclDataStatus), 1633256467U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h__Script_Tentacle_4250644685{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h__Script_Tentacle_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h__Script_Tentacle_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
