// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickChatMessageType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickChatMessageType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclKickChatMessageType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclKickChatMessageType ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclKickChatMessageType>()
{
	return Z_Construct_UEnum_Tentacle_ETclKickChatMessageType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Bot.Comment", "/** \"bot\" */" },
		{ "Bot.Name", "ETclKickChatMessageType::Bot" },
		{ "Bot.ToolTip", "\"bot\"" },
		{ "Comment", "/** Who a Kick chat message is posted as: the broadcaster (`user`) or the channel's bot (`bot`). */" },
		{ "DisplayName", "KickChatMessageType" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickChatMessageType.h" },
		{ "ToolTip", "Who a Kick chat message is posted as: the broadcaster (`user`) or the channel's bot (`bot`)." },
		{ "User.Comment", "/** \"user\" */" },
		{ "User.Name", "ETclKickChatMessageType::User" },
		{ "User.ToolTip", "\"user\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclKickChatMessageType::User", (int64)ETclKickChatMessageType::User },
		{ "ETclKickChatMessageType::Bot", (int64)ETclKickChatMessageType::Bot },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclKickChatMessageType",
	"ETclKickChatMessageType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclKickChatMessageType;
UEnum* Z_Construct_UEnum_Tentacle_ETclKickChatMessageType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclKickChatMessageType.OuterSingleton)
		{
			ZRIE_ETclKickChatMessageType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclKickChatMessageType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclKickChatMessageType"));
		}
		return ZRIE_ETclKickChatMessageType.OuterSingleton;
	}
	if (!ZRIE_ETclKickChatMessageType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclKickChatMessageType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclKickChatMessageType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclKickChatMessageType *****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickChatMessageType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclKickChatMessageType, TEXT("ETclKickChatMessageType"), &ZRIE_ETclKickChatMessageType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1404657838U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickChatMessageType_h__Script_Tentacle_53600d9172b2cc4c6bcfbd8c7cd2183ce6e0e3bf{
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
