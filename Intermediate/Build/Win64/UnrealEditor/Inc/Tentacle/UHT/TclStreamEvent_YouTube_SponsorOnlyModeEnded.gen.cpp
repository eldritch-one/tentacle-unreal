// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_YouTube_SponsorOnlyModeEnded.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_YouTube_SponsorOnlyModeEnded() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_YouTube_SponsorOnlyModeEnded *****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded;
UClass* UTclStreamEvent_YouTube_SponsorOnlyModeEnded::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_YouTube_SponsorOnlyModeEnded;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_YouTube_SponsorOnlyModeEnded"),
			Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_YouTube_SponsorOnlyModeEnded,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_NoRegister()
{
	return UTclStreamEvent_YouTube_SponsorOnlyModeEnded::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube members-only chat ended: everyone can send messages again. */" },
		{ "DisplayName", "StreamEvent_YouTube_SponsorOnlyModeEnded" },
		{ "IncludePath", "Sdk/TclStreamEvent_YouTube_SponsorOnlyModeEnded.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SponsorOnlyModeEnded.h" },
		{ "ToolTip", "YouTube members-only chat ended: everyone can send messages again." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SponsorOnlyModeEnded.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Snippet_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SponsorOnlyModeEnded.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_YouTube_SponsorOnlyModeEnded constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Snippet;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_YouTube_SponsorOnlyModeEnded constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_YouTube_SponsorOnlyModeEnded>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics

// ********** Begin Class UTclStreamEvent_YouTube_SponsorOnlyModeEnded Property Definitions ********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_SponsorOnlyModeEnded, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::NewProp_Snippet = { "Snippet", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_SponsorOnlyModeEnded, Snippet), Z_Construct_UClass_UTclYouTubeSponsorOnlyModeEndedSnippet_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Snippet_MetaData), NewProp_Snippet_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::NewProp_Snippet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_YouTube_SponsorOnlyModeEnded Property Definitions **********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_YouTube_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::ClassParams = {
	&UTclStreamEvent_YouTube_SponsorOnlyModeEnded::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_YouTube_SponsorOnlyModeEnded::StaticRegisterNativesUTclStreamEvent_YouTube_SponsorOnlyModeEnded()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded.OuterSingleton;
}
UTclStreamEvent_YouTube_SponsorOnlyModeEnded::UTclStreamEvent_YouTube_SponsorOnlyModeEnded(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_YouTube_SponsorOnlyModeEnded);
UTclStreamEvent_YouTube_SponsorOnlyModeEnded::~UTclStreamEvent_YouTube_SponsorOnlyModeEnded() {}
// ********** End Class UTclStreamEvent_YouTube_SponsorOnlyModeEnded *******************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeEnded_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded, UTclStreamEvent_YouTube_SponsorOnlyModeEnded::StaticClass, TEXT("UTclStreamEvent_YouTube_SponsorOnlyModeEnded"), &Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_YouTube_SponsorOnlyModeEnded), 3911397278U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeEnded_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeEnded_h__Script_Tentacle_2599227379{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeEnded_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SponsorOnlyModeEnded_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
