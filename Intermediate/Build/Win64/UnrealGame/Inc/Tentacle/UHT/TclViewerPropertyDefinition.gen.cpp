// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerPropertyDefinition.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclViewerPropertyDefinition() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyDefinition();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyDefinition_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclViewerPropertyDefinition::StaticRegisterNativesUTclViewerPropertyDefinition()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclViewerPropertyDefinition);
	UClass* Z_Construct_UClass_UTclViewerPropertyDefinition_NoRegister()
	{
		return UTclViewerPropertyDefinition::StaticClass();
	}
	struct Z_Construct_UClass_UTclViewerPropertyDefinition_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UpdatedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Viewer property definition (with computed value from default). */" },
		{ "DisplayName", "ViewerPropertyDefinition" },
		{ "IncludePath", "Sdk/TclViewerPropertyDefinition.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyDefinition.h" },
		{ "ToolTip", "Viewer property definition (with computed value from default)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyDefinition, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CollectionId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CollectionId = { "CollectionId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyDefinition, CollectionId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CollectionId_MetaData), Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CollectionId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyDefinition, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Name_MetaData), Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Name_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyDefinition.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyDefinition, Type), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Type_MetaData), Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Type_MetaData) }; // 321378101
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyDefinition, Value), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Value_MetaData), Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Value_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyDefinition, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CreatedAt_MetaData), Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CreatedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyDefinition, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_UpdatedAt_MetaData), Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_UpdatedAt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CollectionId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Type_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Type,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_Value,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_CreatedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::NewProp_UpdatedAt,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerPropertyDefinition>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::ClassParams = {
		&UTclViewerPropertyDefinition::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclViewerPropertyDefinition()
	{
		if (!Z_Registration_Info_UClass_UTclViewerPropertyDefinition.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerPropertyDefinition.OuterSingleton, Z_Construct_UClass_UTclViewerPropertyDefinition_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclViewerPropertyDefinition.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclViewerPropertyDefinition>()
	{
		return UTclViewerPropertyDefinition::StaticClass();
	}
	UTclViewerPropertyDefinition::UTclViewerPropertyDefinition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclViewerPropertyDefinition);
	UTclViewerPropertyDefinition::~UTclViewerPropertyDefinition() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyDefinition_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyDefinition_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerPropertyDefinition, UTclViewerPropertyDefinition::StaticClass, TEXT("UTclViewerPropertyDefinition"), &Z_Registration_Info_UClass_UTclViewerPropertyDefinition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerPropertyDefinition), 1810519753U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyDefinition_h_2980666456(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyDefinition_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyDefinition_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
