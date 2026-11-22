// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Entities/TclViewerFragment.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclViewerFragment() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor();
	MASSENTITY_API UScriptStruct* Z_Construct_UScriptStruct_FMassFragment();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclViewerFragment();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References

static_assert(std::is_polymorphic<FTclViewerFragment>() == std::is_polymorphic<FMassFragment>(), "USTRUCT FTclViewerFragment cannot be polymorphic unless super FMassFragment is polymorphic");

	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TclViewerFragment;
class UScriptStruct* FTclViewerFragment::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TclViewerFragment.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TclViewerFragment.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclViewerFragment, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclViewerFragment"));
	}
	return Z_Registration_Info_UScriptStruct_TclViewerFragment.OuterSingleton;
}
template<> TENTACLE_API UScriptStruct* StaticStruct<FTclViewerFragment>()
{
	return FTclViewerFragment::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FTclViewerFragment_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Color;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclViewerFragment_Statics::Struct_MetaDataParams[] = {
		{ "Comment", "/**\n * Mass entity fragment for viewers.\n */" },
		{ "ModuleRelativePath", "Public/Entities/TclViewerFragment.h" },
		{ "ToolTip", "Mass entity fragment for viewers." },
	};
#endif
	void* Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclViewerFragment>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_ViewerId_MetaData[] = {
		{ "Comment", "/** The viewer ID. */" },
		{ "ModuleRelativePath", "Public/Entities/TclViewerFragment.h" },
		{ "ToolTip", "The viewer ID." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclViewerFragment, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_ViewerId_MetaData), Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_ViewerId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_Color_MetaData[] = {
		{ "Comment", "/** The viewer's color */" },
		{ "ModuleRelativePath", "Public/Entities/TclViewerFragment.h" },
		{ "ToolTip", "The viewer's color" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclViewerFragment, Color), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_Color_MetaData), Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_Color_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclViewerFragment_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_ViewerId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewProp_Color,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclViewerFragment_Statics::ReturnStructParams = {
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerFragment_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FTclViewerFragment()
	{
		if (!Z_Registration_Info_UScriptStruct_TclViewerFragment.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TclViewerFragment.InnerSingleton, Z_Construct_UScriptStruct_FTclViewerFragment_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_TclViewerFragment.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h_Statics::ScriptStructInfo[] = {
		{ FTclViewerFragment::StaticStruct, Z_Construct_UScriptStruct_FTclViewerFragment_Statics::NewStructOps, TEXT("TclViewerFragment"), &Z_Registration_Info_UScriptStruct_TclViewerFragment, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclViewerFragment), 3483588495U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h_1163383337(TEXT("/Script/Tentacle"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Entities_TclViewerFragment_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
