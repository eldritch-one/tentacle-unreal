// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType_Chat.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType_Chat() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclStreamEventType_Chat **************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclStreamEventType_Chat;
static UEnum* ETclStreamEventType_Chat_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclStreamEventType_Chat.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclStreamEventType_Chat.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclStreamEventType_Chat"));
	}
	return Z_Registration_Info_UEnum_ETclStreamEventType_Chat.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_Chat>()
{
	return ETclStreamEventType_Chat_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ChannelChatMessage.Comment", "/** \"channel.chat.message\" */" },
		{ "ChannelChatMessage.Name", "ETclStreamEventType_Chat::ChannelChatMessage" },
		{ "ChannelChatMessage.ToolTip", "\"channel.chat.message\"" },
		{ "ChatMessageSent.Comment", "/** \"chat.message.sent\" */" },
		{ "ChatMessageSent.Name", "ETclStreamEventType_Chat::ChatMessageSent" },
		{ "ChatMessageSent.ToolTip", "\"chat.message.sent\"" },
		{ "Comment", "/** Chat-message stream event types (every platform). */" },
		{ "DisplayName", "StreamEventType_Chat" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventType_Chat.h" },
		{ "TextMessageEvent.Comment", "/** \"textMessageEvent\" */" },
		{ "TextMessageEvent.Name", "ETclStreamEventType_Chat::TextMessageEvent" },
		{ "TextMessageEvent.ToolTip", "\"textMessageEvent\"" },
		{ "ToolTip", "Chat-message stream event types (every platform)." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclStreamEventType_Chat::ChannelChatMessage", (int64)ETclStreamEventType_Chat::ChannelChatMessage },
		{ "ETclStreamEventType_Chat::ChatMessageSent", (int64)ETclStreamEventType_Chat::ChatMessageSent },
		{ "ETclStreamEventType_Chat::TextMessageEvent", (int64)ETclStreamEventType_Chat::TextMessageEvent },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamEventType_Chat",
	"ETclStreamEventType_Chat",
	Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat()
{
	if (!Z_Registration_Info_UEnum_ETclStreamEventType_Chat.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclStreamEventType_Chat.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclStreamEventType_Chat.InnerSingleton;
}
// ********** End Enum ETclStreamEventType_Chat ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Chat_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclStreamEventType_Chat_StaticEnum, TEXT("ETclStreamEventType_Chat"), &Z_Registration_Info_UEnum_ETclStreamEventType_Chat, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4165883584U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Chat_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Chat_h__Script_Tentacle_1660638385{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Chat_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Chat_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
