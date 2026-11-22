// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType_YouTube.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType_YouTube() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclStreamEventType_YouTube;
	static UEnum* ETclStreamEventType_YouTube_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclStreamEventType_YouTube"));
		}
		return Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclStreamEventType_YouTube>()
	{
		return ETclStreamEventType_YouTube_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enumerators[] = {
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
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enum_MetaDataParams[] = {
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
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclStreamEventType_YouTube",
		"ETclStreamEventType_YouTube",
		Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube()
	{
		if (!Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclStreamEventType_YouTube_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclStreamEventType_YouTube.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h_Statics::EnumInfo[] = {
		{ ETclStreamEventType_YouTube_StaticEnum, TEXT("ETclStreamEventType_YouTube"), &Z_Registration_Info_UEnum_ETclStreamEventType_YouTube, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3657043404U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h_463541849(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_YouTube_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
