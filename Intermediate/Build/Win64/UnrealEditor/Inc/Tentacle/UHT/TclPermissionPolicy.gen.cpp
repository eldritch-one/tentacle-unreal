// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclPermissionPolicy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPermissionPolicy() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission(ETypeConstructPhase);
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclPermissionPolicy(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FTclPermissionPolicy **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTclPermissionPolicy>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTclPermissionPolicy); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * One platform's permissions when Tentacle is embedded in the game: what every\n * sign-in asks for besides chat, which is always asked for, and what a sign-in\n * may also ask for unless the player turns it off. A sign-in never asks for a\n * permission named in neither list.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclPermissionPolicy.h" },
		{ "ToolTip", "One platform's permissions when Tentacle is embedded in the game: what every\nsign-in asks for besides chat, which is always asked for, and what a sign-in\nmay also ask for unless the player turns it off. A sign-in never asks for a\npermission named in neither list." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Required_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** What every sign-in asks for besides chat, which the player cannot turn off. */" },
		{ "ModuleRelativePath", "Public/Base/TclPermissionPolicy.h" },
		{ "ToolTip", "What every sign-in asks for besides chat, which the player cannot turn off." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Optional_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** What a sign-in may also ask for, unless the player turns it off. */" },
		{ "ModuleRelativePath", "Public/Base/TclPermissionPolicy.h" },
		{ "ToolTip", "What a sign-in may also ask for, unless the player turns it off." },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTclPermissionPolicy constinit property declarations **************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Required_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Required_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Required;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Optional_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Optional_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Optional;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTclPermissionPolicy constinit property declarations ****************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclPermissionPolicy>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FTclPermissionPolicy Property Definitions *************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Required_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Required_Inner = { "Required", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 7aa6ea11b0a10252d94cb1610deb6bfc16353ea0
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Required = { "Required", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FTclPermissionPolicy, Required), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Required_MetaData), NewProp_Required_MetaData) }; // 7aa6ea11b0a10252d94cb1610deb6bfc16353ea0
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Optional_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Optional_Inner = { "Optional", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 7aa6ea11b0a10252d94cb1610deb6bfc16353ea0
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Optional = { "Optional", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FTclPermissionPolicy, Optional), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Optional_MetaData), NewProp_Optional_MetaData) }; // 7aa6ea11b0a10252d94cb1610deb6bfc16353ea0
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Required_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Required_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Required,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Optional_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Optional_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Optional,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FTclPermissionPolicy Property Definitions ***************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	&NewStructOps,
	"TclPermissionPolicy",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FTclPermissionPolicy>(),
	alignof(FTclPermissionPolicy),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTclPermissionPolicy;
UScriptStruct* Z_Construct_UScriptStruct_FTclPermissionPolicy(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTclPermissionPolicy.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTclPermissionPolicy.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclPermissionPolicy, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("TclPermissionPolicy"));
		}
		return Z_Registration_Info_UScriptStruct_FTclPermissionPolicy.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTclPermissionPolicy.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTclPermissionPolicy.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTclPermissionPolicy.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTclPermissionPolicy ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPermissionPolicy_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FTclPermissionPolicy, Z_Construct_UScriptStruct_FTclPermissionPolicy_Statics::NewStructOps, TEXT("TclPermissionPolicy"),&Z_Registration_Info_UScriptStruct_FTclPermissionPolicy, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclPermissionPolicy), 3450571245U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclPermissionPolicy_h__Script_Tentacle_95b4a5901f06fca84f3e0926b83e134ae6eb7c85{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
