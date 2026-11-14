// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControlEventType.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControlEventType() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomControlEventType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclCustomControlEventType ************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclCustomControlEventType;
static UEnum* ETclCustomControlEventType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclCustomControlEventType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclCustomControlEventType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomControlEventType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclCustomControlEventType"));
	}
	return Z_Registration_Info_UEnum_ETclCustomControlEventType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclCustomControlEventType>()
{
	return ETclCustomControlEventType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclCustomControlEventType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Click.Comment", "/** \"Click\" */" },
		{ "Click.Name", "ETclCustomControlEventType::Click" },
		{ "Click.ToolTip", "\"Click\"" },
		{ "Comment", "/** Custom control event type discriminant. */" },
		{ "DisplayName", "CustomControlEventType" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEventType.h" },
		{ "MouseDown.Comment", "/** \"MouseDown\" */" },
		{ "MouseDown.Name", "ETclCustomControlEventType::MouseDown" },
		{ "MouseDown.ToolTip", "\"MouseDown\"" },
		{ "MouseUp.Comment", "/** \"MouseUp\" */" },
		{ "MouseUp.Name", "ETclCustomControlEventType::MouseUp" },
		{ "MouseUp.ToolTip", "\"MouseUp\"" },
		{ "ToolTip", "Custom control event type discriminant." },
		{ "ValueChange.Comment", "/** \"ValueChange\" */" },
		{ "ValueChange.Name", "ETclCustomControlEventType::ValueChange" },
		{ "ValueChange.ToolTip", "\"ValueChange\"" },
		{ "ValueCommit.Comment", "/** \"ValueCommit\" */" },
		{ "ValueCommit.Name", "ETclCustomControlEventType::ValueCommit" },
		{ "ValueCommit.ToolTip", "\"ValueCommit\"" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclCustomControlEventType::ValueChange", (int64)ETclCustomControlEventType::ValueChange },
		{ "ETclCustomControlEventType::ValueCommit", (int64)ETclCustomControlEventType::ValueCommit },
		{ "ETclCustomControlEventType::Click", (int64)ETclCustomControlEventType::Click },
		{ "ETclCustomControlEventType::MouseDown", (int64)ETclCustomControlEventType::MouseDown },
		{ "ETclCustomControlEventType::MouseUp", (int64)ETclCustomControlEventType::MouseUp },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclCustomControlEventType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclCustomControlEventType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclCustomControlEventType",
	"ETclCustomControlEventType",
	Z_Construct_UEnum_Tentacle_ETclCustomControlEventType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomControlEventType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomControlEventType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclCustomControlEventType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclCustomControlEventType()
{
	if (!Z_Registration_Info_UEnum_ETclCustomControlEventType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclCustomControlEventType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclCustomControlEventType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclCustomControlEventType.InnerSingleton;
}
// ********** End Enum ETclCustomControlEventType **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEventType_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclCustomControlEventType_StaticEnum, TEXT("ETclCustomControlEventType"), &Z_Registration_Info_UEnum_ETclCustomControlEventType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 130505482U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEventType_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEventType_h__Script_Tentacle_758345433{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEventType_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEventType_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
