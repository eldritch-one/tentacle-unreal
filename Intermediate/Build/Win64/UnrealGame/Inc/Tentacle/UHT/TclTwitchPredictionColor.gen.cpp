// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPredictionColor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchPredictionColor() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchPredictionColor *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchPredictionColor>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Blue.Comment", "/** \"blue\" */" },
		{ "Blue.Name", "ETclTwitchPredictionColor::Blue" },
		{ "Blue.ToolTip", "\"blue\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch prediction outcome color. */" },
		{ "DisplayName", "TwitchPredictionColor" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionColor.h" },
		{ "Pink.Comment", "/** \"pink\" */" },
		{ "Pink.Name", "ETclTwitchPredictionColor::Pink" },
		{ "Pink.ToolTip", "\"pink\"" },
		{ "ToolTip", "Twitch prediction outcome color." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchPredictionColor::Blue", (int64)ETclTwitchPredictionColor::Blue },
		{ "ETclTwitchPredictionColor::Pink", (int64)ETclTwitchPredictionColor::Pink },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchPredictionColor",
	"ETclTwitchPredictionColor",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchPredictionColor;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchPredictionColor.OuterSingleton)
		{
			ZRIE_ETclTwitchPredictionColor.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchPredictionColor"));
		}
		return ZRIE_ETclTwitchPredictionColor.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchPredictionColor.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchPredictionColor.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchPredictionColor.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchPredictionColor ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionColor_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor, TEXT("ETclTwitchPredictionColor"), &ZRIE_ETclTwitchPredictionColor, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1523844261U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionColor_h__Script_Tentacle_ab1e8c8f0c421ca8c2525d4803cfa259e25a8211{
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
