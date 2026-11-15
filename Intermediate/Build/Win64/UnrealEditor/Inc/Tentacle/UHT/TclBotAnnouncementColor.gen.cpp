// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotAnnouncementColor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotAnnouncementColor() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclBotAnnouncementColor **************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclBotAnnouncementColor;
static UEnum* ETclBotAnnouncementColor_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclBotAnnouncementColor.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclBotAnnouncementColor.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclBotAnnouncementColor"));
	}
	return Z_Registration_Info_UEnum_ETclBotAnnouncementColor.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclBotAnnouncementColor>()
{
	return ETclBotAnnouncementColor_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Blue.Comment", "/** \"blue\" */" },
		{ "Blue.Name", "ETclBotAnnouncementColor::Blue" },
		{ "Blue.ToolTip", "\"blue\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** The colour a bot announcement is highlighted in. */" },
		{ "DisplayName", "BotAnnouncementColor" },
		{ "Green.Comment", "/** \"green\" */" },
		{ "Green.Name", "ETclBotAnnouncementColor::Green" },
		{ "Green.ToolTip", "\"green\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotAnnouncementColor.h" },
		{ "Orange.Comment", "/** \"orange\" */" },
		{ "Orange.Name", "ETclBotAnnouncementColor::Orange" },
		{ "Orange.ToolTip", "\"orange\"" },
		{ "Primary.Comment", "/** \"primary\" */" },
		{ "Primary.Name", "ETclBotAnnouncementColor::Primary" },
		{ "Primary.ToolTip", "\"primary\"" },
		{ "Purple.Comment", "/** \"purple\" */" },
		{ "Purple.Name", "ETclBotAnnouncementColor::Purple" },
		{ "Purple.ToolTip", "\"purple\"" },
		{ "ToolTip", "The colour a bot announcement is highlighted in." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclBotAnnouncementColor::Blue", (int64)ETclBotAnnouncementColor::Blue },
		{ "ETclBotAnnouncementColor::Green", (int64)ETclBotAnnouncementColor::Green },
		{ "ETclBotAnnouncementColor::Orange", (int64)ETclBotAnnouncementColor::Orange },
		{ "ETclBotAnnouncementColor::Purple", (int64)ETclBotAnnouncementColor::Purple },
		{ "ETclBotAnnouncementColor::Primary", (int64)ETclBotAnnouncementColor::Primary },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclBotAnnouncementColor",
	"ETclBotAnnouncementColor",
	Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor()
{
	if (!Z_Registration_Info_UEnum_ETclBotAnnouncementColor.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclBotAnnouncementColor.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclBotAnnouncementColor_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclBotAnnouncementColor.InnerSingleton;
}
// ********** End Enum ETclBotAnnouncementColor ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotAnnouncementColor_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclBotAnnouncementColor_StaticEnum, TEXT("ETclBotAnnouncementColor"), &Z_Registration_Info_UEnum_ETclBotAnnouncementColor, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3928839142U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotAnnouncementColor_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotAnnouncementColor_h__Script_Tentacle_3661294{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotAnnouncementColor_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotAnnouncementColor_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
