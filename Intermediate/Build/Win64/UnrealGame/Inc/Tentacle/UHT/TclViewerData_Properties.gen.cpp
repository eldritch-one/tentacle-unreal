// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerData_Properties.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclViewerData_Properties() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyValue_NoRegister();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclViewerData_Properties();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TclViewerData_Properties;
class UScriptStruct* FTclViewerData_Properties::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TclViewerData_Properties.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TclViewerData_Properties.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclViewerData_Properties, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclViewerData_Properties"));
	}
	return Z_Registration_Info_UScriptStruct_TclViewerData_Properties.OuterSingleton;
}
template<> TENTACLE_API UScriptStruct* StaticStruct<FTclViewerData_Properties>()
{
	return FTclViewerData_Properties::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Values_ValueProp;
		static const UECodeGen_Private::FStrPropertyParams NewProp_Values_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Values_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_Values;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Blueprint-compatible wrapper for TMap<FString, UTclViewerPropertyValue*>.\n * UHT does not support nested containers as UPROPERTY, so this USTRUCT\n * wraps the inner TMap to allow use as a TMap value.\n */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerData_Properties.h" },
		{ "ToolTip", "Blueprint-compatible wrapper for TMap<FString, UTclViewerPropertyValue*>.\nUHT does not support nested containers as UPROPERTY, so this USTRUCT\nwraps the inner TMap to allow use as a TMap value." },
	};
#endif
	void* Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclViewerData_Properties>();
	}
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_ValueProp = { "Values", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclViewerPropertyValue_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_Key_KeyProp = { "Values_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerData_Properties.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values = { "Values", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclViewerData_Properties, Values), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_MetaData), Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		&NewStructOps,
		"TclViewerData_Properties",
		Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::PropPointers),
		sizeof(FTclViewerData_Properties),
		alignof(FTclViewerData_Properties),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FTclViewerData_Properties()
	{
		if (!Z_Registration_Info_UScriptStruct_TclViewerData_Properties.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TclViewerData_Properties.InnerSingleton, Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_TclViewerData_Properties.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h_Statics::ScriptStructInfo[] = {
		{ FTclViewerData_Properties::StaticStruct, Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewStructOps, TEXT("TclViewerData_Properties"), &Z_Registration_Info_UScriptStruct_TclViewerData_Properties, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclViewerData_Properties), 2974550054U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h_3596309952(TEXT("/Script/Tentacle"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
