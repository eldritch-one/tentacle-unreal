// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandTriggerType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommandTriggerType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclBotCommandTriggerType *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclBotCommandTriggerType>()
{
	return Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Command.Comment", "/** \"command\" */" },
		{ "Command.Name", "ETclBotCommandTriggerType::Command" },
		{ "Command.ToolTip", "\"command\"" },
		{ "Comment", "/** How a bot command is triggered: `\"command\"` answers a chat message that\nstarts with the command prefix and the command's name (for example `!dice`), and\n`\"phrase\"` answers any chat message containing the name. */" },
		{ "DisplayName", "BotCommandTriggerType" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandTriggerType.h" },
		{ "Phrase.Comment", "/** \"phrase\" */" },
		{ "Phrase.Name", "ETclBotCommandTriggerType::Phrase" },
		{ "Phrase.ToolTip", "\"phrase\"" },
		{ "ToolTip", "How a bot command is triggered: `\"command\"` answers a chat message that\nstarts with the command prefix and the command's name (for example `!dice`), and\n`\"phrase\"` answers any chat message containing the name." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclBotCommandTriggerType::Command", (int64)ETclBotCommandTriggerType::Command },
		{ "ETclBotCommandTriggerType::Phrase", (int64)ETclBotCommandTriggerType::Phrase },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclBotCommandTriggerType",
	"ETclBotCommandTriggerType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclBotCommandTriggerType;
UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclBotCommandTriggerType.OuterSingleton)
		{
			ZRIE_ETclBotCommandTriggerType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclBotCommandTriggerType"));
		}
		return ZRIE_ETclBotCommandTriggerType.OuterSingleton;
	}
	if (!ZRIE_ETclBotCommandTriggerType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclBotCommandTriggerType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclBotCommandTriggerType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclBotCommandTriggerType ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType, TEXT("ETclBotCommandTriggerType"), &ZRIE_ETclBotCommandTriggerType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2758016144U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h__Script_Tentacle_9005c0a1773817db9005d2635fc107dcbdc141a5{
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
