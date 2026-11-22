// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeNewSponsorSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeNewSponsorSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeNewSponsorDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeNewSponsorSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeNewSponsorSnippet *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeNewSponsorSnippet;
UClass* UTclYouTubeNewSponsorSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeNewSponsorSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeNewSponsorSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeNewSponsorSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeNewSponsorSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeNewSponsorSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeNewSponsorSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_NoRegister()
{
	return UTclYouTubeNewSponsorSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A new member's `snippet`. */" },
		{ "DisplayName", "YouTubeNewSponsorSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeNewSponsorSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeNewSponsorSnippet.h" },
		{ "ToolTip", "A new member's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeNewSponsorSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewSponsorDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeNewSponsorSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeNewSponsorSnippet constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NewSponsorDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeNewSponsorSnippet constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeNewSponsorSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics

// ********** Begin Class UTclYouTubeNewSponsorSnippet Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeNewSponsorSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::NewProp_NewSponsorDetails = { "NewSponsorDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeNewSponsorSnippet, NewSponsorDetails), Z_Construct_UClass_UTclYouTubeNewSponsorDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewSponsorDetails_MetaData), NewProp_NewSponsorDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::NewProp_NewSponsorDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeNewSponsorSnippet Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::ClassParams = {
	&UTclYouTubeNewSponsorSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeNewSponsorSnippet::StaticRegisterNativesUTclYouTubeNewSponsorSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeNewSponsorSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeNewSponsorSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeNewSponsorSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeNewSponsorSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeNewSponsorSnippet.OuterSingleton;
}
UTclYouTubeNewSponsorSnippet::UTclYouTubeNewSponsorSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeNewSponsorSnippet);
UTclYouTubeNewSponsorSnippet::~UTclYouTubeNewSponsorSnippet() {}
// ********** End Class UTclYouTubeNewSponsorSnippet ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeNewSponsorSnippet, UTclYouTubeNewSponsorSnippet::StaticClass, TEXT("UTclYouTubeNewSponsorSnippet"), &Z_Registration_Info_UClass_UTclYouTubeNewSponsorSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeNewSponsorSnippet), 475651209U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorSnippet_h__Script_Tentacle_1610840369{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
