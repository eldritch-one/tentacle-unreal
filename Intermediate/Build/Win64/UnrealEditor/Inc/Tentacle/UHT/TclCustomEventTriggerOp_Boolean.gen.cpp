// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerOp_Boolean.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerOp_Boolean() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Boolean;
	static UEnum* ETclCustomEventTriggerOp_Boolean_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Boolean.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Boolean.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclCustomEventTriggerOp_Boolean"));
		}
		return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Boolean.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclCustomEventTriggerOp_Boolean>()
	{
		return ETclCustomEventTriggerOp_Boolean_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics::Enumerators[] = {
		{ "ETclCustomEventTriggerOp_Boolean::IsTrue", (int64)ETclCustomEventTriggerOp_Boolean::IsTrue },
		{ "ETclCustomEventTriggerOp_Boolean::IsFalse", (int64)ETclCustomEventTriggerOp_Boolean::IsFalse },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom event trigger boolean operator. */" },
		{ "DisplayName", "CustomEventTriggerOp_Boolean" },
		{ "IsFalse.Comment", "/** \"false\" */" },
		{ "IsFalse.Name", "ETclCustomEventTriggerOp_Boolean::IsFalse" },
		{ "IsFalse.ToolTip", "\"false\"" },
		{ "IsTrue.Comment", "/** \"true\" */" },
		{ "IsTrue.Name", "ETclCustomEventTriggerOp_Boolean::IsTrue" },
		{ "IsTrue.ToolTip", "\"true\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerOp_Boolean.h" },
		{ "ToolTip", "Custom event trigger boolean operator." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclCustomEventTriggerOp_Boolean",
		"ETclCustomEventTriggerOp_Boolean",
		Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean()
	{
		if (!Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Boolean.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Boolean.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclCustomEventTriggerOp_Boolean_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Boolean.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Boolean_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Boolean_h_Statics::EnumInfo[] = {
		{ ETclCustomEventTriggerOp_Boolean_StaticEnum, TEXT("ETclCustomEventTriggerOp_Boolean"), &Z_Registration_Info_UEnum_ETclCustomEventTriggerOp_Boolean, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1846417212U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Boolean_h_3419517117(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Boolean_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerOp_Boolean_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
