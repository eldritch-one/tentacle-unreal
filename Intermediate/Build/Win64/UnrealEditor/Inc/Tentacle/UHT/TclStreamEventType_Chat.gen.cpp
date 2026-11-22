// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventType_Chat.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventType_Chat() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclStreamEventType_Chat **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamEventType_Chat>()
{
	return Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamEventType_Chat",
	"ETclStreamEventType_Chat",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclStreamEventType_Chat;
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclStreamEventType_Chat.OuterSingleton)
		{
			ZRIE_ETclStreamEventType_Chat.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclStreamEventType_Chat"));
		}
		return ZRIE_ETclStreamEventType_Chat.OuterSingleton;
	}
	if (!ZRIE_ETclStreamEventType_Chat.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclStreamEventType_Chat.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclStreamEventType_Chat.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclStreamEventType_Chat ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Chat_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclStreamEventType_Chat, TEXT("ETclStreamEventType_Chat"), &ZRIE_ETclStreamEventType_Chat, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 426691113U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventType_Chat_h__Script_Tentacle_611a32994034cc6eda2bd8d58baef6adcfaa5705{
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
