// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerActivityType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerActivityType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerActivityType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclViewerActivityType ****************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclViewerActivityType;
static UEnum* ETclViewerActivityType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclViewerActivityType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclViewerActivityType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclViewerActivityType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclViewerActivityType"));
	}
	return Z_Registration_Info_UEnum_ETclViewerActivityType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclViewerActivityType>()
{
	return ETclViewerActivityType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
}; // struct Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclViewerActivityType",
	"ETclViewerActivityType",
	Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclViewerActivityType()
{
	if (!Z_Registration_Info_UEnum_ETclViewerActivityType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclViewerActivityType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclViewerActivityType.InnerSingleton;
}
// ********** End Enum ETclViewerActivityType ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclViewerActivityType_StaticEnum, TEXT("ETclViewerActivityType"), &Z_Registration_Info_UEnum_ETclViewerActivityType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2349469619U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h__Script_Tentacle_1934556280{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
