// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchSuspiciousUserLowTrustStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchSuspiciousUserLowTrustStatus() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchSuspiciousUserLowTrustStatus ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchSuspiciousUserLowTrustStatus>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ActiveMonitoring.Comment", "/** \"active_monitoring\" */" },
		{ "ActiveMonitoring.Name", "ETclTwitchSuspiciousUserLowTrustStatus::ActiveMonitoring" },
		{ "ActiveMonitoring.ToolTip", "\"active_monitoring\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Low-trust treatment status of a Twitch suspicious user: `none` once Twitch stops treating them as suspicious. */" },
		{ "DisplayName", "TwitchSuspiciousUserLowTrustStatus" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserLowTrustStatus.h" },
		{ "None.Comment", "/** \"none\" */" },
		{ "None.Name", "ETclTwitchSuspiciousUserLowTrustStatus::None" },
		{ "None.ToolTip", "\"none\"" },
		{ "NoTreatment.Comment", "/** \"no_treatment\" */" },
		{ "NoTreatment.Name", "ETclTwitchSuspiciousUserLowTrustStatus::NoTreatment" },
		{ "NoTreatment.ToolTip", "\"no_treatment\"" },
		{ "Restricted.Comment", "/** \"restricted\" */" },
		{ "Restricted.Name", "ETclTwitchSuspiciousUserLowTrustStatus::Restricted" },
		{ "Restricted.ToolTip", "\"restricted\"" },
		{ "ToolTip", "Low-trust treatment status of a Twitch suspicious user: `none` once Twitch stops treating them as suspicious." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchSuspiciousUserLowTrustStatus::NoTreatment", (int64)ETclTwitchSuspiciousUserLowTrustStatus::NoTreatment },
		{ "ETclTwitchSuspiciousUserLowTrustStatus::ActiveMonitoring", (int64)ETclTwitchSuspiciousUserLowTrustStatus::ActiveMonitoring },
		{ "ETclTwitchSuspiciousUserLowTrustStatus::Restricted", (int64)ETclTwitchSuspiciousUserLowTrustStatus::Restricted },
		{ "ETclTwitchSuspiciousUserLowTrustStatus::None", (int64)ETclTwitchSuspiciousUserLowTrustStatus::None },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchSuspiciousUserLowTrustStatus",
	"ETclTwitchSuspiciousUserLowTrustStatus",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchSuspiciousUserLowTrustStatus;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchSuspiciousUserLowTrustStatus.OuterSingleton)
		{
			ZRIE_ETclTwitchSuspiciousUserLowTrustStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchSuspiciousUserLowTrustStatus"));
		}
		return ZRIE_ETclTwitchSuspiciousUserLowTrustStatus.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchSuspiciousUserLowTrustStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchSuspiciousUserLowTrustStatus.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchSuspiciousUserLowTrustStatus.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchSuspiciousUserLowTrustStatus **************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserLowTrustStatus_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchSuspiciousUserLowTrustStatus, TEXT("ETclTwitchSuspiciousUserLowTrustStatus"), &ZRIE_ETclTwitchSuspiciousUserLowTrustStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 548857759U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserLowTrustStatus_h__Script_Tentacle_851a17b1f0be4a4df9429f691608bfe4fd30d072{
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
