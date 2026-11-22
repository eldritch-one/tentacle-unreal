// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Entities/TclViewerFragment.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerFragment() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor();
MASSENTITY_API UScriptStruct* Z_Construct_UScriptStruct_FMassFragment();
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclViewerFragment();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FTclViewerFragment ************************************************
struct Z_Construct_UScriptStruct_FTclViewerFragment_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FTclViewerFragment); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTclViewerFragment); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "Comment", "/**\n * Mass entity fragment for viewers.\n */" },
		{ "ModuleRelativePath", "Public/Entities/TclViewerFragment.h" },
		{ "ToolTip", "Mass entity fragment for viewers." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "Comment", "/** The viewer ID. */" },
		{ "ModuleRelativePath", "Public/Entities/TclViewerFragment.h" },
		{ "ToolTip", "The viewer ID." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[] = {
		{ "Comment", "/** The viewer's color */" },
		{ "ModuleRelativePath", "Public/Entities/TclViewerFragment.h" },
		{ "ToolTip", "The viewer's color" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTclViewerFragment constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Color;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTclViewerFragment constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclViewerFragment>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FTclViewerFragment_Statics
static_assert(std::is_polymorphic<FTclViewerFragment>() == std::is_polymorphic<FMassFragment>(), "USTRUCT FTclViewerFragment cannot be polymorphic unless super FMassFragment is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTclViewerFragment;
class UScriptStruct* FTclViewerFragment::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTclViewerFragment.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTclViewerFragment.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclViewerFragment, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclViewerFragment"));
	}
	return Z_Registration_Info_UScriptStruct_FTclViewerFragment.OuterSingleton;
	}

// ********** Begin ScriptStruct FTclViewerFragment Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclViewerFragment, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclViewerFragment, Color), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclViewerFragment_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_ViewerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_Color,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerFragment_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FTclViewerFragment Property Definitions *****************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclViewerFragment_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	Z_Construct_UScriptStruct_FMassFragment,
	&NewStructOps,
	"TclViewerFragment",
	Z_Construct_UScriptStruct_FTclViewerFragment_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerFragment_Statics::PropPointers),
	sizeof(FTclViewerFragment),
	alignof(FTclViewerFragment),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerFragment_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTclViewerFragment_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTclViewerFragment()
{
	if (!Z_Registration_Info_UScriptStruct_FTclViewerFragment.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTclViewerFragment.InnerSingleton, Z_Construct_UScriptStruct_FTclViewerFragment_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTclViewerFragment.InnerSingleton);
}
// ********** End ScriptStruct FTclViewerFragment **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h__Script_Tentacle_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTclViewerFragment::StaticStruct, Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewStructOps, TEXT("TclViewerFragment"),&Z_Registration_Info_UScriptStruct_FTclViewerFragment, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclViewerFragment), 3640851617U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h__Script_Tentacle_2926490298{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h__Script_Tentacle_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h__Script_Tentacle_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
