// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandPermission.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommandPermission() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandPermission(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclBotCommandPermission **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclBotCommandPermission_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclBotCommandPermission>()
{
	return Z_Construct_UEnum_Tentacle_ETclBotCommandPermission(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Broadcaster.Comment", "/** \"broadcaster\" */" },
		{ "Broadcaster.Name", "ETclBotCommandPermission::Broadcaster" },
		{ "Broadcaster.ToolTip", "\"broadcaster\"" },
		{ "Comment", "/** Who may use a bot command, from everyone up to the broadcaster alone. Each\nlevel includes the ones above it, and the broadcaster may use every command. */" },
		{ "DisplayName", "BotCommandPermission" },
		{ "Everyone.Comment", "/** \"everyone\" */" },
		{ "Everyone.Name", "ETclBotCommandPermission::Everyone" },
		{ "Everyone.ToolTip", "\"everyone\"" },
		{ "Moderator.Comment", "/** \"moderator\" */" },
		{ "Moderator.Name", "ETclBotCommandPermission::Moderator" },
		{ "Moderator.ToolTip", "\"moderator\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandPermission.h" },
		{ "Subscriber.Comment", "/** \"subscriber\" */" },
		{ "Subscriber.Name", "ETclBotCommandPermission::Subscriber" },
		{ "Subscriber.ToolTip", "\"subscriber\"" },
		{ "ToolTip", "Who may use a bot command, from everyone up to the broadcaster alone. Each\nlevel includes the ones above it, and the broadcaster may use every command." },
		{ "Vip.Comment", "/** \"vip\" */" },
		{ "Vip.Name", "ETclBotCommandPermission::Vip" },
		{ "Vip.ToolTip", "\"vip\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclBotCommandPermission::Broadcaster", (int64)ETclBotCommandPermission::Broadcaster },
		{ "ETclBotCommandPermission::Moderator", (int64)ETclBotCommandPermission::Moderator },
		{ "ETclBotCommandPermission::Subscriber", (int64)ETclBotCommandPermission::Subscriber },
		{ "ETclBotCommandPermission::Vip", (int64)ETclBotCommandPermission::Vip },
		{ "ETclBotCommandPermission::Everyone", (int64)ETclBotCommandPermission::Everyone },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclBotCommandPermission",
	"ETclBotCommandPermission",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclBotCommandPermission;
UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandPermission(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclBotCommandPermission.OuterSingleton)
		{
			ZRIE_ETclBotCommandPermission.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclBotCommandPermission, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclBotCommandPermission"));
		}
		return ZRIE_ETclBotCommandPermission.OuterSingleton;
	}
	if (!ZRIE_ETclBotCommandPermission.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclBotCommandPermission.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclBotCommandPermission.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclBotCommandPermission ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclBotCommandPermission, TEXT("ETclBotCommandPermission"), &ZRIE_ETclBotCommandPermission, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 35518915U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandPermission_h__Script_Tentacle_548508554d0bfce4ddb7e41969a68f110792415e{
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
