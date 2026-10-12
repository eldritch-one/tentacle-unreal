// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchGoalType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchGoalType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchGoalType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchGoalType ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchGoalType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchGoalType>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchGoalType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchGoalType",
	"ETclTwitchGoalType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchGoalType;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchGoalType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchGoalType.OuterSingleton)
		{
			ZRIE_ETclTwitchGoalType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchGoalType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchGoalType"));
		}
		return ZRIE_ETclTwitchGoalType.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchGoalType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchGoalType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchGoalType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchGoalType **********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchGoalType, TEXT("ETclTwitchGoalType"), &ZRIE_ETclTwitchGoalType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1347180089U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchGoalType_h__Script_Tentacle_0dec50aa65cb0eaa9afc4692cb81f93c36cafa2b{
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
