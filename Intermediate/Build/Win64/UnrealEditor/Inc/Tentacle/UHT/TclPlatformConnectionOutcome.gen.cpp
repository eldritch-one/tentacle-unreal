// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionOutcome.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionOutcome() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclPlatformConnectionOutcome *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclPlatformConnectionOutcome>()
{
	return Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Cancelled.Comment", "/** \"cancelled\" */" },
		{ "Cancelled.Name", "ETclPlatformConnectionOutcome::Cancelled" },
		{ "Cancelled.ToolTip", "\"cancelled\"" },
		{ "Comment", "/** How a sign-in attempt ended. */" },
		{ "Connected.Comment", "/** \"connected\" */" },
		{ "Connected.Name", "ETclPlatformConnectionOutcome::Connected" },
		{ "Connected.ToolTip", "\"connected\"" },
		{ "Denied.Comment", "/** \"denied\" */" },
		{ "Denied.Name", "ETclPlatformConnectionOutcome::Denied" },
		{ "Denied.ToolTip", "\"denied\"" },
		{ "DisplayName", "PlatformConnectionOutcome" },
		{ "Error.Comment", "/** \"error\" */" },
		{ "Error.Name", "ETclPlatformConnectionOutcome::Error" },
		{ "Error.ToolTip", "\"error\"" },
		{ "Expired.Comment", "/** \"expired\" */" },
		{ "Expired.Name", "ETclPlatformConnectionOutcome::Expired" },
		{ "Expired.ToolTip", "\"expired\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionOutcome.h" },
		{ "ToolTip", "How a sign-in attempt ended." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclPlatformConnectionOutcome::Denied", (int64)ETclPlatformConnectionOutcome::Denied },
		{ "ETclPlatformConnectionOutcome::Connected", (int64)ETclPlatformConnectionOutcome::Connected },
		{ "ETclPlatformConnectionOutcome::Expired", (int64)ETclPlatformConnectionOutcome::Expired },
		{ "ETclPlatformConnectionOutcome::Cancelled", (int64)ETclPlatformConnectionOutcome::Cancelled },
		{ "ETclPlatformConnectionOutcome::Error", (int64)ETclPlatformConnectionOutcome::Error },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclPlatformConnectionOutcome",
	"ETclPlatformConnectionOutcome",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclPlatformConnectionOutcome;
UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclPlatformConnectionOutcome.OuterSingleton)
		{
			ZRIE_ETclPlatformConnectionOutcome.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclPlatformConnectionOutcome"));
		}
		return ZRIE_ETclPlatformConnectionOutcome.OuterSingleton;
	}
	if (!ZRIE_ETclPlatformConnectionOutcome.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclPlatformConnectionOutcome.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclPlatformConnectionOutcome.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclPlatformConnectionOutcome ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionOutcome_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclPlatformConnectionOutcome, TEXT("ETclPlatformConnectionOutcome"), &ZRIE_ETclPlatformConnectionOutcome, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 404845046U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionOutcome_h__Script_Tentacle_ca6ed6cc7ca12ece2f216f951949b866bb7f7d7f{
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
