// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteThemeMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteThemeMode() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchEmoteThemeMode **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchEmoteThemeMode>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote theme mode. */" },
		{ "Dark.Comment", "/** \"dark\" */" },
		{ "Dark.Name", "ETclTwitchEmoteThemeMode::Dark" },
		{ "Dark.ToolTip", "\"dark\"" },
		{ "DisplayName", "TwitchEmoteThemeMode" },
		{ "Light.Comment", "/** \"light\" */" },
		{ "Light.Name", "ETclTwitchEmoteThemeMode::Light" },
		{ "Light.ToolTip", "\"light\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteThemeMode.h" },
		{ "ToolTip", "Twitch emote theme mode." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchEmoteThemeMode::Light", (int64)ETclTwitchEmoteThemeMode::Light },
		{ "ETclTwitchEmoteThemeMode::Dark", (int64)ETclTwitchEmoteThemeMode::Dark },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchEmoteThemeMode",
	"ETclTwitchEmoteThemeMode",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchEmoteThemeMode;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchEmoteThemeMode.OuterSingleton)
		{
			ZRIE_ETclTwitchEmoteThemeMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchEmoteThemeMode"));
		}
		return ZRIE_ETclTwitchEmoteThemeMode.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchEmoteThemeMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchEmoteThemeMode.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchEmoteThemeMode.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchEmoteThemeMode ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchEmoteThemeMode, TEXT("ETclTwitchEmoteThemeMode"), &ZRIE_ETclTwitchEmoteThemeMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3684890409U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteThemeMode_h__Script_Tentacle_01553cfc0751f1c7a1eb1089b43d0cabaa6566d8{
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
