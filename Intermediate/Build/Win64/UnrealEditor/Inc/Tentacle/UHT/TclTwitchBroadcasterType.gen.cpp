// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchBroadcasterType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchBroadcasterType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchBroadcasterType *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchBroadcasterType>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Affiliate.Comment", "/** \"affiliate\" */" },
		{ "Affiliate.Name", "ETclTwitchBroadcasterType::Affiliate" },
		{ "Affiliate.ToolTip", "\"affiliate\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch broadcaster type. */" },
		{ "DisplayName", "TwitchBroadcasterType" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBroadcasterType.h" },
		{ "None.Comment", "/** \"\" */" },
		{ "None.Name", "ETclTwitchBroadcasterType::None" },
		{ "Partner.Comment", "/** \"partner\" */" },
		{ "Partner.Name", "ETclTwitchBroadcasterType::Partner" },
		{ "Partner.ToolTip", "\"partner\"" },
		{ "ToolTip", "Twitch broadcaster type." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchBroadcasterType::None", (int64)ETclTwitchBroadcasterType::None },
		{ "ETclTwitchBroadcasterType::Partner", (int64)ETclTwitchBroadcasterType::Partner },
		{ "ETclTwitchBroadcasterType::Affiliate", (int64)ETclTwitchBroadcasterType::Affiliate },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchBroadcasterType",
	"ETclTwitchBroadcasterType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchBroadcasterType;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchBroadcasterType.OuterSingleton)
		{
			ZRIE_ETclTwitchBroadcasterType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchBroadcasterType"));
		}
		return ZRIE_ETclTwitchBroadcasterType.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchBroadcasterType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchBroadcasterType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchBroadcasterType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchBroadcasterType ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBroadcasterType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType, TEXT("ETclTwitchBroadcasterType"), &ZRIE_ETclTwitchBroadcasterType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 473430908U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBroadcasterType_h__Script_Tentacle_ef7d03ba8b340f411b1db88bb94bb90d330e717b{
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
