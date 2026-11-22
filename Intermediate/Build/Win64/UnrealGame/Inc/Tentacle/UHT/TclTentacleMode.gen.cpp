// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclTentacleMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTentacleMode() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTentacleMode();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTentacleMode **********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTentacleMode;
static UEnum* ETclTentacleMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTentacleMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTentacleMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTentacleMode, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTentacleMode"));
	}
	return Z_Registration_Info_UEnum_ETclTentacleMode.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTentacleMode>()
{
	return ETclTentacleMode_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTentacleMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Where the game finds Tentacle. */" },
		{ "Embedded.Comment", "/**\n\x09 * Tentacle running inside the game itself, with no app. The game signs the\n\x09 * player in to Twitch, Kick, and YouTube (see the Connections component), and\n\x09 * ships its config as files exported from the Tentacle app.\n\x09 */" },
		{ "Embedded.Name", "ETclTentacleMode::Embedded" },
		{ "Embedded.ToolTip", "Tentacle running inside the game itself, with no app. The game signs the\nplayer in to Twitch, Kick, and YouTube (see the Connections component), and\nships its config as files exported from the Tentacle app." },
		{ "ModuleRelativePath", "Public/Utilities/TclTentacleMode.h" },
		{ "Paired.Comment", "/** Paired with the Tentacle app running on this machine, which the streamer signs in to. */" },
		{ "Paired.Name", "ETclTentacleMode::Paired" },
		{ "Paired.ToolTip", "Paired with the Tentacle app running on this machine, which the streamer signs in to." },
		{ "ToolTip", "Where the game finds Tentacle." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTentacleMode::Paired", (int64)ETclTentacleMode::Paired },
		{ "ETclTentacleMode::Embedded", (int64)ETclTentacleMode::Embedded },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTentacleMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTentacleMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTentacleMode",
	"ETclTentacleMode",
	Z_Construct_UEnum_Tentacle_ETclTentacleMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTentacleMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTentacleMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTentacleMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTentacleMode()
{
	if (!Z_Registration_Info_UEnum_ETclTentacleMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTentacleMode.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTentacleMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTentacleMode.InnerSingleton;
}
// ********** End Enum ETclTentacleMode ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTentacleMode_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTentacleMode_StaticEnum, TEXT("ETclTentacleMode"), &Z_Registration_Info_UEnum_ETclTentacleMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 691256983U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTentacleMode_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTentacleMode_h__Script_Tentacle_4185014996{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTentacleMode_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTentacleMode_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
