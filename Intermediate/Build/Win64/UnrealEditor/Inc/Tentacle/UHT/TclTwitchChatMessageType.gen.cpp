// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchChatMessageType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchChatMessageType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchChatMessageType *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchChatMessageType>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ChannelPointsHighlighted.Comment", "/** \"channel_points_highlighted\" */" },
		{ "ChannelPointsHighlighted.Name", "ETclTwitchChatMessageType::ChannelPointsHighlighted" },
		{ "ChannelPointsHighlighted.ToolTip", "\"channel_points_highlighted\"" },
		{ "ChannelPointsSubOnly.Comment", "/** \"channel_points_sub_only\" */" },
		{ "ChannelPointsSubOnly.Name", "ETclTwitchChatMessageType::ChannelPointsSubOnly" },
		{ "ChannelPointsSubOnly.ToolTip", "\"channel_points_sub_only\"" },
		{ "Comment", "/** Twitch chat message kind discriminant (controls UI affordances). */" },
		{ "DisplayName", "TwitchChatMessageType" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageType.h" },
		{ "PowerUpsGigantifiedEmote.Comment", "/** \"power_ups_gigantified_emote\" */" },
		{ "PowerUpsGigantifiedEmote.Name", "ETclTwitchChatMessageType::PowerUpsGigantifiedEmote" },
		{ "PowerUpsGigantifiedEmote.ToolTip", "\"power_ups_gigantified_emote\"" },
		{ "PowerUpsMessageEffect.Comment", "/** \"power_ups_message_effect\" */" },
		{ "PowerUpsMessageEffect.Name", "ETclTwitchChatMessageType::PowerUpsMessageEffect" },
		{ "PowerUpsMessageEffect.ToolTip", "\"power_ups_message_effect\"" },
		{ "Text.Comment", "/** \"text\" */" },
		{ "Text.Name", "ETclTwitchChatMessageType::Text" },
		{ "Text.ToolTip", "\"text\"" },
		{ "ToolTip", "Twitch chat message kind discriminant (controls UI affordances)." },
		{ "UserIntro.Comment", "/** \"user_intro\" */" },
		{ "UserIntro.Name", "ETclTwitchChatMessageType::UserIntro" },
		{ "UserIntro.ToolTip", "\"user_intro\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchChatMessageType::Text", (int64)ETclTwitchChatMessageType::Text },
		{ "ETclTwitchChatMessageType::ChannelPointsHighlighted", (int64)ETclTwitchChatMessageType::ChannelPointsHighlighted },
		{ "ETclTwitchChatMessageType::ChannelPointsSubOnly", (int64)ETclTwitchChatMessageType::ChannelPointsSubOnly },
		{ "ETclTwitchChatMessageType::UserIntro", (int64)ETclTwitchChatMessageType::UserIntro },
		{ "ETclTwitchChatMessageType::PowerUpsMessageEffect", (int64)ETclTwitchChatMessageType::PowerUpsMessageEffect },
		{ "ETclTwitchChatMessageType::PowerUpsGigantifiedEmote", (int64)ETclTwitchChatMessageType::PowerUpsGigantifiedEmote },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchChatMessageType",
	"ETclTwitchChatMessageType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchChatMessageType;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchChatMessageType.OuterSingleton)
		{
			ZRIE_ETclTwitchChatMessageType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchChatMessageType"));
		}
		return ZRIE_ETclTwitchChatMessageType.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchChatMessageType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchChatMessageType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchChatMessageType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchChatMessageType ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType, TEXT("ETclTwitchChatMessageType"), &ZRIE_ETclTwitchChatMessageType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3226970125U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageType_h__Script_Tentacle_b13b6449d17fbdd2b5a35fad6985fe6c65203d78{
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
