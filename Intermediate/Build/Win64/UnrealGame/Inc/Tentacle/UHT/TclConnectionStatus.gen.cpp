// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclConnectionStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclConnectionStatus() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclConnectionStatus();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclConnectionStatus ******************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclConnectionStatus;
static UEnum* ETclConnectionStatus_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclConnectionStatus.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclConnectionStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclConnectionStatus, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclConnectionStatus"));
	}
	return Z_Registration_Info_UEnum_ETclConnectionStatus.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclConnectionStatus>()
{
	return ETclConnectionStatus_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Connected.Name", "ETclConnectionStatus::Connected" },
		{ "Disconnected.Name", "ETclConnectionStatus::Disconnected" },
		{ "ModuleRelativePath", "Public/Utilities/TclConnectionStatus.h" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclConnectionStatus::Disconnected", (int64)ETclConnectionStatus::Disconnected },
		{ "ETclConnectionStatus::Connected", (int64)ETclConnectionStatus::Connected },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclConnectionStatus_Statics 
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
// ********** End Enum ETclConnectionStatus ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclConnectionStatus_StaticEnum, TEXT("ETclConnectionStatus"), &Z_Registration_Info_UEnum_ETclConnectionStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2736468102U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h__Script_Tentacle_3802514445{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclConnectionStatus_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
