// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerData_Properties.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerData_Properties() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyValue_NoRegister();
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclViewerData_Properties();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FTclViewerData_Properties *****************************************
struct Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FTclViewerData_Properties); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTclViewerData_Properties); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Blueprint-compatible wrapper for TMap<FString, UTclViewerPropertyValue*>.\n * UHT does not support nested containers as UPROPERTY, so this USTRUCT\n * wraps the inner TMap to allow use as a TMap value.\n */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerData_Properties.h" },
		{ "ToolTip", "Blueprint-compatible wrapper for TMap<FString, UTclViewerPropertyValue*>.\nUHT does not support nested containers as UPROPERTY, so this USTRUCT\nwraps the inner TMap to allow use as a TMap value." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Values_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerData_Properties.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTclViewerData_Properties constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Values_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Values_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Values;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTclViewerData_Properties constinit property declarations ***********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclViewerData_Properties>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTclViewerData_Properties;
class UScriptStruct* FTclViewerData_Properties::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTclViewerData_Properties.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTclViewerData_Properties.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclViewerData_Properties, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclViewerData_Properties"));
	}
	return Z_Registration_Info_UScriptStruct_FTclViewerData_Properties.OuterSingleton;
	}

// ********** Begin ScriptStruct FTclViewerData_Properties Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_ValueProp = { "Values", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclViewerPropertyValue_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_Key_KeyProp = { "Values_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values = { "Values", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclViewerData_Properties, Values), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Values_MetaData), NewProp_Values_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewProp_Values,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FTclViewerData_Properties Property Definitions **********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::StructParams = {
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
UScriptStruct* Z_Construct_UScriptStruct_FTclViewerData_Properties()
{
	if (!Z_Registration_Info_UScriptStruct_FTclViewerData_Properties.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTclViewerData_Properties.InnerSingleton, Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTclViewerData_Properties.InnerSingleton);
}
// ********** End ScriptStruct FTclViewerData_Properties *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h__Script_Tentacle_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTclViewerData_Properties::StaticStruct, Z_Construct_UScriptStruct_FTclViewerData_Properties_Statics::NewStructOps, TEXT("TclViewerData_Properties"),&Z_Registration_Info_UScriptStruct_FTclViewerData_Properties, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclViewerData_Properties), 3422284960U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h__Script_Tentacle_2570478421{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h__Script_Tentacle_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_Properties_h__Script_Tentacle_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
