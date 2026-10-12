// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteFormat.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteFormat() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchEmoteFormat *****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchEmoteFormat>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Animated.Comment", "/** \"animated\" */" },
		{ "Animated.Name", "ETclTwitchEmoteFormat::Animated" },
		{ "Animated.ToolTip", "\"animated\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote format. */" },
		{ "DisplayName", "TwitchEmoteFormat" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteFormat.h" },
		{ "Static.Comment", "/** \"static\" */" },
		{ "Static.Name", "ETclTwitchEmoteFormat::Static" },
		{ "Static.ToolTip", "\"static\"" },
		{ "ToolTip", "Twitch emote format." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchEmoteFormat::Static", (int64)ETclTwitchEmoteFormat::Static },
		{ "ETclTwitchEmoteFormat::Animated", (int64)ETclTwitchEmoteFormat::Animated },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchEmoteFormat",
	"ETclTwitchEmoteFormat",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchEmoteFormat;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchEmoteFormat.OuterSingleton)
		{
			ZRIE_ETclTwitchEmoteFormat.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchEmoteFormat"));
		}
		return ZRIE_ETclTwitchEmoteFormat.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchEmoteFormat.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchEmoteFormat.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchEmoteFormat.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchEmoteFormat *******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteFormat_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchEmoteFormat, TEXT("ETclTwitchEmoteFormat"), &ZRIE_ETclTwitchEmoteFormat, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3217005985U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteFormat_h__Script_Tentacle_836de7d4d93f55192d818035c224871e84ce8739{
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
