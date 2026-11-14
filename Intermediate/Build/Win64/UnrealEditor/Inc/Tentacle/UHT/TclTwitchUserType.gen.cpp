// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchUserType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchUserType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUserType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchUserType ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchUserType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchUserType>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchUserType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Admin.Comment", "/** \"admin\" */" },
		{ "Admin.Name", "ETclTwitchUserType::Admin" },
		{ "Admin.ToolTip", "\"admin\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch user type. */" },
		{ "DisplayName", "TwitchUserType" },
		{ "GlobalMod.Comment", "/** \"global_mod\" */" },
		{ "GlobalMod.Name", "ETclTwitchUserType::GlobalMod" },
		{ "GlobalMod.ToolTip", "\"global_mod\"" },
		{ "Mod.Comment", "/** \"mod\" */" },
		{ "Mod.Name", "ETclTwitchUserType::Mod" },
		{ "Mod.ToolTip", "\"mod\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUserType.h" },
		{ "None.Comment", "/** \"\" */" },
		{ "None.Name", "ETclTwitchUserType::None" },
		{ "Staff.Comment", "/** \"staff\" */" },
		{ "Staff.Name", "ETclTwitchUserType::Staff" },
		{ "Staff.ToolTip", "\"staff\"" },
		{ "ToolTip", "Twitch user type." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchUserType::None", (int64)ETclTwitchUserType::None },
		{ "ETclTwitchUserType::Mod", (int64)ETclTwitchUserType::Mod },
		{ "ETclTwitchUserType::Staff", (int64)ETclTwitchUserType::Staff },
		{ "ETclTwitchUserType::Admin", (int64)ETclTwitchUserType::Admin },
		{ "ETclTwitchUserType::GlobalMod", (int64)ETclTwitchUserType::GlobalMod },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchUserType",
	"ETclTwitchUserType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchUserType;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUserType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchUserType.OuterSingleton)
		{
			ZRIE_ETclTwitchUserType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchUserType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchUserType"));
		}
		return ZRIE_ETclTwitchUserType.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchUserType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchUserType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchUserType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchUserType **********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUserType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchUserType, TEXT("ETclTwitchUserType"), &ZRIE_ETclTwitchUserType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3401416266U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUserType_h__Script_Tentacle_d5d38563fe06ecd516938c2d56a7c7a9c9d53f04{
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
