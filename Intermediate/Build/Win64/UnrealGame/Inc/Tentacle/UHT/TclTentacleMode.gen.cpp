// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclTentacleMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTentacleMode() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTentacleMode(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTentacleMode **********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTentacleMode_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTentacleMode>()
{
	return Z_Construct_UEnum_Tentacle_ETclTentacleMode(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Where the game finds Tentacle. */" },
		{ "Embedded.Comment", "/**\n\x09 * Tentacle running inside the game itself, with no app. The game signs the\n\x09 * player in to Twitch, Kick, and YouTube (see the Connections component), and\n\x09 * ships its config as files exported from the Tentacle app.\n\x09 */" },
		{ "Embedded.Name", "ETclTentacleMode::Embedded" },
		{ "Embedded.ToolTip", "Tentacle running inside the game itself, with no app. The game signs the\nplayer in to Twitch, Kick, and YouTube (see the Connections component), and\nships its config as files exported from the Tentacle app." },
		{ "ModuleRelativePath", "Public/Utilities/TclTentacleMode.h" },
		{ "Paired.Comment", "/** Paired with the Tentacle app running on this machine, which the streamer signs in to. */" },
		{ "Paired.Name", "ETclTentacleMode::Paired" },
		{ "Paired.ToolTip", "Paired with the Tentacle app running on this machine, which the streamer signs in to." },
		{ "ToolTip", "Where the game finds Tentacle." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTentacleMode::Paired", (int64)ETclTentacleMode::Paired },
		{ "ETclTentacleMode::Embedded", (int64)ETclTentacleMode::Embedded },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTentacleMode",
	"ETclTentacleMode",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTentacleMode;
UEnum* Z_Construct_UEnum_Tentacle_ETclTentacleMode(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTentacleMode.OuterSingleton)
		{
			ZRIE_ETclTentacleMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTentacleMode, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTentacleMode"));
		}
		return ZRIE_ETclTentacleMode.OuterSingleton;
	}
	if (!ZRIE_ETclTentacleMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTentacleMode.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTentacleMode.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTentacleMode ************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTentacleMode_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTentacleMode, TEXT("ETclTentacleMode"), &ZRIE_ETclTentacleMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2146107771U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTentacleMode_h__Script_Tentacle_058f3b6c9b7d813b3229c7b42bf8d9409fadeb49{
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
