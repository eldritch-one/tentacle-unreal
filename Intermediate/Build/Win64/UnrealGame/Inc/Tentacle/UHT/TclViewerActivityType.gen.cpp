// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerActivityType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerActivityType() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerActivityType(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclViewerActivityType ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclViewerActivityType>()
{
	return Z_Construct_UEnum_Tentacle_ETclViewerActivityType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Viewer activity type. */" },
		{ "DisplayName", "ViewerActivityType" },
		{ "Joined.Comment", "/** \"joined\" */" },
		{ "Joined.Name", "ETclViewerActivityType::Joined" },
		{ "Joined.ToolTip", "\"joined\"" },
		{ "Left.Comment", "/** \"left\" */" },
		{ "Left.Name", "ETclViewerActivityType::Left" },
		{ "Left.ToolTip", "\"left\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerActivityType.h" },
		{ "ToolTip", "Viewer activity type." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclViewerActivityType::Joined", (int64)ETclViewerActivityType::Joined },
		{ "ETclViewerActivityType::Left", (int64)ETclViewerActivityType::Left },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclViewerActivityType",
	"ETclViewerActivityType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclViewerActivityType;
UEnum* Z_Construct_UEnum_Tentacle_ETclViewerActivityType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclViewerActivityType.OuterSingleton)
		{
			ZRIE_ETclViewerActivityType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclViewerActivityType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclViewerActivityType"));
		}
		return ZRIE_ETclViewerActivityType.OuterSingleton;
	}
	if (!ZRIE_ETclViewerActivityType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclViewerActivityType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclViewerActivityType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclViewerActivityType ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclViewerActivityType, TEXT("ETclViewerActivityType"), &ZRIE_ETclViewerActivityType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2721514156U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h__Script_Tentacle_61adb1e5fca428cd00fbc25aa1da22fd6ce1aa43{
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
