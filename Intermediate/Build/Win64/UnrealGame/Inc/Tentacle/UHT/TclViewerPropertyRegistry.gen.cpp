// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerPropertyRegistry.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclViewerPropertyRegistry() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyDefinition_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyRegistry();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyRegistry_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclViewerPropertyRegistry::StaticRegisterNativesUTclViewerPropertyRegistry()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclViewerPropertyRegistry);
	UClass* Z_Construct_UClass_UTclViewerPropertyRegistry_NoRegister()
	{
		return UTclViewerPropertyRegistry::StaticClass();
	}
	struct Z_Construct_UClass_UTclViewerPropertyRegistry_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Collections_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Collections_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Collections;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Definitions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Definitions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Definitions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Full viewer-property registry: every collection and definition for the user. */" },
		{ "DisplayName", "ViewerPropertyRegistry" },
		{ "IncludePath", "Sdk/TclViewerPropertyRegistry.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyRegistry.h" },
		{ "ToolTip", "Full viewer-property registry: every collection and definition for the user." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Collections_Inner = { "Collections", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Collections_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyRegistry.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Collections = { "Collections", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyRegistry, Collections), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Collections_MetaData), Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Collections_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Definitions_Inner = { "Definitions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewerPropertyDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Definitions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyRegistry.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Definitions = { "Definitions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyRegistry, Definitions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Definitions_MetaData), Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Definitions_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Collections_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Collections,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Definitions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::NewProp_Definitions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerPropertyRegistry>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::ClassParams = {
		&UTclViewerPropertyRegistry::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclViewerPropertyRegistry()
	{
		if (!Z_Registration_Info_UClass_UTclViewerPropertyRegistry.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerPropertyRegistry.OuterSingleton, Z_Construct_UClass_UTclViewerPropertyRegistry_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclViewerPropertyRegistry.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclViewerPropertyRegistry>()
	{
		return UTclViewerPropertyRegistry::StaticClass();
	}
	UTclViewerPropertyRegistry::UTclViewerPropertyRegistry(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclViewerPropertyRegistry);
	UTclViewerPropertyRegistry::~UTclViewerPropertyRegistry() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyRegistry_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyRegistry_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerPropertyRegistry, UTclViewerPropertyRegistry::StaticClass, TEXT("UTclViewerPropertyRegistry"), &Z_Registration_Info_UClass_UTclViewerPropertyRegistry, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerPropertyRegistry), 4086776862U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyRegistry_h_3314374672(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyRegistry_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyRegistry_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
