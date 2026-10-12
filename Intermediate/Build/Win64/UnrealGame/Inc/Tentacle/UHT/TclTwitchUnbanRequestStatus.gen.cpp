// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchUnbanRequestStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchUnbanRequestStatus() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchUnbanRequestStatus **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchUnbanRequestStatus>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Approved.Comment", "/** \"approved\" */" },
		{ "Approved.Name", "ETclTwitchUnbanRequestStatus::Approved" },
		{ "Approved.ToolTip", "\"approved\"" },
		{ "BlueprintType", "true" },
		{ "Canceled.Comment", "/** \"canceled\" */" },
		{ "Canceled.Name", "ETclTwitchUnbanRequestStatus::Canceled" },
		{ "Canceled.ToolTip", "\"canceled\"" },
		{ "Comment", "/** Resolution status of a Twitch unban request. */" },
		{ "Denied.Comment", "/** \"denied\" */" },
		{ "Denied.Name", "ETclTwitchUnbanRequestStatus::Denied" },
		{ "Denied.ToolTip", "\"denied\"" },
		{ "DisplayName", "TwitchUnbanRequestStatus" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUnbanRequestStatus.h" },
		{ "ToolTip", "Resolution status of a Twitch unban request." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchUnbanRequestStatus::Canceled", (int64)ETclTwitchUnbanRequestStatus::Canceled },
		{ "ETclTwitchUnbanRequestStatus::Approved", (int64)ETclTwitchUnbanRequestStatus::Approved },
		{ "ETclTwitchUnbanRequestStatus::Denied", (int64)ETclTwitchUnbanRequestStatus::Denied },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchUnbanRequestStatus",
	"ETclTwitchUnbanRequestStatus",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchUnbanRequestStatus;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchUnbanRequestStatus.OuterSingleton)
		{
			ZRIE_ETclTwitchUnbanRequestStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchUnbanRequestStatus"));
		}
		return ZRIE_ETclTwitchUnbanRequestStatus.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchUnbanRequestStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchUnbanRequestStatus.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchUnbanRequestStatus.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchUnbanRequestStatus ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchUnbanRequestStatus, TEXT("ETclTwitchUnbanRequestStatus"), &ZRIE_ETclTwitchUnbanRequestStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1592012374U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUnbanRequestStatus_h__Script_Tentacle_878b88928fb9eef66d40a97ce5397d31d86a52b3{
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
