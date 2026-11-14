// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclOrderDirection.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclOrderDirection() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclOrderDirection();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclOrderDirection ********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclOrderDirection;
static UEnum* ETclOrderDirection_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclOrderDirection.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclOrderDirection.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclOrderDirection, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclOrderDirection"));
	}
	return Z_Registration_Info_UEnum_ETclOrderDirection.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclOrderDirection>()
{
	return ETclOrderDirection_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Asc.Comment", "/** \"asc\" */" },
		{ "Asc.Name", "ETclOrderDirection::Asc" },
		{ "Asc.ToolTip", "\"asc\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Sort direction. */" },
		{ "Desc.Comment", "/** \"desc\" */" },
		{ "Desc.Name", "ETclOrderDirection::Desc" },
		{ "Desc.ToolTip", "\"desc\"" },
		{ "DisplayName", "OrderDirection" },
		{ "ModuleRelativePath", "Public/Sdk/TclOrderDirection.h" },
		{ "ToolTip", "Sort direction." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclOrderDirection::Asc", (int64)ETclOrderDirection::Asc },
		{ "ETclOrderDirection::Desc", (int64)ETclOrderDirection::Desc },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclOrderDirection",
	"ETclOrderDirection",
	Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclOrderDirection()
{
	if (!Z_Registration_Info_UEnum_ETclOrderDirection.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclOrderDirection.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclOrderDirection.InnerSingleton;
}
// ********** End Enum ETclOrderDirection **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclOrderDirection_StaticEnum, TEXT("ETclOrderDirection"), &Z_Registration_Info_UEnum_ETclOrderDirection, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2804500975U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h__Script_Tentacle_768853650{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
