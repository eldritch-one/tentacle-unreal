// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType_YouTube.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType_YouTube() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclStreamEventType_YouTube ***********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclStreamEventType_YouTube;
static UEnum* ETclStreamEventType_YouTube_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclStreamEventType_YouTube"));
	}
	return Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_YouTube>()
{
	return ETclStreamEventType_YouTube_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
}; // struct Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamEventType_YouTube",
	"ETclStreamEventType_YouTube",
	Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube()
{
	if (!Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.InnerSingleton;
}
// ********** End Enum ETclStreamEventType_YouTube *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclStreamEventType_YouTube_StaticEnum, TEXT("ETclStreamEventType_YouTube"), &Z_Registration_Info_UEnum_ETclStreamEventType_YouTube, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3582932243U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h__Script_Tentacle_3266781521{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
