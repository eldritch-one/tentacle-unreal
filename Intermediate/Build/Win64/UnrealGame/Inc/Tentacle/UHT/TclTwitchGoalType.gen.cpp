// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchGoalType.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchGoalType() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchGoalType();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchGoalType;
	static UEnum* ETclTwitchGoalType_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchGoalType.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclTwitchGoalType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchGoalType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchGoalType"));
		}
		return Z_Registration_Info_UEnum_ETclTwitchGoalType.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclTwitchGoalType>()
	{
		return ETclTwitchGoalType_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enumerators[] = {
		{ "ETclTwitchGoalType::Follow", (int64)ETclTwitchGoalType::Follow },
		{ "ETclTwitchGoalType::Subscription", (int64)ETclTwitchGoalType::Subscription },
		{ "ETclTwitchGoalType::SubscriptionCount", (int64)ETclTwitchGoalType::SubscriptionCount },
		{ "ETclTwitchGoalType::NewSubscription", (int64)ETclTwitchGoalType::NewSubscription },
		{ "ETclTwitchGoalType::NewSubscriptionCount", (int64)ETclTwitchGoalType::NewSubscriptionCount },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enum_MetaDataParams[] = {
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
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclTwitchGoalType",
		"ETclTwitchGoalType",
		Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchGoalType()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchGoalType.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchGoalType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclTwitchGoalType.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h_Statics::EnumInfo[] = {
		{ ETclTwitchGoalType_StaticEnum, TEXT("ETclTwitchGoalType"), &Z_Registration_Info_UEnum_ETclTwitchGoalType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 269237973U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h_2838441709(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
