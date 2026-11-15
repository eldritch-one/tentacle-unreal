// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchEmoteType *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchEmoteType>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Bitstier.Comment", "/** \"bitstier\" */" },
		{ "Bitstier.Name", "ETclTwitchEmoteType::Bitstier" },
		{ "Bitstier.ToolTip", "\"bitstier\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote type. */" },
		{ "DisplayName", "TwitchEmoteType" },
		{ "Follower.Comment", "/** \"follower\" */" },
		{ "Follower.Name", "ETclTwitchEmoteType::Follower" },
		{ "Follower.ToolTip", "\"follower\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteType.h" },
		{ "Subscriptions.Comment", "/** \"subscriptions\" */" },
		{ "Subscriptions.Name", "ETclTwitchEmoteType::Subscriptions" },
		{ "Subscriptions.ToolTip", "\"subscriptions\"" },
		{ "ToolTip", "Twitch emote type." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchEmoteType::Bitstier", (int64)ETclTwitchEmoteType::Bitstier },
		{ "ETclTwitchEmoteType::Follower", (int64)ETclTwitchEmoteType::Follower },
		{ "ETclTwitchEmoteType::Subscriptions", (int64)ETclTwitchEmoteType::Subscriptions },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchEmoteType",
	"ETclTwitchEmoteType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchEmoteType;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchEmoteType.OuterSingleton)
		{
			ZRIE_ETclTwitchEmoteType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchEmoteType"));
		}
		return ZRIE_ETclTwitchEmoteType.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchEmoteType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchEmoteType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchEmoteType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchEmoteType *********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType, TEXT("ETclTwitchEmoteType"), &ZRIE_ETclTwitchEmoteType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2909633794U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h__Script_Tentacle_e5a69e267ef2ef3ddf4d6f15c987d7d5f90012dd{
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
