// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMessageDeletedSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMessageDeletedSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeMessageDeletedSnippet *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMessageDeletedSnippet;
UClass* UTclYouTubeMessageDeletedSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeMessageDeletedSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeMessageDeletedSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeMessageDeletedSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeMessageDeletedSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeMessageDeletedSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeMessageDeletedSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_NoRegister()
{
	return UTclYouTubeMessageDeletedSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A removed message's `snippet`. */" },
		{ "DisplayName", "YouTubeMessageDeletedSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeMessageDeletedSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMessageDeletedSnippet.h" },
		{ "ToolTip", "A removed message's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMessageDeletedSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MessageDeletedDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMessageDeletedSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeMessageDeletedSnippet constinit property declarations *********
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MessageDeletedDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeMessageDeletedSnippet constinit property declarations ***********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMessageDeletedSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics

// ********** Begin Class UTclYouTubeMessageDeletedSnippet Property Definitions ********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMessageDeletedSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::NewProp_MessageDeletedDetails = { "MessageDeletedDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMessageDeletedSnippet, MessageDeletedDetails), Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MessageDeletedDetails_MetaData), NewProp_MessageDeletedDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::NewProp_MessageDeletedDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeMessageDeletedSnippet Property Definitions **********************
UObject* (*const Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::ClassParams = {
	&UTclYouTubeMessageDeletedSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeMessageDeletedSnippet::StaticRegisterNativesUTclYouTubeMessageDeletedSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeMessageDeletedSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMessageDeletedSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMessageDeletedSnippet.OuterSingleton;
}
UTclYouTubeMessageDeletedSnippet::UTclYouTubeMessageDeletedSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMessageDeletedSnippet);
UTclYouTubeMessageDeletedSnippet::~UTclYouTubeMessageDeletedSnippet() {}
// ********** End Class UTclYouTubeMessageDeletedSnippet *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet, UTclYouTubeMessageDeletedSnippet::StaticClass, TEXT("UTclYouTubeMessageDeletedSnippet"), &Z_Registration_Info_UClass_UTclYouTubeMessageDeletedSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMessageDeletedSnippet), 2175641755U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedSnippet_h__Script_Tentacle_3991417211{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
