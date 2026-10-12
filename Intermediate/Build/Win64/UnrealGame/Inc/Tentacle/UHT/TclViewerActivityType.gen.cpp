// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerActivityType.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclViewerActivityType() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerActivityType();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclViewerActivityType;
	static UEnum* ETclViewerActivityType_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclViewerActivityType.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclViewerActivityType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclViewerActivityType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclViewerActivityType"));
		}
		return Z_Registration_Info_UEnum_ETclViewerActivityType.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclViewerActivityType>()
	{
		return ETclViewerActivityType_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enumerators[] = {
		{ "ETclViewerActivityType::Joined", (int64)ETclViewerActivityType::Joined },
		{ "ETclViewerActivityType::Left", (int64)ETclViewerActivityType::Left },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enum_MetaDataParams[] = {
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
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclViewerActivityType",
		"ETclViewerActivityType",
		Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclViewerActivityType()
	{
		if (!Z_Registration_Info_UEnum_ETclViewerActivityType.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclViewerActivityType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclViewerActivityType_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclViewerActivityType.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h_Statics::EnumInfo[] = {
		{ ETclViewerActivityType_StaticEnum, TEXT("ETclViewerActivityType"), &Z_Registration_Info_UEnum_ETclViewerActivityType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1557967288U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h_3581720215(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerActivityType_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
