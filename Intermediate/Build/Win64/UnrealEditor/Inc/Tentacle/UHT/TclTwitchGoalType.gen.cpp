// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchGoalType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchGoalType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchGoalType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchGoalType ********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchGoalType;
static UEnum* ETclTwitchGoalType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchGoalType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchGoalType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchGoalType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchGoalType"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchGoalType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchGoalType>()
{
	return ETclTwitchGoalType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch creator goal kind. */" },
		{ "DisplayName", "TwitchGoalType" },
		{ "Follow.Comment", "/** \"follow\" */" },
		{ "Follow.Name", "ETclTwitchGoalType::Follow" },
		{ "Follow.ToolTip", "\"follow\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchGoalType.h" },
		{ "NewSubscription.Comment", "/** \"new_subscription\" */" },
		{ "NewSubscription.Name", "ETclTwitchGoalType::NewSubscription" },
		{ "NewSubscription.ToolTip", "\"new_subscription\"" },
		{ "NewSubscriptionCount.Comment", "/** \"new_subscription_count\" */" },
		{ "NewSubscriptionCount.Name", "ETclTwitchGoalType::NewSubscriptionCount" },
		{ "NewSubscriptionCount.ToolTip", "\"new_subscription_count\"" },
		{ "Subscription.Comment", "/** \"subscription\" */" },
		{ "Subscription.Name", "ETclTwitchGoalType::Subscription" },
		{ "Subscription.ToolTip", "\"subscription\"" },
		{ "SubscriptionCount.Comment", "/** \"subscription_count\" */" },
		{ "SubscriptionCount.Name", "ETclTwitchGoalType::SubscriptionCount" },
		{ "SubscriptionCount.ToolTip", "\"subscription_count\"" },
		{ "ToolTip", "Twitch creator goal kind." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchGoalType::Follow", (int64)ETclTwitchGoalType::Follow },
		{ "ETclTwitchGoalType::Subscription", (int64)ETclTwitchGoalType::Subscription },
		{ "ETclTwitchGoalType::SubscriptionCount", (int64)ETclTwitchGoalType::SubscriptionCount },
		{ "ETclTwitchGoalType::NewSubscription", (int64)ETclTwitchGoalType::NewSubscription },
		{ "ETclTwitchGoalType::NewSubscriptionCount", (int64)ETclTwitchGoalType::NewSubscriptionCount },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchGoalType",
	"ETclTwitchGoalType",
	Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchGoalType()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchGoalType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchGoalType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTwitchGoalType.InnerSingleton;
}
// ********** End Enum ETclTwitchGoalType **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchGoalType_StaticEnum, TEXT("ETclTwitchGoalType"), &Z_Registration_Info_UEnum_ETclTwitchGoalType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3018886545U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h__Script_Tentacle_1440556285{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
