// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchHypeTrainType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchHypeTrainType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchHypeTrainType ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchHypeTrainType>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch Hype Train kind. */" },
		{ "DisplayName", "TwitchHypeTrainType" },
		{ "GoldenKappa.Comment", "/** \"golden_kappa\" */" },
		{ "GoldenKappa.Name", "ETclTwitchHypeTrainType::GoldenKappa" },
		{ "GoldenKappa.ToolTip", "\"golden_kappa\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchHypeTrainType.h" },
		{ "Regular.Comment", "/** \"regular\" */" },
		{ "Regular.Name", "ETclTwitchHypeTrainType::Regular" },
		{ "Regular.ToolTip", "\"regular\"" },
		{ "ToolTip", "Twitch Hype Train kind." },
		{ "Treasure.Comment", "/** \"treasure\" */" },
		{ "Treasure.Name", "ETclTwitchHypeTrainType::Treasure" },
		{ "Treasure.ToolTip", "\"treasure\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchHypeTrainType::Regular", (int64)ETclTwitchHypeTrainType::Regular },
		{ "ETclTwitchHypeTrainType::Treasure", (int64)ETclTwitchHypeTrainType::Treasure },
		{ "ETclTwitchHypeTrainType::GoldenKappa", (int64)ETclTwitchHypeTrainType::GoldenKappa },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchHypeTrainType",
	"ETclTwitchHypeTrainType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchHypeTrainType;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchHypeTrainType.OuterSingleton)
		{
			ZRIE_ETclTwitchHypeTrainType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchHypeTrainType"));
		}
		return ZRIE_ETclTwitchHypeTrainType.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchHypeTrainType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchHypeTrainType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchHypeTrainType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchHypeTrainType *****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType, TEXT("ETclTwitchHypeTrainType"), &ZRIE_ETclTwitchHypeTrainType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2108095406U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchHypeTrainType_h__Script_Tentacle_8008b9441c6195fe67fe6b6efe53288db888cea6{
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
