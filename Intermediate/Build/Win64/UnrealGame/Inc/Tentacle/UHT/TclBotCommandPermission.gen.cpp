// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandPermission.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommandPermission() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandPermission();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclBotCommandPermission **************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclBotCommandPermission;
static UEnum* ETclBotCommandPermission_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclBotCommandPermission.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclBotCommandPermission.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclBotCommandPermission, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclBotCommandPermission"));
	}
	return Z_Registration_Info_UEnum_ETclBotCommandPermission.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclBotCommandPermission>()
{
	return ETclBotCommandPermission_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclBotCommandPermission::Broadcaster", (int64)ETclBotCommandPermission::Broadcaster },
		{ "ETclBotCommandPermission::Moderator", (int64)ETclBotCommandPermission::Moderator },
		{ "ETclBotCommandPermission::Subscriber", (int64)ETclBotCommandPermission::Subscriber },
		{ "ETclBotCommandPermission::Vip", (int64)ETclBotCommandPermission::Vip },
		{ "ETclBotCommandPermission::Everyone", (int64)ETclBotCommandPermission::Everyone },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclBotCommandPermission",
	"ETclBotCommandPermission",
	Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandPermission()
{
	if (!Z_Registration_Info_UEnum_ETclBotCommandPermission.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclBotCommandPermission.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclBotCommandPermission.InnerSingleton;
}
// ********** End Enum ETclBotCommandPermission ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclBotCommandPermission_StaticEnum, TEXT("ETclBotCommandPermission"), &Z_Registration_Info_UEnum_ETclBotCommandPermission, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2402909410U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h__Script_Tentacle_4148277999{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
