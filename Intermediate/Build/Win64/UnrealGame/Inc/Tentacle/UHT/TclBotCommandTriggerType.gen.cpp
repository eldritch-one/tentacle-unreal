// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandTriggerType.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclBotCommandTriggerType() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclBotCommandTriggerType;
	static UEnum* ETclBotCommandTriggerType_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclBotCommandTriggerType.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclBotCommandTriggerType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclBotCommandTriggerType"));
		}
		return Z_Registration_Info_UEnum_ETclBotCommandTriggerType.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclBotCommandTriggerType>()
	{
		return ETclBotCommandTriggerType_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enumerators[] = {
		{ "ETclBotCommandTriggerType::Command", (int64)ETclBotCommandTriggerType::Command },
		{ "ETclBotCommandTriggerType::Phrase", (int64)ETclBotCommandTriggerType::Phrase },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enum_MetaDataParams[] = {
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
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclBotCommandTriggerType",
		"ETclBotCommandTriggerType",
		Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType()
	{
		if (!Z_Registration_Info_UEnum_ETclBotCommandTriggerType.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclBotCommandTriggerType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclBotCommandTriggerType.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h_Statics::EnumInfo[] = {
		{ ETclBotCommandTriggerType_StaticEnum, TEXT("ETclBotCommandTriggerType"), &Z_Registration_Info_UEnum_ETclBotCommandTriggerType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3346570287U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h_2636748085(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandTriggerType_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
