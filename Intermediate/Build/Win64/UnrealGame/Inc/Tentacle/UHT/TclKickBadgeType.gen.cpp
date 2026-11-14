// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickBadgeType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickBadgeType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclKickBadgeType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclKickBadgeType *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclKickBadgeType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclKickBadgeType>()
{
	return Z_Construct_UEnum_Tentacle_ETclKickBadgeType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Broadcaster.Comment", "/** \"broadcaster\" */" },
		{ "Broadcaster.Name", "ETclKickBadgeType::Broadcaster" },
		{ "Broadcaster.ToolTip", "\"broadcaster\"" },
		{ "Comment", "/** Known Kick badge types. */" },
		{ "DisplayName", "KickBadgeType" },
		{ "Founder.Comment", "/** \"founder\" */" },
		{ "Founder.Name", "ETclKickBadgeType::Founder" },
		{ "Founder.ToolTip", "\"founder\"" },
		{ "Moderator.Comment", "/** \"moderator\" */" },
		{ "Moderator.Name", "ETclKickBadgeType::Moderator" },
		{ "Moderator.ToolTip", "\"moderator\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickBadgeType.h" },
		{ "Og.Comment", "/** \"og\" */" },
		{ "Og.Name", "ETclKickBadgeType::Og" },
		{ "Og.ToolTip", "\"og\"" },
		{ "Sidekick.Comment", "/** \"sidekick\" */" },
		{ "Sidekick.Name", "ETclKickBadgeType::Sidekick" },
		{ "Sidekick.ToolTip", "\"sidekick\"" },
		{ "Staff.Comment", "/** \"staff\" */" },
		{ "Staff.Name", "ETclKickBadgeType::Staff" },
		{ "Staff.ToolTip", "\"staff\"" },
		{ "SubGifter.Comment", "/** \"sub_gifter\" */" },
		{ "SubGifter.Name", "ETclKickBadgeType::SubGifter" },
		{ "SubGifter.ToolTip", "\"sub_gifter\"" },
		{ "SubGifter100.Comment", "/** \"sub_gifter100\" */" },
		{ "SubGifter100.Name", "ETclKickBadgeType::SubGifter100" },
		{ "SubGifter100.ToolTip", "\"sub_gifter100\"" },
		{ "SubGifter200.Comment", "/** \"sub_gifter200\" */" },
		{ "SubGifter200.Name", "ETclKickBadgeType::SubGifter200" },
		{ "SubGifter200.ToolTip", "\"sub_gifter200\"" },
		{ "SubGifter25.Comment", "/** \"sub_gifter25\" */" },
		{ "SubGifter25.Name", "ETclKickBadgeType::SubGifter25" },
		{ "SubGifter25.ToolTip", "\"sub_gifter25\"" },
		{ "SubGifter50.Comment", "/** \"sub_gifter50\" */" },
		{ "SubGifter50.Name", "ETclKickBadgeType::SubGifter50" },
		{ "SubGifter50.ToolTip", "\"sub_gifter50\"" },
		{ "Subscriber.Comment", "/** \"subscriber\" */" },
		{ "Subscriber.Name", "ETclKickBadgeType::Subscriber" },
		{ "Subscriber.ToolTip", "\"subscriber\"" },
		{ "ToolTip", "Known Kick badge types." },
		{ "Trainwreckstv.Comment", "/** \"trainwreckstv\" */" },
		{ "Trainwreckstv.Name", "ETclKickBadgeType::Trainwreckstv" },
		{ "Trainwreckstv.ToolTip", "\"trainwreckstv\"" },
		{ "Verified.Comment", "/** \"verified\" */" },
		{ "Verified.Name", "ETclKickBadgeType::Verified" },
		{ "Verified.ToolTip", "\"verified\"" },
		{ "Vip.Comment", "/** \"vip\" */" },
		{ "Vip.Name", "ETclKickBadgeType::Vip" },
		{ "Vip.ToolTip", "\"vip\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclKickBadgeType::Staff", (int64)ETclKickBadgeType::Staff },
		{ "ETclKickBadgeType::Broadcaster", (int64)ETclKickBadgeType::Broadcaster },
		{ "ETclKickBadgeType::Founder", (int64)ETclKickBadgeType::Founder },
		{ "ETclKickBadgeType::Moderator", (int64)ETclKickBadgeType::Moderator },
		{ "ETclKickBadgeType::Og", (int64)ETclKickBadgeType::Og },
		{ "ETclKickBadgeType::Sidekick", (int64)ETclKickBadgeType::Sidekick },
		{ "ETclKickBadgeType::SubGifter", (int64)ETclKickBadgeType::SubGifter },
		{ "ETclKickBadgeType::SubGifter100", (int64)ETclKickBadgeType::SubGifter100 },
		{ "ETclKickBadgeType::SubGifter200", (int64)ETclKickBadgeType::SubGifter200 },
		{ "ETclKickBadgeType::SubGifter25", (int64)ETclKickBadgeType::SubGifter25 },
		{ "ETclKickBadgeType::SubGifter50", (int64)ETclKickBadgeType::SubGifter50 },
		{ "ETclKickBadgeType::Subscriber", (int64)ETclKickBadgeType::Subscriber },
		{ "ETclKickBadgeType::Trainwreckstv", (int64)ETclKickBadgeType::Trainwreckstv },
		{ "ETclKickBadgeType::Verified", (int64)ETclKickBadgeType::Verified },
		{ "ETclKickBadgeType::Vip", (int64)ETclKickBadgeType::Vip },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclKickBadgeType",
	"ETclKickBadgeType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclKickBadgeType;
UEnum* Z_Construct_UEnum_Tentacle_ETclKickBadgeType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclKickBadgeType.OuterSingleton)
		{
			ZRIE_ETclKickBadgeType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclKickBadgeType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclKickBadgeType"));
		}
		return ZRIE_ETclKickBadgeType.OuterSingleton;
	}
	if (!ZRIE_ETclKickBadgeType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclKickBadgeType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclKickBadgeType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclKickBadgeType ***********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickBadgeType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclKickBadgeType, TEXT("ETclKickBadgeType"), &ZRIE_ETclKickBadgeType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 462168395U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickBadgeType_h__Script_Tentacle_2d3ea4487f96b70388c92d2039174ad248242a6c{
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
