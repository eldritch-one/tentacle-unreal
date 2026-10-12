// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControl_Color.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomControl_Color() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Color();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Color_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclCustomControl_Color::StaticRegisterNativesUTclCustomControl_Color()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclCustomControl_Color);
	UClass* Z_Construct_UClass_UTclCustomControl_Color_NoRegister()
	{
		return UTclCustomControl_Color::StaticClass();
	}
	struct Z_Construct_UClass_UTclCustomControl_Color_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclCustomControl_Color_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControl,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Color_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomControl_Color_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control color picker. */" },
		{ "DisplayName", "CustomControl_Color" },
		{ "IncludePath", "Sdk/TclCustomControl_Color.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Color.h" },
		{ "ToolTip", "Custom control color picker." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomControl_Color_Statics::NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Color.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControl_Color_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControl_Color, Value), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Color_Statics::NewProp_Value_MetaData), Z_Construct_UClass_UTclCustomControl_Color_Statics::NewProp_Value_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControl_Color_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControl_Color_Statics::NewProp_Value,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclCustomControl_Color_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControl_Color>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControl_Color_Statics::ClassParams = {
		&UTclCustomControl_Color::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclCustomControl_Color_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Color_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Color_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControl_Color_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Color_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclCustomControl_Color()
	{
		if (!Z_Registration_Info_UClass_UTclCustomControl_Color.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControl_Color.OuterSingleton, Z_Construct_UClass_UTclCustomControl_Color_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclCustomControl_Color.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclCustomControl_Color>()
	{
		return UTclCustomControl_Color::StaticClass();
	}
	UTclCustomControl_Color::UTclCustomControl_Color(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomControl_Color);
	UTclCustomControl_Color::~UTclCustomControl_Color() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Color_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Color_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControl_Color, UTclCustomControl_Color::StaticClass, TEXT("UTclCustomControl_Color"), &Z_Registration_Info_UClass_UTclCustomControl_Color, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControl_Color), 3360155375U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Color_h_2629195456(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Color_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Color_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
