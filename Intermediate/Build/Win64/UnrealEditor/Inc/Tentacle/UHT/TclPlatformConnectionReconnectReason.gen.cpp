// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionReconnectReason.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionReconnectReason() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason;
	static UEnum* ETclPlatformConnectionReconnectReason_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclPlatformConnectionReconnectReason"));
		}
		return Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclPlatformConnectionReconnectReason>()
	{
		return ETclPlatformConnectionReconnectReason_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enumerators[] = {
		{ "ETclPlatformConnectionReconnectReason::Expired", (int64)ETclPlatformConnectionReconnectReason::Expired },
		{ "ETclPlatformConnectionReconnectReason::RefreshFailed", (int64)ETclPlatformConnectionReconnectReason::RefreshFailed },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Why a connected account has to sign in again. */" },
		{ "DisplayName", "PlatformConnectionReconnectReason" },
		{ "Expired.Comment", "/** \"expired\" */" },
		{ "Expired.Name", "ETclPlatformConnectionReconnectReason::Expired" },
		{ "Expired.ToolTip", "\"expired\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionReconnectReason.h" },
		{ "RefreshFailed.Comment", "/** \"refresh_failed\" */" },
		{ "RefreshFailed.Name", "ETclPlatformConnectionReconnectReason::RefreshFailed" },
		{ "RefreshFailed.ToolTip", "\"refresh_failed\"" },
		{ "ToolTip", "Why a connected account has to sign in again." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclPlatformConnectionReconnectReason",
		"ETclPlatformConnectionReconnectReason",
		Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason()
	{
		if (!Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclPlatformConnectionReconnectReason_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h_Statics::EnumInfo[] = {
		{ ETclPlatformConnectionReconnectReason_StaticEnum, TEXT("ETclPlatformConnectionReconnectReason"), &Z_Registration_Info_UEnum_ETclPlatformConnectionReconnectReason, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1510498629U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h_3477830092(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionReconnectReason_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
