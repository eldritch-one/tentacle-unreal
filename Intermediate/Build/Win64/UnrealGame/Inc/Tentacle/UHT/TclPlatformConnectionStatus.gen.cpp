// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionStatus() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclPlatformConnectionStatus **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclPlatformConnectionStatus>()
{
	return Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Where a platform's live connection stands. */" },
		{ "Connected.Comment", "/** \"connected\" */" },
		{ "Connected.Name", "ETclPlatformConnectionStatus::Connected" },
		{ "Connected.ToolTip", "\"connected\"" },
		{ "Connecting.Comment", "/** \"connecting\" */" },
		{ "Connecting.Name", "ETclPlatformConnectionStatus::Connecting" },
		{ "Connecting.ToolTip", "\"connecting\"" },
		{ "Disconnected.Comment", "/** \"disconnected\" */" },
		{ "Disconnected.Name", "ETclPlatformConnectionStatus::Disconnected" },
		{ "Disconnected.ToolTip", "\"disconnected\"" },
		{ "DisplayName", "PlatformConnectionStatus" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionStatus.h" },
		{ "ToolTip", "Where a platform's live connection stands." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclPlatformConnectionStatus::Disconnected", (int64)ETclPlatformConnectionStatus::Disconnected },
		{ "ETclPlatformConnectionStatus::Connecting", (int64)ETclPlatformConnectionStatus::Connecting },
		{ "ETclPlatformConnectionStatus::Connected", (int64)ETclPlatformConnectionStatus::Connected },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclPlatformConnectionStatus",
	"ETclPlatformConnectionStatus",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclPlatformConnectionStatus;
UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclPlatformConnectionStatus.OuterSingleton)
		{
			ZRIE_ETclPlatformConnectionStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclPlatformConnectionStatus"));
		}
		return ZRIE_ETclPlatformConnectionStatus.OuterSingleton;
	}
	if (!ZRIE_ETclPlatformConnectionStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclPlatformConnectionStatus.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclPlatformConnectionStatus.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclPlatformConnectionStatus ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus, TEXT("ETclPlatformConnectionStatus"), &ZRIE_ETclPlatformConnectionStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2347890511U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionStatus_h__Script_Tentacle_fd81b7bd1f93879df4ade900c45ce9ddf750a8ae{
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
