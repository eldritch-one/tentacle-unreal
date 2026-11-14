// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclDefinitionResult.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclDefinitionResult() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDefinitionResult(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclDefinitionResult ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclDefinitionResult>()
{
	return Z_Construct_UEnum_Tentacle_ETclDefinitionResult(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** What a change to the streamer's definitions came to - creating, changing,\ndeleting, starting or firing a timer, say:\n\n- `\"success\"`: the change was made.\n- `\"notFound\"`: nothing has the name the change named.\n- `\"nameTaken\"`: another already has the name the change asked for.\n- `\"failed\"`: Tentacle is not running, or refused the change; the reason is\n  logged. Worth trying again later. */" },
		{ "DisplayName", "DefinitionResult" },
		{ "Failed.Comment", "/** \"failed\" */" },
		{ "Failed.Name", "ETclDefinitionResult::Failed" },
		{ "Failed.ToolTip", "\"failed\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclDefinitionResult.h" },
		{ "NameTaken.Comment", "/** \"nameTaken\" */" },
		{ "NameTaken.Name", "ETclDefinitionResult::NameTaken" },
		{ "NameTaken.ToolTip", "\"nameTaken\"" },
		{ "NotFound.Comment", "/** \"notFound\" */" },
		{ "NotFound.Name", "ETclDefinitionResult::NotFound" },
		{ "NotFound.ToolTip", "\"notFound\"" },
		{ "Success.Comment", "/** \"success\" */" },
		{ "Success.Name", "ETclDefinitionResult::Success" },
		{ "Success.ToolTip", "\"success\"" },
		{ "ToolTip", "What a change to the streamer's definitions came to - creating, changing,\ndeleting, starting or firing a timer, say:\n\n- `\"success\"`: the change was made.\n- `\"notFound\"`: nothing has the name the change named.\n- `\"nameTaken\"`: another already has the name the change asked for.\n- `\"failed\"`: Tentacle is not running, or refused the change; the reason is\n logged. Worth trying again later." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclDefinitionResult::Success", (int64)ETclDefinitionResult::Success },
		{ "ETclDefinitionResult::NotFound", (int64)ETclDefinitionResult::NotFound },
		{ "ETclDefinitionResult::NameTaken", (int64)ETclDefinitionResult::NameTaken },
		{ "ETclDefinitionResult::Failed", (int64)ETclDefinitionResult::Failed },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclDefinitionResult",
	"ETclDefinitionResult",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclDefinitionResult;
UEnum* Z_Construct_UEnum_Tentacle_ETclDefinitionResult(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclDefinitionResult.OuterSingleton)
		{
			ZRIE_ETclDefinitionResult.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclDefinitionResult, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclDefinitionResult"));
		}
		return ZRIE_ETclDefinitionResult.OuterSingleton;
	}
	if (!ZRIE_ETclDefinitionResult.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclDefinitionResult.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclDefinitionResult.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclDefinitionResult ********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclDefinitionResult, TEXT("ETclDefinitionResult"), &ZRIE_ETclDefinitionResult, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2345559195U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h__Script_Tentacle_4fe5c1c3b0e84d8d31e69d20ea4998a434a79f7f{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
