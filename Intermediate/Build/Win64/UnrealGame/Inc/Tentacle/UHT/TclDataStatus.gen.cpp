// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclDataStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclDataStatus() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDataState(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason(ETypeConstructPhase);
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclDataStatus(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclDataState *************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclDataState_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclDataState>()
{
	return Z_Construct_UEnum_Tentacle_ETclDataState(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclDataState",
	"ETclDataState",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclDataState;
UEnum* Z_Construct_UEnum_Tentacle_ETclDataState(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclDataState.OuterSingleton)
		{
			ZRIE_ETclDataState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclDataState, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclDataState"));
		}
		return ZRIE_ETclDataState.OuterSingleton;
	}
	if (!ZRIE_ETclDataState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclDataState.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclDataState.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclDataState ***************************************************************

// ********** Begin Enum ETclDataTemporaryReason ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclDataTemporaryReason>()
{
	return Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclDataTemporaryReason",
	"ETclDataTemporaryReason",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclDataTemporaryReason;
UEnum* Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclDataTemporaryReason.OuterSingleton)
		{
			ZRIE_ETclDataTemporaryReason.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclDataTemporaryReason"));
		}
		return ZRIE_ETclDataTemporaryReason.OuterSingleton;
	}
	if (!ZRIE_ETclDataTemporaryReason.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclDataTemporaryReason.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclDataTemporaryReason.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclDataTemporaryReason *****************************************************

// ********** Begin ScriptStruct FTclDataStatus ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTclDataStatus_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTclDataStatus>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTclDataStatus); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FTclDataStatus Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_State_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, State), Z_Construct_UEnum_Tentacle_ETclDataState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // a283e96ef345f050cf1342fe069d41338b3cf4d9
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Reason_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, Reason), Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) }; // d5252075bc2986f610c9f66695c7b0dccf640474
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DataFolder = { "DataFolder", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, DataFolder), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataFolder_MetaData), NewProp_DataFolder_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Detail = { "Detail", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, Detail), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Detail_MetaData), NewProp_Detail_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(FTclDataStatus, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Reason_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Reason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DataFolder,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Detail,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FTclDataStatus Property Definitions *********************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	&NewStructOps,
	"TclDataStatus",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FTclDataStatus>(),
	alignof(FTclDataStatus),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTclDataStatus;
UScriptStruct* Z_Construct_UScriptStruct_FTclDataStatus(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTclDataStatus.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTclDataStatus.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclDataStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("TclDataStatus"));
		}
		return Z_Registration_Info_UScriptStruct_FTclDataStatus.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTclDataStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTclDataStatus.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTclDataStatus.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTclDataStatus ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclDataState, TEXT("ETclDataState"), &ZRIE_ETclDataState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2726553966U) },
		{ Z_Construct_UEnum_Tentacle_ETclDataTemporaryReason, TEXT("ETclDataTemporaryReason"), &ZRIE_ETclDataTemporaryReason, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3575980149U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FTclDataStatus, Z_Construct_UScriptStruct_FTclDataStatus_Statics::NewStructOps, TEXT("TclDataStatus"),&Z_Registration_Info_UScriptStruct_FTclDataStatus, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclDataStatus), 3025254886U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDataStatus_h__Script_Tentacle_1a8e55fa5da25ce5c15c85568aa635f3e1433b58{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
