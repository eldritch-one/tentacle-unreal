// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_YouTube_SponsorOnlyModeStarted.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_YouTube_SponsorOnlyModeStarted() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_YouTube_SponsorOnlyModeStarted ***************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted;
UClass* UTclStreamEvent_YouTube_SponsorOnlyModeStarted::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_YouTube_SponsorOnlyModeStarted;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_YouTube_SponsorOnlyModeStarted"),
			Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_YouTube_SponsorOnlyModeStarted,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_NoRegister()
{
	return UTclStreamEvent_YouTube_SponsorOnlyModeStarted::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube members-only chat started: only members can send messages now. */" },
		{ "DisplayName", "StreamEvent_YouTube_SponsorOnlyModeStarted" },
		{ "IncludePath", "Sdk/TclStreamEvent_YouTube_SponsorOnlyModeStarted.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SponsorOnlyModeStarted.h" },
		{ "ToolTip", "YouTube members-only chat started: only members can send messages now." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SponsorOnlyModeStarted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Snippet_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SponsorOnlyModeStarted.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_YouTube_SponsorOnlyModeStarted constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Snippet;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_YouTube_SponsorOnlyModeStarted constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_YouTube_SponsorOnlyModeStarted>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics

// ********** Begin Class UTclStreamEvent_YouTube_SponsorOnlyModeStarted Property Definitions ******
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_SponsorOnlyModeStarted, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::NewProp_Snippet = { "Snippet", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_SponsorOnlyModeStarted, Snippet), Z_Construct_UClass_UTclYouTubeSponsorOnlyModeStartedSnippet_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Snippet_MetaData), NewProp_Snippet_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::NewProp_Snippet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_YouTube_SponsorOnlyModeStarted Property Definitions ********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_YouTube_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::ClassParams = {
	&UTclStreamEvent_YouTube_SponsorOnlyModeStarted::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_YouTube_SponsorOnlyModeStarted::StaticRegisterNativesUTclStreamEvent_YouTube_SponsorOnlyModeStarted()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted.OuterSingleton;
}
UTclStreamEvent_YouTube_SponsorOnlyModeStarted::UTclStreamEvent_YouTube_SponsorOnlyModeStarted(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_YouTube_SponsorOnlyModeStarted);
UTclStreamEvent_YouTube_SponsorOnlyModeStarted::~UTclStreamEvent_YouTube_SponsorOnlyModeStarted() {}
// ********** End Class UTclStreamEvent_YouTube_SponsorOnlyModeStarted *****************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeStarted_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted, UTclStreamEvent_YouTube_SponsorOnlyModeStarted::StaticClass, TEXT("UTclStreamEvent_YouTube_SponsorOnlyModeStarted"), &Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_YouTube_SponsorOnlyModeStarted), 3724258041U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeStarted_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeStarted_h__Script_Tentacle_2291721720{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeStarted_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeStarted_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
