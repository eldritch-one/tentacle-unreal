// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchRewardRedemptionStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchRewardRedemptionStatus() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchRewardRedemptionStatus ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchRewardRedemptionStatus>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Canceled.Comment", "/** \"canceled\" */" },
		{ "Canceled.Name", "ETclTwitchRewardRedemptionStatus::Canceled" },
		{ "Canceled.ToolTip", "\"canceled\"" },
		{ "Comment", "/** Twitch reward redemption status. */" },
		{ "DisplayName", "TwitchRewardRedemptionStatus" },
		{ "Fulfilled.Comment", "/** \"fulfilled\" */" },
		{ "Fulfilled.Name", "ETclTwitchRewardRedemptionStatus::Fulfilled" },
		{ "Fulfilled.ToolTip", "\"fulfilled\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardRedemptionStatus.h" },
		{ "ToolTip", "Twitch reward redemption status." },
		{ "Unfulfilled.Comment", "/** \"unfulfilled\" */" },
		{ "Unfulfilled.Name", "ETclTwitchRewardRedemptionStatus::Unfulfilled" },
		{ "Unfulfilled.ToolTip", "\"unfulfilled\"" },
		{ "Unknown.Comment", "/** \"unknown\" */" },
		{ "Unknown.Name", "ETclTwitchRewardRedemptionStatus::Unknown" },
		{ "Unknown.ToolTip", "\"unknown\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchRewardRedemptionStatus::Unfulfilled", (int64)ETclTwitchRewardRedemptionStatus::Unfulfilled },
		{ "ETclTwitchRewardRedemptionStatus::Unknown", (int64)ETclTwitchRewardRedemptionStatus::Unknown },
		{ "ETclTwitchRewardRedemptionStatus::Fulfilled", (int64)ETclTwitchRewardRedemptionStatus::Fulfilled },
		{ "ETclTwitchRewardRedemptionStatus::Canceled", (int64)ETclTwitchRewardRedemptionStatus::Canceled },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchRewardRedemptionStatus",
	"ETclTwitchRewardRedemptionStatus",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchRewardRedemptionStatus;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchRewardRedemptionStatus.OuterSingleton)
		{
			ZRIE_ETclTwitchRewardRedemptionStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchRewardRedemptionStatus"));
		}
		return ZRIE_ETclTwitchRewardRedemptionStatus.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchRewardRedemptionStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchRewardRedemptionStatus.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchRewardRedemptionStatus.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchRewardRedemptionStatus ********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardRedemptionStatus_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus, TEXT("ETclTwitchRewardRedemptionStatus"), &ZRIE_ETclTwitchRewardRedemptionStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3742166309U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardRedemptionStatus_h__Script_Tentacle_92c4fc880415b26e6e2274ae14e28ade4b6b7951{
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
