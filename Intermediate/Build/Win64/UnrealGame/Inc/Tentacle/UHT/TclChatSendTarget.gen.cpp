// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Enums/TclChatSendTarget.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclChatSendTarget() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclChatSendTarget(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclChatSendTarget ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclChatSendTarget_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclChatSendTarget>()
{
	return Z_Construct_UEnum_Tentacle_ETclChatSendTarget(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "AllConnected.DisplayName", "All Connected" },
		{ "AllConnected.Name", "ETclChatSendTarget::AllConnected" },
		{ "BlueprintType", "true" },
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n * Which stream platform a chat message is sent to.\n *\n * Deliberately separate from ETclStreamPlatform, which mirrors the wire enum\n * and therefore has no \"every platform\" member. AllConnected is the default the\n * chat send nodes use, and omits the platform on the wire so the app fans the\n * message out to every connected platform.\n */" },
		{ "Kick.DisplayName", "Kick" },
		{ "Kick.Name", "ETclChatSendTarget::Kick" },
		{ "ModuleRelativePath", "Public/Enums/TclChatSendTarget.h" },
		{ "ToolTip", "Which stream platform a chat message is sent to.\n\nDeliberately separate from ETclStreamPlatform, which mirrors the wire enum\nand therefore has no \"every platform\" member. AllConnected is the default the\nchat send nodes use, and omits the platform on the wire so the app fans the\nmessage out to every connected platform." },
		{ "Twitch.DisplayName", "Twitch" },
		{ "Twitch.Name", "ETclChatSendTarget::Twitch" },
		{ "YouTube.DisplayName", "YouTube" },
		{ "YouTube.Name", "ETclChatSendTarget::YouTube" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclChatSendTarget::AllConnected", (int64)ETclChatSendTarget::AllConnected },
		{ "ETclChatSendTarget::Twitch", (int64)ETclChatSendTarget::Twitch },
		{ "ETclChatSendTarget::Kick", (int64)ETclChatSendTarget::Kick },
		{ "ETclChatSendTarget::YouTube", (int64)ETclChatSendTarget::YouTube },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclChatSendTarget",
	"ETclChatSendTarget",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclChatSendTarget;
UEnum* Z_Construct_UEnum_Tentacle_ETclChatSendTarget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclChatSendTarget.OuterSingleton)
		{
			ZRIE_ETclChatSendTarget.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclChatSendTarget, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclChatSendTarget"));
		}
		return ZRIE_ETclChatSendTarget.OuterSingleton;
	}
	if (!ZRIE_ETclChatSendTarget.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclChatSendTarget.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclChatSendTarget.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclChatSendTarget **********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclChatSendTarget_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclChatSendTarget, TEXT("ETclChatSendTarget"), &ZRIE_ETclChatSendTarget, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1041320505U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclChatSendTarget_h__Script_Tentacle_9eb55ba22456104d37e291bda78db28782fa32fb{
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
