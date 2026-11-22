// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickBadgeType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickBadgeType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclKickBadgeType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclKickBadgeType *********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclKickBadgeType;
static UEnum* ETclKickBadgeType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclKickBadgeType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclKickBadgeType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclKickBadgeType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclKickBadgeType"));
	}
	return Z_Registration_Info_UEnum_ETclKickBadgeType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclKickBadgeType>()
{
	return ETclKickBadgeType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclKickBadgeType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Broadcaster.Comment", "/** \"broadcaster\" */" },
		{ "Broadcaster.Name", "ETclKickBadgeType::Broadcaster" },
		{ "Broadcaster.ToolTip", "\"broadcaster\"" },
		{ "Comment", "/** Known Kick badge types. */" },
		{ "DisplayName", "KickBadgeType" },
		{ "Founder.Comment", "/** \"founder\" */" },
		{ "Founder.Name", "ETclKickBadgeType::Founder" },
		{ "Founder.ToolTip", "\"founder\"" },
		{ "Moderator.Comment", "/** \"moderator\" */" },
		{ "Moderator.Name", "ETclKickBadgeType::Moderator" },
		{ "Moderator.ToolTip", "\"moderator\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickBadgeType.h" },
		{ "Og.Comment", "/** \"og\" */" },
		{ "Og.Name", "ETclKickBadgeType::Og" },
		{ "Og.ToolTip", "\"og\"" },
		{ "Sidekick.Comment", "/** \"sidekick\" */" },
		{ "Sidekick.Name", "ETclKickBadgeType::Sidekick" },
		{ "Sidekick.ToolTip", "\"sidekick\"" },
		{ "Staff.Comment", "/** \"staff\" */" },
		{ "Staff.Name", "ETclKickBadgeType::Staff" },
		{ "Staff.ToolTip", "\"staff\"" },
		{ "SubGifter.Comment", "/** \"sub_gifter\" */" },
		{ "SubGifter.Name", "ETclKickBadgeType::SubGifter" },
		{ "SubGifter.ToolTip", "\"sub_gifter\"" },
		{ "SubGifter100.Comment", "/** \"sub_gifter100\" */" },
		{ "SubGifter100.Name", "ETclKickBadgeType::SubGifter100" },
		{ "SubGifter100.ToolTip", "\"sub_gifter100\"" },
		{ "SubGifter200.Comment", "/** \"sub_gifter200\" */" },
		{ "SubGifter200.Name", "ETclKickBadgeType::SubGifter200" },
		{ "SubGifter200.ToolTip", "\"sub_gifter200\"" },
		{ "SubGifter25.Comment", "/** \"sub_gifter25\" */" },
		{ "SubGifter25.Name", "ETclKickBadgeType::SubGifter25" },
		{ "SubGifter25.ToolTip", "\"sub_gifter25\"" },
		{ "SubGifter50.Comment", "/** \"sub_gifter50\" */" },
		{ "SubGifter50.Name", "ETclKickBadgeType::SubGifter50" },
		{ "SubGifter50.ToolTip", "\"sub_gifter50\"" },
		{ "Subscriber.Comment", "/** \"subscriber\" */" },
		{ "Subscriber.Name", "ETclKickBadgeType::Subscriber" },
		{ "Subscriber.ToolTip", "\"subscriber\"" },
		{ "ToolTip", "Known Kick badge types." },
		{ "Trainwreckstv.Comment", "/** \"trainwreckstv\" */" },
		{ "Trainwreckstv.Name", "ETclKickBadgeType::Trainwreckstv" },
		{ "Trainwreckstv.ToolTip", "\"trainwreckstv\"" },
		{ "Verified.Comment", "/** \"verified\" */" },
		{ "Verified.Name", "ETclKickBadgeType::Verified" },
		{ "Verified.ToolTip", "\"verified\"" },
		{ "Vip.Comment", "/** \"vip\" */" },
		{ "Vip.Name", "ETclKickBadgeType::Vip" },
		{ "Vip.ToolTip", "\"vip\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclKickBadgeType::Staff", (int64)ETclKickBadgeType::Staff },
		{ "ETclKickBadgeType::Broadcaster", (int64)ETclKickBadgeType::Broadcaster },
		{ "ETclKickBadgeType::Founder", (int64)ETclKickBadgeType::Founder },
		{ "ETclKickBadgeType::Moderator", (int64)ETclKickBadgeType::Moderator },
		{ "ETclKickBadgeType::Og", (int64)ETclKickBadgeType::Og },
		{ "ETclKickBadgeType::Sidekick", (int64)ETclKickBadgeType::Sidekick },
		{ "ETclKickBadgeType::SubGifter", (int64)ETclKickBadgeType::SubGifter },
		{ "ETclKickBadgeType::SubGifter100", (int64)ETclKickBadgeType::SubGifter100 },
		{ "ETclKickBadgeType::SubGifter200", (int64)ETclKickBadgeType::SubGifter200 },
		{ "ETclKickBadgeType::SubGifter25", (int64)ETclKickBadgeType::SubGifter25 },
		{ "ETclKickBadgeType::SubGifter50", (int64)ETclKickBadgeType::SubGifter50 },
		{ "ETclKickBadgeType::Subscriber", (int64)ETclKickBadgeType::Subscriber },
		{ "ETclKickBadgeType::Trainwreckstv", (int64)ETclKickBadgeType::Trainwreckstv },
		{ "ETclKickBadgeType::Verified", (int64)ETclKickBadgeType::Verified },
		{ "ETclKickBadgeType::Vip", (int64)ETclKickBadgeType::Vip },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclKickBadgeType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclKickBadgeType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclKickBadgeType",
	"ETclKickBadgeType",
	Z_Construct_UEnum_Tentacle_ETclKickBadgeType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclKickBadgeType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclKickBadgeType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclKickBadgeType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclKickBadgeType()
{
	if (!Z_Registration_Info_UEnum_ETclKickBadgeType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclKickBadgeType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclKickBadgeType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclKickBadgeType.InnerSingleton;
}
// ********** End Enum ETclKickBadgeType ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickBadgeType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclKickBadgeType_StaticEnum, TEXT("ETclKickBadgeType"), &Z_Registration_Info_UEnum_ETclKickBadgeType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 762208688U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickBadgeType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickBadgeType_h__Script_Tentacle_2549321074{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickBadgeType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickBadgeType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
