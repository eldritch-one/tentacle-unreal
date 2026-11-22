// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Utilities/TclDataStatus.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclDataStatus() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDataState();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclDataStatus();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclDataState;
	static UEnum* ETclDataState_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclDataState.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclDataState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclDataState, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclDataState"));
		}
		return Z_Registration_Info_UEnum_ETclDataState.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclDataState>()
	{
		return ETclDataState_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclDataState_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclDataState_Statics::Enumerators[] = {
		{ "ETclDataState::NotReported", (int64)ETclDataState::NotReported },
		{ "ETclDataState::Saved", (int64)ETclDataState::Saved },
		{ "ETclDataState::Temporary", (int64)ETclDataState::Temporary },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclDataState_Statics::Enum_MetaDataParams[] = {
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
#endif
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
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclDataTemporaryReason;
	static UEnum* ETclDataTemporaryReason_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclDataTemporaryReason.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclDataTemporaryReason.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclDataTemporaryReason"));
		}
		return Z_Registration_Info_UEnum_ETclDataTemporaryReason.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclDataTemporaryReason>()
	{
		return ETclDataTemporaryReason_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics::Enumerators[] = {
		{ "ETclDataTemporaryReason::None", (int64)ETclDataTemporaryReason::None },
		{ "ETclDataTemporaryReason::NewerVersion", (int64)ETclDataTemporaryReason::NewerVersion },
		{ "ETclDataTemporaryReason::OpenFailed", (int64)ETclDataTemporaryReason::OpenFailed },
		{ "ETclDataTemporaryReason::InUse", (int64)ETclDataTemporaryReason::InUse },
		{ "ETclDataTemporaryReason::NoDataFolder", (int64)ETclDataTemporaryReason::NoDataFolder },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics::Enum_MetaDataParams[] = {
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
#endif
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
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TclDataStatus;
class UScriptStruct* FTclDataStatus::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TclDataStatus.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TclDataStatus.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclDataStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclDataStatus"));
	}
	return Z_Registration_Info_UScriptStruct_TclDataStatus.OuterSingleton;
}
template<> TENTACLE_API UScriptStruct* StaticStruct<FTclDataStatus>()
{
	return FTclDataStatus::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FTclDataStatus_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FBytePropertyParams NewProp_State_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_State;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Reason_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Reason;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DataFolder_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_DataFolder;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Detail_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Detail;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclDataStatus_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Whether what Tentacle keeps outlasts this run, and why not when it doesn't.\n * When Tentacle can't use its data (a newer version of Tentacle last used it,\n * or it couldn't be opened), it still runs, but nothing it keeps is saved this\n * session.\n */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "Whether what Tentacle keeps outlasts this run, and why not when it doesn't.\nWhen Tentacle can't use its data (a newer version of Tentacle last used it,\nor it couldn't be opened), it still runs, but nothing it keeps is saved this\nsession." },
	};
#endif
	void* Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclDataStatus>();
	}
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether what Tentacle keeps is saved. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "Whether what Tentacle keeps is saved." },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, State), Z_Construct_UEnum_Tentacle_ETclDataState, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State_MetaData), Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State_MetaData) }; // 833108837
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Why it is temporary, or None. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "Why it is temporary, or None." },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, Reason), Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason_MetaData), Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason_MetaData) }; // 3558974797
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_DataFolder_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The folder Tentacle keeps its data in; empty when it has none. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "The folder Tentacle keeps its data in; empty when it has none." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_DataFolder = { "DataFolder", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, DataFolder), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_DataFolder_MetaData), Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_DataFolder_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Detail_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What went wrong when the data couldn't be used; empty otherwise. */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "What went wrong when the data couldn't be used; empty otherwise." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Detail = { "Detail", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, Detail), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Detail_MetaData), Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Detail_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The sentence Tentacle writes to the log for a temporary status, such as\n\x09 * \"Tentacle's data in C:/Games/Tentacle was last used by a newer version of\n\x09 * Tentacle, ...\", to show players if you like; empty when the data is saved\n\x09 * or not reported.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Utilities/TclDataStatus.h" },
		{ "ToolTip", "The sentence Tentacle writes to the log for a temporary status, such as\n\"Tentacle's data in C:/Games/Tentacle was last used by a newer version of\nTentacle, ...\", to show players if you like; empty when the data is saved\nor not reported." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, Message), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Message_MetaData), Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Message_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclDataStatus_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_State,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Reason,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_DataFolder,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Detail,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewProp_Message,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclDataStatus_Statics::ReturnStructParams = {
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclDataStatus_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FTclDataStatus()
	{
		if (!Z_Registration_Info_UScriptStruct_TclDataStatus.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TclDataStatus.InnerSingleton, Z_Construct_UScriptStruct_FTclDataStatus_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_TclDataStatus.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h_Statics::EnumInfo[] = {
		{ ETclDataState_StaticEnum, TEXT("ETclDataState"), &Z_Registration_Info_UEnum_ETclDataState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 833108837U) },
		{ ETclDataTemporaryReason_StaticEnum, TEXT("ETclDataTemporaryReason"), &Z_Registration_Info_UEnum_ETclDataTemporaryReason, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3558974797U) },
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h_Statics::ScriptStructInfo[] = {
		{ FTclDataStatus::StaticStruct, Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewStructOps, TEXT("TclDataStatus"), &Z_Registration_Info_UScriptStruct_TclDataStatus, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclDataStatus), 2447708349U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h_690994326(TEXT("/Script/Tentacle"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h_Statics::ScriptStructInfo),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
