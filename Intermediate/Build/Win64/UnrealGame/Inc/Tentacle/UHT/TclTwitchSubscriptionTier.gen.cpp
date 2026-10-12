// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchSubscriptionTier.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchSubscriptionTier() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchSubscriptionTier ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchSubscriptionTier>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch subscription tier. */" },
		{ "DisplayName", "TwitchSubscriptionTier" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSubscriptionTier.h" },
		{ "None.Comment", "/** \"\" */" },
		{ "None.Name", "ETclTwitchSubscriptionTier::None" },
		{ "ToolTip", "Twitch subscription tier." },
		{ "V_1000.Comment", "/** \"1000\" */" },
		{ "V_1000.Name", "ETclTwitchSubscriptionTier::V_1000" },
		{ "V_1000.ToolTip", "\"1000\"" },
		{ "V_2000.Comment", "/** \"2000\" */" },
		{ "V_2000.Name", "ETclTwitchSubscriptionTier::V_2000" },
		{ "V_2000.ToolTip", "\"2000\"" },
		{ "V_3000.Comment", "/** \"3000\" */" },
		{ "V_3000.Name", "ETclTwitchSubscriptionTier::V_3000" },
		{ "V_3000.ToolTip", "\"3000\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchSubscriptionTier::None", (int64)ETclTwitchSubscriptionTier::None },
		{ "ETclTwitchSubscriptionTier::V_1000", (int64)ETclTwitchSubscriptionTier::V_1000 },
		{ "ETclTwitchSubscriptionTier::V_2000", (int64)ETclTwitchSubscriptionTier::V_2000 },
		{ "ETclTwitchSubscriptionTier::V_3000", (int64)ETclTwitchSubscriptionTier::V_3000 },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchSubscriptionTier",
	"ETclTwitchSubscriptionTier",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchSubscriptionTier;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchSubscriptionTier.OuterSingleton)
		{
			ZRIE_ETclTwitchSubscriptionTier.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchSubscriptionTier"));
		}
		return ZRIE_ETclTwitchSubscriptionTier.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchSubscriptionTier.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchSubscriptionTier.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchSubscriptionTier.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchSubscriptionTier **************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSubscriptionTier_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier, TEXT("ETclTwitchSubscriptionTier"), &ZRIE_ETclTwitchSubscriptionTier, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2886027404U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSubscriptionTier_h__Script_Tentacle_154e77fdab6ffdb576116e6265f4ad7e479ddd23{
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
