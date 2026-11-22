// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSponsorOnlyModeEndedSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSponsorOnlyModeEndedSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeSponsorOnlyModeEndedSnippet ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet;
UClass* UTclYouTubeSponsorOnlyModeEndedSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeSponsorOnlyModeEndedSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeSponsorOnlyModeEndedSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeSponsorOnlyModeEndedSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_NoRegister()
{
	return UTclYouTubeSponsorOnlyModeEndedSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The `snippet` of members-only chat ending. */" },
		{ "DisplayName", "YouTubeSponsorOnlyModeEndedSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeSponsorOnlyModeEndedSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSponsorOnlyModeEndedSnippet.h" },
		{ "ToolTip", "The `snippet` of members-only chat ending." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSponsorOnlyModeEndedSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeSponsorOnlyModeEndedSnippet constinit property declarations ***
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeSponsorOnlyModeEndedSnippet constinit property declarations *****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSponsorOnlyModeEndedSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics

// ********** Begin Class UTclYouTubeSponsorOnlyModeEndedSnippet Property Definitions **************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSponsorOnlyModeEndedSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::NewProp_Type,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeSponsorOnlyModeEndedSnippet Property Definitions ****************
UObject* (*const Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::ClassParams = {
	&UTclYouTubeSponsorOnlyModeEndedSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeSponsorOnlyModeEndedSnippet::StaticRegisterNativesUTclYouTubeSponsorOnlyModeEndedSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet.OuterSingleton;
}
UTclYouTubeSponsorOnlyModeEndedSnippet::UTclYouTubeSponsorOnlyModeEndedSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSponsorOnlyModeEndedSnippet);
UTclYouTubeSponsorOnlyModeEndedSnippet::~UTclYouTubeSponsorOnlyModeEndedSnippet() {}
// ********** End Class UTclYouTubeSponsorOnlyModeEndedSnippet *************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeEndedSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet, UTclYouTubeSponsorOnlyModeEndedSnippet::StaticClass, TEXT("UTclYouTubeSponsorOnlyModeEndedSnippet"), &Z_Registration_Info_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSponsorOnlyModeEndedSnippet), 3337148722U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeEndedSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeEndedSnippet_h__Script_Tentacle_3311785968{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeEndedSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSponsorOnlyModeEndedSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
