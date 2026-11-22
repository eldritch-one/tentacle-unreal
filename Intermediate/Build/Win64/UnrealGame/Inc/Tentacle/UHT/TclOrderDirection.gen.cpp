// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclOrderDirection.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclOrderDirection() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclOrderDirection();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclOrderDirection;
	static UEnum* ETclOrderDirection_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclOrderDirection.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclOrderDirection.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclOrderDirection, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclOrderDirection"));
		}
		return Z_Registration_Info_UEnum_ETclOrderDirection.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclOrderDirection>()
	{
		return ETclOrderDirection_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enumerators[] = {
		{ "ETclOrderDirection::Asc", (int64)ETclOrderDirection::Asc },
		{ "ETclOrderDirection::Desc", (int64)ETclOrderDirection::Desc },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enum_MetaDataParams[] = {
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
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclOrderDirection",
		"ETclOrderDirection",
		Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclOrderDirection()
	{
		if (!Z_Registration_Info_UEnum_ETclOrderDirection.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclOrderDirection.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclOrderDirection_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclOrderDirection.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h_Statics::EnumInfo[] = {
		{ ETclOrderDirection_StaticEnum, TEXT("ETclOrderDirection"), &Z_Registration_Info_UEnum_ETclOrderDirection, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3306119714U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h_3224330923(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclOrderDirection_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
