// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclDefinitionResult.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclDefinitionResult() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDefinitionResult();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclDefinitionResult ******************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclDefinitionResult;
static UEnum* ETclDefinitionResult_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclDefinitionResult.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclDefinitionResult.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclDefinitionResult, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclDefinitionResult"));
	}
	return Z_Registration_Info_UEnum_ETclDefinitionResult.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclDefinitionResult>()
{
	return ETclDefinitionResult_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
}; // struct Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclDefinitionResult",
	"ETclDefinitionResult",
	Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclDefinitionResult()
{
	if (!Z_Registration_Info_UEnum_ETclDefinitionResult.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclDefinitionResult.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclDefinitionResult.InnerSingleton;
}
// ********** End Enum ETclDefinitionResult ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclDefinitionResult_StaticEnum, TEXT("ETclDefinitionResult"), &Z_Registration_Info_UEnum_ETclDefinitionResult, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 76671945U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h__Script_Tentacle_2587616256{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
