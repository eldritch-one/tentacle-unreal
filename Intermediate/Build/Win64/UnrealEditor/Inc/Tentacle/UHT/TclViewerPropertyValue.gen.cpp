// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerPropertyValue.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclViewerPropertyValue() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyValue();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyValue_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclViewerPropertyValue::StaticRegisterNativesUTclViewerPropertyValue()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclViewerPropertyValue);
	UClass* Z_Construct_UClass_UTclViewerPropertyValue_NoRegister()
	{
		return UTclViewerPropertyValue::StaticClass();
	}
	struct Z_Construct_UClass_UTclViewerPropertyValue_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsDefault_MetaData[];
#endif
		static void NewProp_bIsDefault_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsDefault;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclViewerPropertyValue_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyValue_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** One effective viewer-property value as carried on a viewer.\n\nDeliberately slim: only the effective `value` and whether it is the\ndefinition's default (`isDefault`) or an explicit override. Definition\nmetadata (name, type, default, owning collection) is resolved from the\nregistry (`api.viewerProperty.getRegistry`) via the collection id and\ndefinition id this value is nested under, so it is never duplicated per\nviewer. */" },
		{ "DisplayName", "ViewerPropertyValue" },
		{ "IncludePath", "Sdk/TclViewerPropertyValue.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyValue.h" },
		{ "ToolTip", "One effective viewer-property value as carried on a viewer.\n\nDeliberately slim: only the effective `value` and whether it is the\ndefinition's default (`isDefault`) or an explicit override. Definition\nmetadata (name, type, default, owning collection) is resolved from the\nregistry (`api.viewerProperty.getRegistry`) via the collection id and\ndefinition id this value is nested under, so it is never duplicated per\nviewer." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyValue.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyValue, Value), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_Value_MetaData), Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_Value_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyValue.h" },
	};
#endif
	void Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault_SetBit(void* Obj)
	{
		((UTclViewerPropertyValue*)Obj)->bIsDefault = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault = { "bIsDefault", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerPropertyValue), &Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault_MetaData), Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerPropertyValue_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_Value,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyValue_Statics::NewProp_bIsDefault,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclViewerPropertyValue_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerPropertyValue>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerPropertyValue_Statics::ClassParams = {
		&UTclViewerPropertyValue::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclViewerPropertyValue_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerPropertyValue_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyValue_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclViewerPropertyValue()
	{
		if (!Z_Registration_Info_UClass_UTclViewerPropertyValue.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerPropertyValue.OuterSingleton, Z_Construct_UClass_UTclViewerPropertyValue_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclViewerPropertyValue.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclViewerPropertyValue>()
	{
		return UTclViewerPropertyValue::StaticClass();
	}
	UTclViewerPropertyValue::UTclViewerPropertyValue(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclViewerPropertyValue);
	UTclViewerPropertyValue::~UTclViewerPropertyValue() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerPropertyValue, UTclViewerPropertyValue::StaticClass, TEXT("UTclViewerPropertyValue"), &Z_Registration_Info_UClass_UTclViewerPropertyValue, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerPropertyValue), 655156881U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h_68316388(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyValue_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
