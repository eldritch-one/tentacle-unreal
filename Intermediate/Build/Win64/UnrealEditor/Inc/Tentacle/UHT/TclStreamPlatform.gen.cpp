// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamPlatform.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamPlatform() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclStreamPlatform ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclStreamPlatform_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclStreamPlatform>()
{
	return Z_Construct_UEnum_Tentacle_ETclStreamPlatform(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Streaming platform. */" },
		{ "DisplayName", "StreamPlatform" },
		{ "Kick.Comment", "/** \"kick\" */" },
		{ "Kick.Name", "ETclStreamPlatform::Kick" },
		{ "Kick.ToolTip", "\"kick\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamPlatform.h" },
		{ "ToolTip", "Streaming platform." },
		{ "Twitch.Comment", "/** \"twitch\" */" },
		{ "Twitch.Name", "ETclStreamPlatform::Twitch" },
		{ "Twitch.ToolTip", "\"twitch\"" },
		{ "YouTube.Comment", "/** \"youtube\" */" },
		{ "YouTube.Name", "ETclStreamPlatform::YouTube" },
		{ "YouTube.ToolTip", "\"youtube\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclStreamPlatform::Twitch", (int64)ETclStreamPlatform::Twitch },
		{ "ETclStreamPlatform::Kick", (int64)ETclStreamPlatform::Kick },
		{ "ETclStreamPlatform::YouTube", (int64)ETclStreamPlatform::YouTube },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclStreamPlatform",
	"ETclStreamPlatform",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclStreamPlatform;
UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclStreamPlatform.OuterSingleton)
		{
			ZRIE_ETclStreamPlatform.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclStreamPlatform, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclStreamPlatform"));
		}
		return ZRIE_ETclStreamPlatform.OuterSingleton;
	}
	if (!ZRIE_ETclStreamPlatform.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclStreamPlatform.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclStreamPlatform.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclStreamPlatform **********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclStreamPlatform, TEXT("ETclStreamPlatform"), &ZRIE_ETclStreamPlatform, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1513679368U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamPlatform_h__Script_Tentacle_305112363e3b15f052c09d2233b635d6a44d646d{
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
