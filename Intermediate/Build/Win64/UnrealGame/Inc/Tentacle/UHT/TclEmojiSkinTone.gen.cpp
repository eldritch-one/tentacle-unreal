// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclEmojiSkinTone.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclEmojiSkinTone() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclEmojiSkinTone *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclEmojiSkinTone>()
{
	return Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A skin tone an emoji was sent with, under Unicode's own (CLDR) names.\n\n`default` is the absence of one: an emoji sent without a tone carries no\nskin tones at all, so this value never appears on a chat message. */" },
		{ "Dark.Comment", "/** \"dark\" */" },
		{ "Dark.Name", "ETclEmojiSkinTone::Dark" },
		{ "Dark.ToolTip", "\"dark\"" },
		{ "Default.Comment", "/** \"default\" */" },
		{ "Default.Name", "ETclEmojiSkinTone::Default" },
		{ "Default.ToolTip", "\"default\"" },
		{ "DisplayName", "EmojiSkinTone" },
		{ "Light.Comment", "/** \"light\" */" },
		{ "Light.Name", "ETclEmojiSkinTone::Light" },
		{ "Light.ToolTip", "\"light\"" },
		{ "Medium.Comment", "/** \"medium\" */" },
		{ "Medium.Name", "ETclEmojiSkinTone::Medium" },
		{ "Medium.ToolTip", "\"medium\"" },
		{ "MediumDark.Comment", "/** \"medium_dark\" */" },
		{ "MediumDark.Name", "ETclEmojiSkinTone::MediumDark" },
		{ "MediumDark.ToolTip", "\"medium_dark\"" },
		{ "MediumLight.Comment", "/** \"medium_light\" */" },
		{ "MediumLight.Name", "ETclEmojiSkinTone::MediumLight" },
		{ "MediumLight.ToolTip", "\"medium_light\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclEmojiSkinTone.h" },
		{ "ToolTip", "A skin tone an emoji was sent with, under Unicode's own (CLDR) names.\n\n`default` is the absence of one: an emoji sent without a tone carries no\nskin tones at all, so this value never appears on a chat message." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclEmojiSkinTone::Default", (int64)ETclEmojiSkinTone::Default },
		{ "ETclEmojiSkinTone::Light", (int64)ETclEmojiSkinTone::Light },
		{ "ETclEmojiSkinTone::MediumLight", (int64)ETclEmojiSkinTone::MediumLight },
		{ "ETclEmojiSkinTone::Medium", (int64)ETclEmojiSkinTone::Medium },
		{ "ETclEmojiSkinTone::MediumDark", (int64)ETclEmojiSkinTone::MediumDark },
		{ "ETclEmojiSkinTone::Dark", (int64)ETclEmojiSkinTone::Dark },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclEmojiSkinTone",
	"ETclEmojiSkinTone",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclEmojiSkinTone;
UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclEmojiSkinTone.OuterSingleton)
		{
			ZRIE_ETclEmojiSkinTone.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclEmojiSkinTone"));
		}
		return ZRIE_ETclEmojiSkinTone.OuterSingleton;
	}
	if (!ZRIE_ETclEmojiSkinTone.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclEmojiSkinTone.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclEmojiSkinTone.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclEmojiSkinTone ***********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone, TEXT("ETclEmojiSkinTone"), &ZRIE_ETclEmojiSkinTone, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3599189378U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiSkinTone_h__Script_Tentacle_6321dc1b93a90a74933e575a16c9be35beeb82ab{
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
