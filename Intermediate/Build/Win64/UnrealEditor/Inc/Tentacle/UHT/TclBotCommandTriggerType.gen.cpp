// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandTriggerType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommandTriggerType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclBotCommandTriggerType *************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclBotCommandTriggerType;
static UEnum* ETclBotCommandTriggerType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclBotCommandTriggerType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclBotCommandTriggerType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclBotCommandTriggerType"));
	}
	return Z_Registration_Info_UEnum_ETclBotCommandTriggerType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclBotCommandTriggerType>()
{
	return ETclBotCommandTriggerType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
}; // struct Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclBotCommandTriggerType",
	"ETclBotCommandTriggerType",
	Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType()
{
	if (!Z_Registration_Info_UEnum_ETclBotCommandTriggerType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclBotCommandTriggerType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclBotCommandTriggerType.InnerSingleton;
}
// ********** End Enum ETclBotCommandTriggerType ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclBotCommandTriggerType_StaticEnum, TEXT("ETclBotCommandTriggerType"), &Z_Registration_Info_UEnum_ETclBotCommandTriggerType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 229714355U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h__Script_Tentacle_600193062{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
