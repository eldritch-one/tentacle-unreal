// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteScale.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteScale() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchEmoteScale ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchEmoteScale>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote scale. */" },
		{ "DisplayName", "TwitchEmoteScale" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteScale.h" },
		{ "ToolTip", "Twitch emote scale." },
		{ "V_1_0.Comment", "/** \"1.0\" */" },
		{ "V_1_0.Name", "ETclTwitchEmoteScale::V_1_0" },
		{ "V_1_0.ToolTip", "\"1.0\"" },
		{ "V_2_0.Comment", "/** \"2.0\" */" },
		{ "V_2_0.Name", "ETclTwitchEmoteScale::V_2_0" },
		{ "V_2_0.ToolTip", "\"2.0\"" },
		{ "V_3_0.Comment", "/** \"3.0\" */" },
		{ "V_3_0.Name", "ETclTwitchEmoteScale::V_3_0" },
		{ "V_3_0.ToolTip", "\"3.0\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchEmoteScale::V_1_0", (int64)ETclTwitchEmoteScale::V_1_0 },
		{ "ETclTwitchEmoteScale::V_2_0", (int64)ETclTwitchEmoteScale::V_2_0 },
		{ "ETclTwitchEmoteScale::V_3_0", (int64)ETclTwitchEmoteScale::V_3_0 },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchEmoteScale",
	"ETclTwitchEmoteScale",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchEmoteScale;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchEmoteScale.OuterSingleton)
		{
			ZRIE_ETclTwitchEmoteScale.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchEmoteScale"));
		}
		return ZRIE_ETclTwitchEmoteScale.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchEmoteScale.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchEmoteScale.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchEmoteScale.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchEmoteScale ********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale, TEXT("ETclTwitchEmoteScale"), &ZRIE_ETclTwitchEmoteScale, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 462096928U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h__Script_Tentacle_1e0f1c4129a3b6d22366b334a9157c5a1b143edf{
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
