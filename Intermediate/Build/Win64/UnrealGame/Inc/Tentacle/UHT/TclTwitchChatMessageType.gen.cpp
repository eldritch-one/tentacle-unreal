// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchChatMessageType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchChatMessageType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchChatMessageType *************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchChatMessageType;
static UEnum* ETclTwitchChatMessageType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchChatMessageType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchChatMessageType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchChatMessageType"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchChatMessageType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchChatMessageType>()
{
	return ETclTwitchChatMessageType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchChatMessageType",
	"ETclTwitchChatMessageType",
	Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchChatMessageType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchChatMessageType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchChatMessageType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchChatMessageType.InnerSingleton;
}
// ********** End Enum ETclTwitchChatMessageType ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchChatMessageType_StaticEnum, TEXT("ETclTwitchChatMessageType"), &Z_Registration_Info_UEnum_ETclTwitchChatMessageType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3326699242U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageType_h__Script_Tentacle_1266626743{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
