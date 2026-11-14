// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclDefinitionResult.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclDefinitionResult() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDefinitionResult();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclDefinitionResult;
	static UEnum* ETclDefinitionResult_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclDefinitionResult.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclDefinitionResult.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclDefinitionResult, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclDefinitionResult"));
		}
		return Z_Registration_Info_UEnum_ETclDefinitionResult.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclDefinitionResult>()
	{
		return ETclDefinitionResult_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enumerators[] = {
		{ "ETclDefinitionResult::Success", (int64)ETclDefinitionResult::Success },
		{ "ETclDefinitionResult::NotFound", (int64)ETclDefinitionResult::NotFound },
		{ "ETclDefinitionResult::NameTaken", (int64)ETclDefinitionResult::NameTaken },
		{ "ETclDefinitionResult::Failed", (int64)ETclDefinitionResult::Failed },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enum_MetaDataParams[] = {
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
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclDefinitionResult",
		"ETclDefinitionResult",
		Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclDefinitionResult()
	{
		if (!Z_Registration_Info_UEnum_ETclDefinitionResult.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclDefinitionResult.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclDefinitionResult_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclDefinitionResult.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h_Statics::EnumInfo[] = {
		{ ETclDefinitionResult_StaticEnum, TEXT("ETclDefinitionResult"), &Z_Registration_Info_UEnum_ETclDefinitionResult, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4155979925U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h_3044339114(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclDefinitionResult_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
