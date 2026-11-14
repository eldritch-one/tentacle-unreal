// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Utilities/TclConnectionStatus.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclConnectionStatus() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclConnectionStatus();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclConnectionStatus;
	static UEnum* ETclConnectionStatus_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclConnectionStatus.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclConnectionStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclConnectionStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclConnectionStatus"));
		}
		return Z_Registration_Info_UEnum_ETclConnectionStatus.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclConnectionStatus>()
	{
		return ETclConnectionStatus_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics::Enumerators[] = {
		{ "ETclConnectionStatus::Disconnected", (int64)ETclConnectionStatus::Disconnected },
		{ "ETclConnectionStatus::Connected", (int64)ETclConnectionStatus::Connected },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Connected.Name", "ETclConnectionStatus::Connected" },
		{ "Disconnected.Name", "ETclConnectionStatus::Disconnected" },
		{ "ModuleRelativePath", "Public/Utilities/TclConnectionStatus.h" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclConnectionStatus",
		"ETclConnectionStatus",
		Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclConnectionStatus()
	{
		if (!Z_Registration_Info_UEnum_ETclConnectionStatus.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclConnectionStatus.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclConnectionStatus.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h_Statics::EnumInfo[] = {
		{ ETclConnectionStatus_StaticEnum, TEXT("ETclConnectionStatus"), &Z_Registration_Info_UEnum_ETclConnectionStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3030258906U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h_2519525602(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
