// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerPropertyCollection.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerPropertyCollection() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyCollection();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclViewerPropertyCollection *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclViewerPropertyCollection;
UClass* UTclViewerPropertyCollection::GetPrivateStaticClass()
{
	using TClass = UTclViewerPropertyCollection;
	if (!Z_Registration_Info_UClass_UTclViewerPropertyCollection.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclViewerPropertyCollection"),
			Z_Registration_Info_UClass_UTclViewerPropertyCollection.InnerSingleton,
			StaticRegisterNativesUTclViewerPropertyCollection,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTclViewerPropertyCollection.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclViewerPropertyCollection_NoRegister()
{
	return UTclViewerPropertyCollection::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclViewerPropertyCollection_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Viewer property collection. */" },
		{ "DisplayName", "ViewerPropertyCollection" },
		{ "IncludePath", "Sdk/TclViewerPropertyCollection.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
		{ "ToolTip", "Viewer property collection." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerPropertyCollection.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclViewerPropertyCollection constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclViewerPropertyCollection constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerPropertyCollection>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclViewerPropertyCollection_Statics

// ********** Begin Class UTclViewerPropertyCollection Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedAt_MetaData), NewProp_CreatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerPropertyCollection, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpdatedAt_MetaData), NewProp_UpdatedAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerPropertyCollection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_CreatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerPropertyCollection_Statics::NewProp_UpdatedAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::PropPointers) < 2048);
// ********** End Class UTclViewerPropertyCollection Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclViewerPropertyCollection_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerPropertyCollection_Statics::DependentSingletons) < 16);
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
void UTclViewerPropertyCollection::StaticRegisterNativesUTclViewerPropertyCollection()
{
}
UClass* Z_Construct_UClass_UTclViewerPropertyCollection()
{
	if (!Z_Registration_Info_UClass_UTclViewerPropertyCollection.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerPropertyCollection.OuterSingleton, Z_Construct_UClass_UTclViewerPropertyCollection_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclViewerPropertyCollection.OuterSingleton;
}
UTclViewerPropertyCollection::UTclViewerPropertyCollection(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclViewerPropertyCollection);
UTclViewerPropertyCollection::~UTclViewerPropertyCollection() {}
// ********** End Class UTclViewerPropertyCollection ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerPropertyCollection, UTclViewerPropertyCollection::StaticClass, TEXT("UTclViewerPropertyCollection"), &Z_Registration_Info_UClass_UTclViewerPropertyCollection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerPropertyCollection), 3378338509U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h__Script_Tentacle_2478742637{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerPropertyCollection_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
