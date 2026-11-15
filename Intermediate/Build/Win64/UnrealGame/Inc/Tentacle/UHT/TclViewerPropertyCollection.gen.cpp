// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerPropertyCollection.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclViewerPropertyCollection() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyCollection();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclViewerPropertyCollection::StaticRegisterNativesUTclViewerPropertyCollection()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclViewerPropertyCollection);
	UClass* Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister()
	{
		return UTclViewerPropertyCollection::StaticClass();
	}
	struct Z_Construct_UClass_UTclViewerPropertyCollection_Statics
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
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
	UObject* (*const Z_Construct_UClass_UTclViewerPropertyCollection_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyCollection_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Viewer property collection. */" },
		{ "DisplayName", "ViewerPropertyCollection" },
		{ "IncludePath", "Sdk/TclViewerPropertyCollection.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
		{ "ToolTip", "Viewer property collection." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Name_MetaData), Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Name_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UserId_MetaData), Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_CreatedAt_MetaData), Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_CreatedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UpdatedAt_MetaData), Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UpdatedAt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerPropertyCollection_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_CreatedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UpdatedAt,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclViewerPropertyCollection_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerPropertyCollection>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::ClassParams = {
		&UTclViewerPropertyCollection::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclViewerPropertyCollection_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerPropertyCollection_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclViewerPropertyCollection()
	{
		if (!Z_Registration_Info_UClass_UTclViewerPropertyCollection.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerPropertyCollection.OuterSingleton, Z_Construct_UClass_UTclViewerPropertyCollection_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclViewerPropertyCollection.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclViewerPropertyCollection>()
	{
		return UTclViewerPropertyCollection::StaticClass();
	}
	UTclViewerPropertyCollection::UTclViewerPropertyCollection(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclViewerPropertyCollection);
	UTclViewerPropertyCollection::~UTclViewerPropertyCollection() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerPropertyCollection, UTclViewerPropertyCollection::StaticClass, TEXT("UTclViewerPropertyCollection"), &Z_Registration_Info_UClass_UTclViewerPropertyCollection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerPropertyCollection), 3729201496U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h_1583560116(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
