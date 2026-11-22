// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSponsorOnlyModeStartedSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSponsorOnlyModeStartedSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeSponsorOnlyModeStartedSnippet *********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet;
UClass* UTclYouTubeSponsorOnlyModeStartedSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeSponsorOnlyModeStartedSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeSponsorOnlyModeStartedSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeSponsorOnlyModeStartedSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_NoRegister()
{
	return UTclYouTubeSponsorOnlyModeStartedSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The `snippet` of members-only chat starting. */" },
		{ "DisplayName", "YouTubeSponsorOnlyModeStartedSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeSponsorOnlyModeStartedSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSponsorOnlyModeStartedSnippet.h" },
		{ "ToolTip", "The `snippet` of members-only chat starting." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSponsorOnlyModeStartedSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeSponsorOnlyModeStartedSnippet constinit property declarations *
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeSponsorOnlyModeStartedSnippet constinit property declarations ***
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSponsorOnlyModeStartedSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics

// ********** Begin Class UTclYouTubeSponsorOnlyModeStartedSnippet Property Definitions ************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSponsorOnlyModeStartedSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::NewProp_Type,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeSponsorOnlyModeStartedSnippet Property Definitions **************
UObject* (*const Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::ClassParams = {
	&UTclYouTubeSponsorOnlyModeStartedSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeSponsorOnlyModeStartedSnippet::StaticRegisterNativesUTclYouTubeSponsorOnlyModeStartedSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet.OuterSingleton;
}
UTclYouTubeSponsorOnlyModeStartedSnippet::UTclYouTubeSponsorOnlyModeStartedSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSponsorOnlyModeStartedSnippet);
UTclYouTubeSponsorOnlyModeStartedSnippet::~UTclYouTubeSponsorOnlyModeStartedSnippet() {}
// ********** End Class UTclYouTubeSponsorOnlyModeStartedSnippet ***********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeStartedSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet, UTclYouTubeSponsorOnlyModeStartedSnippet::StaticClass, TEXT("UTclYouTubeSponsorOnlyModeStartedSnippet"), &Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSponsorOnlyModeStartedSnippet), 3645568609U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeStartedSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeStartedSnippet_h__Script_Tentacle_1347959833{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeStartedSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeStartedSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
