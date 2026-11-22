// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType_YouTube.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType_YouTube() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclStreamEventType_YouTube ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_YouTube>()
{
	return Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ChatEndedEvent.Comment", "/** \"chatEndedEvent\" */" },
		{ "ChatEndedEvent.Name", "ETclStreamEventType_YouTube::ChatEndedEvent" },
		{ "ChatEndedEvent.ToolTip", "\"chatEndedEvent\"" },
		{ "Comment", "/** YouTube event type, named as YouTube names a live chat message's type.\nEverything YouTube tells Tentacle arrives in the live stream's chat. */" },
		{ "DisplayName", "StreamEventType_YouTube" },
		{ "GiftMembershipReceivedEvent.Comment", "/** \"giftMembershipReceivedEvent\" */" },
		{ "GiftMembershipReceivedEvent.Name", "ETclStreamEventType_YouTube::GiftMembershipReceivedEvent" },
		{ "GiftMembershipReceivedEvent.ToolTip", "\"giftMembershipReceivedEvent\"" },
		{ "MemberMilestoneChatEvent.Comment", "/** \"memberMilestoneChatEvent\" */" },
		{ "MemberMilestoneChatEvent.Name", "ETclStreamEventType_YouTube::MemberMilestoneChatEvent" },
		{ "MemberMilestoneChatEvent.ToolTip", "\"memberMilestoneChatEvent\"" },
		{ "MembershipGiftingEvent.Comment", "/** \"membershipGiftingEvent\" */" },
		{ "MembershipGiftingEvent.Name", "ETclStreamEventType_YouTube::MembershipGiftingEvent" },
		{ "MembershipGiftingEvent.ToolTip", "\"membershipGiftingEvent\"" },
		{ "MessageDeletedEvent.Comment", "/** \"messageDeletedEvent\" */" },
		{ "MessageDeletedEvent.Name", "ETclStreamEventType_YouTube::MessageDeletedEvent" },
		{ "MessageDeletedEvent.ToolTip", "\"messageDeletedEvent\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventType_YouTube.h" },
		{ "NewSponsorEvent.Comment", "/** \"newSponsorEvent\" */" },
		{ "NewSponsorEvent.Name", "ETclStreamEventType_YouTube::NewSponsorEvent" },
		{ "NewSponsorEvent.ToolTip", "\"newSponsorEvent\"" },
		{ "SponsorOnlyModeEndedEvent.Comment", "/** \"sponsorOnlyModeEndedEvent\" */" },
		{ "SponsorOnlyModeEndedEvent.Name", "ETclStreamEventType_YouTube::SponsorOnlyModeEndedEvent" },
		{ "SponsorOnlyModeEndedEvent.ToolTip", "\"sponsorOnlyModeEndedEvent\"" },
		{ "SponsorOnlyModeStartedEvent.Comment", "/** \"sponsorOnlyModeStartedEvent\" */" },
		{ "SponsorOnlyModeStartedEvent.Name", "ETclStreamEventType_YouTube::SponsorOnlyModeStartedEvent" },
		{ "SponsorOnlyModeStartedEvent.ToolTip", "\"sponsorOnlyModeStartedEvent\"" },
		{ "SuperChatEvent.Comment", "/** \"superChatEvent\" */" },
		{ "SuperChatEvent.Name", "ETclStreamEventType_YouTube::SuperChatEvent" },
		{ "SuperChatEvent.ToolTip", "\"superChatEvent\"" },
		{ "SuperStickerEvent.Comment", "/** \"superStickerEvent\" */" },
		{ "SuperStickerEvent.Name", "ETclStreamEventType_YouTube::SuperStickerEvent" },
		{ "SuperStickerEvent.ToolTip", "\"superStickerEvent\"" },
		{ "TextMessageEvent.Comment", "/** \"textMessageEvent\" */" },
		{ "TextMessageEvent.Name", "ETclStreamEventType_YouTube::TextMessageEvent" },
		{ "TextMessageEvent.ToolTip", "\"textMessageEvent\"" },
		{ "ToolTip", "YouTube event type, named as YouTube names a live chat message's type.\nEverything YouTube tells Tentacle arrives in the live stream's chat." },
		{ "UserBannedEvent.Comment", "/** \"userBannedEvent\" */" },
		{ "UserBannedEvent.Name", "ETclStreamEventType_YouTube::UserBannedEvent" },
		{ "UserBannedEvent.ToolTip", "\"userBannedEvent\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclStreamEventType_YouTube::ChatEndedEvent", (int64)ETclStreamEventType_YouTube::ChatEndedEvent },
		{ "ETclStreamEventType_YouTube::GiftMembershipReceivedEvent", (int64)ETclStreamEventType_YouTube::GiftMembershipReceivedEvent },
		{ "ETclStreamEventType_YouTube::MemberMilestoneChatEvent", (int64)ETclStreamEventType_YouTube::MemberMilestoneChatEvent },
		{ "ETclStreamEventType_YouTube::MembershipGiftingEvent", (int64)ETclStreamEventType_YouTube::MembershipGiftingEvent },
		{ "ETclStreamEventType_YouTube::MessageDeletedEvent", (int64)ETclStreamEventType_YouTube::MessageDeletedEvent },
		{ "ETclStreamEventType_YouTube::NewSponsorEvent", (int64)ETclStreamEventType_YouTube::NewSponsorEvent },
		{ "ETclStreamEventType_YouTube::SponsorOnlyModeEndedEvent", (int64)ETclStreamEventType_YouTube::SponsorOnlyModeEndedEvent },
		{ "ETclStreamEventType_YouTube::SponsorOnlyModeStartedEvent", (int64)ETclStreamEventType_YouTube::SponsorOnlyModeStartedEvent },
		{ "ETclStreamEventType_YouTube::SuperChatEvent", (int64)ETclStreamEventType_YouTube::SuperChatEvent },
		{ "ETclStreamEventType_YouTube::SuperStickerEvent", (int64)ETclStreamEventType_YouTube::SuperStickerEvent },
		{ "ETclStreamEventType_YouTube::TextMessageEvent", (int64)ETclStreamEventType_YouTube::TextMessageEvent },
		{ "ETclStreamEventType_YouTube::UserBannedEvent", (int64)ETclStreamEventType_YouTube::UserBannedEvent },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamEventType_YouTube",
	"ETclStreamEventType_YouTube",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclStreamEventType_YouTube;
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclStreamEventType_YouTube.OuterSingleton)
		{
			ZRIE_ETclStreamEventType_YouTube.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclStreamEventType_YouTube"));
		}
		return ZRIE_ETclStreamEventType_YouTube.OuterSingleton;
	}
	if (!ZRIE_ETclStreamEventType_YouTube.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclStreamEventType_YouTube.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclStreamEventType_YouTube.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclStreamEventType_YouTube *************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube, TEXT("ETclStreamEventType_YouTube"), &ZRIE_ETclStreamEventType_YouTube, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3178337986U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h__Script_Tentacle_5e14cbeba29ed33de6a1fbf65f474267e0aa914d{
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
