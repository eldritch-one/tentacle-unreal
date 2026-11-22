// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Enums/TclChatSendTarget.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclChatSendTarget() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclChatSendTarget();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclChatSendTarget ********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclChatSendTarget;
static UEnum* ETclChatSendTarget_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclChatSendTarget.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclChatSendTarget.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclChatSendTarget, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclChatSendTarget"));
	}
	return Z_Registration_Info_UEnum_ETclChatSendTarget.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclChatSendTarget>()
{
	return ETclChatSendTarget_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclChatSendTarget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
}; // struct Z_Construct_UEnum_Tentacle_ETclChatSendTarget_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclChatSendTarget_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclChatSendTarget",
	"ETclChatSendTarget",
	Z_Construct_UEnum_Tentacle_ETclChatSendTarget_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclChatSendTarget_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclChatSendTarget_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclChatSendTarget_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclChatSendTarget()
{
	if (!Z_Registration_Info_UEnum_ETclChatSendTarget.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclChatSendTarget.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclChatSendTarget_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclChatSendTarget.InnerSingleton;
}
// ********** End Enum ETclChatSendTarget **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclChatSendTarget_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclChatSendTarget_StaticEnum, TEXT("ETclChatSendTarget"), &Z_Registration_Info_UEnum_ETclChatSendTarget, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4069133491U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclChatSendTarget_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclChatSendTarget_h__Script_Tentacle_468883693{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclChatSendTarget_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclChatSendTarget_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
