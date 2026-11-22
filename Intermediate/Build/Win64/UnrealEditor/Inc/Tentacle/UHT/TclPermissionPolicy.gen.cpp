// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/TclPermissionPolicy.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclPermissionPolicy() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclPermissionPolicy();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TclPermissionPolicy;
class UScriptStruct* FTclPermissionPolicy::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TclPermissionPolicy.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TclPermissionPolicy.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclPermissionPolicy, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclPermissionPolicy"));
	}
	return Z_Registration_Info_UScriptStruct_TclPermissionPolicy.OuterSingleton;
}
template<> TENTACLE_API UScriptStruct* StaticStruct<FTclPermissionPolicy>()
{
	return FTclPermissionPolicy::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FBytePropertyParams NewProp_Required_Inner_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Required_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Required_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Required;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Optional_Inner_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Optional_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Optional_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Optional;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * One platform's permissions when Tentacle is embedded in the game: what every\n * sign-in asks for besides chat, which is always asked for, and what a sign-in\n * may also ask for unless the player turns it off. A sign-in never asks for a\n * permission named in neither list.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclPermissionPolicy.h" },
		{ "ToolTip", "One platform's permissions when Tentacle is embedded in the game: what every\nsign-in asks for besides chat, which is always asked for, and what a sign-in\nmay also ask for unless the player turns it off. A sign-in never asks for a\npermission named in neither list." },
	};
#endif
	void* Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclPermissionPolicy>();
	}
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Required_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Required_Inner = { "Required", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 1037165930
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Required_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** What every sign-in asks for besides chat, which the player cannot turn off. */" },
		{ "ModuleRelativePath", "Public/Base/TclPermissionPolicy.h" },
		{ "ToolTip", "What every sign-in asks for besides chat, which the player cannot turn off." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Required = { "Required", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclPermissionPolicy, Required), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Required_MetaData), Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Required_MetaData) }; // 1037165930
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Optional_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Optional_Inner = { "Optional", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 1037165930
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Optional_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** What a sign-in may also ask for, unless the player turns it off. */" },
		{ "ModuleRelativePath", "Public/Base/TclPermissionPolicy.h" },
		{ "ToolTip", "What a sign-in may also ask for, unless the player turns it off." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Optional = { "Optional", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclPermissionPolicy, Optional), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Optional_MetaData), Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Optional_MetaData) }; // 1037165930
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Required_Inner_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Required_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Required,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Optional_Inner_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Optional_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewProp_Optional,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		&NewStructOps,
		"TclPermissionPolicy",
		Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::PropPointers),
		sizeof(FTclPermissionPolicy),
		alignof(FTclPermissionPolicy),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FTclPermissionPolicy()
	{
		if (!Z_Registration_Info_UScriptStruct_TclPermissionPolicy.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TclPermissionPolicy.InnerSingleton, Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_TclPermissionPolicy.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPermissionPolicy_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPermissionPolicy_h_Statics::ScriptStructInfo[] = {
		{ FTclPermissionPolicy::StaticStruct, Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewStructOps, TEXT("TclPermissionPolicy"), &Z_Registration_Info_UScriptStruct_TclPermissionPolicy, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclPermissionPolicy), 3923936744U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPermissionPolicy_h_1232121994(TEXT("/Script/Tentacle"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPermissionPolicy_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPermissionPolicy_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
