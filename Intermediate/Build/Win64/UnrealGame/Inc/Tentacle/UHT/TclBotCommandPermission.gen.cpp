// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandPermission.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclBotCommandPermission() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandPermission();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclBotCommandPermission;
	static UEnum* ETclBotCommandPermission_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclBotCommandPermission.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclBotCommandPermission.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclBotCommandPermission, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclBotCommandPermission"));
		}
		return Z_Registration_Info_UEnum_ETclBotCommandPermission.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclBotCommandPermission>()
	{
		return ETclBotCommandPermission_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enumerators[] = {
		{ "ETclBotCommandPermission::Broadcaster", (int64)ETclBotCommandPermission::Broadcaster },
		{ "ETclBotCommandPermission::Moderator", (int64)ETclBotCommandPermission::Moderator },
		{ "ETclBotCommandPermission::Subscriber", (int64)ETclBotCommandPermission::Subscriber },
		{ "ETclBotCommandPermission::Vip", (int64)ETclBotCommandPermission::Vip },
		{ "ETclBotCommandPermission::Everyone", (int64)ETclBotCommandPermission::Everyone },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Broadcaster.Comment", "/** \"broadcaster\" */" },
		{ "Broadcaster.Name", "ETclBotCommandPermission::Broadcaster" },
		{ "Broadcaster.ToolTip", "\"broadcaster\"" },
		{ "Comment", "/** Who may use a bot command, from everyone up to the broadcaster alone. Each\nlevel includes the ones above it, and the broadcaster may use every command. */" },
		{ "DisplayName", "BotCommandPermission" },
		{ "Everyone.Comment", "/** \"everyone\" */" },
		{ "Everyone.Name", "ETclBotCommandPermission::Everyone" },
		{ "Everyone.ToolTip", "\"everyone\"" },
		{ "Moderator.Comment", "/** \"moderator\" */" },
		{ "Moderator.Name", "ETclBotCommandPermission::Moderator" },
		{ "Moderator.ToolTip", "\"moderator\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandPermission.h" },
		{ "Subscriber.Comment", "/** \"subscriber\" */" },
		{ "Subscriber.Name", "ETclBotCommandPermission::Subscriber" },
		{ "Subscriber.ToolTip", "\"subscriber\"" },
		{ "ToolTip", "Who may use a bot command, from everyone up to the broadcaster alone. Each\nlevel includes the ones above it, and the broadcaster may use every command." },
		{ "Vip.Comment", "/** \"vip\" */" },
		{ "Vip.Name", "ETclBotCommandPermission::Vip" },
		{ "Vip.ToolTip", "\"vip\"" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclBotCommandPermission",
		"ETclBotCommandPermission",
		Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandPermission()
	{
		if (!Z_Registration_Info_UEnum_ETclBotCommandPermission.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclBotCommandPermission.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclBotCommandPermission.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h_Statics::EnumInfo[] = {
		{ ETclBotCommandPermission_StaticEnum, TEXT("ETclBotCommandPermission"), &Z_Registration_Info_UEnum_ETclBotCommandPermission, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1584535628U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h_3469099073(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
