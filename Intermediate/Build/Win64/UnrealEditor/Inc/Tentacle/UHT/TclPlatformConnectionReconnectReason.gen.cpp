// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionReconnectReason.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionReconnectReason() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclPlatformConnectionReconnectReason *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclPlatformConnectionReconnectReason>()
{
	return Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Why a connected account has to sign in again. */" },
		{ "DisplayName", "PlatformConnectionReconnectReason" },
		{ "Expired.Comment", "/** \"expired\" */" },
		{ "Expired.Name", "ETclPlatformConnectionReconnectReason::Expired" },
		{ "Expired.ToolTip", "\"expired\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionReconnectReason.h" },
		{ "RefreshFailed.Comment", "/** \"refresh_failed\" */" },
		{ "RefreshFailed.Name", "ETclPlatformConnectionReconnectReason::RefreshFailed" },
		{ "RefreshFailed.ToolTip", "\"refresh_failed\"" },
		{ "ToolTip", "Why a connected account has to sign in again." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclPlatformConnectionReconnectReason::Expired", (int64)ETclPlatformConnectionReconnectReason::Expired },
		{ "ETclPlatformConnectionReconnectReason::RefreshFailed", (int64)ETclPlatformConnectionReconnectReason::RefreshFailed },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclPlatformConnectionReconnectReason",
	"ETclPlatformConnectionReconnectReason",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclPlatformConnectionReconnectReason;
UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclPlatformConnectionReconnectReason.OuterSingleton)
		{
			ZRIE_ETclPlatformConnectionReconnectReason.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclPlatformConnectionReconnectReason"));
		}
		return ZRIE_ETclPlatformConnectionReconnectReason.OuterSingleton;
	}
	if (!ZRIE_ETclPlatformConnectionReconnectReason.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclPlatformConnectionReconnectReason.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclPlatformConnectionReconnectReason.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclPlatformConnectionReconnectReason ***************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason, TEXT("ETclPlatformConnectionReconnectReason"), &ZRIE_ETclPlatformConnectionReconnectReason, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 538678919U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h__Script_Tentacle_bbcb3134f3002f607bf3d73cbdf709190b44d348{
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
