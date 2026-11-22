// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeUserBannedSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeUserBannedSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeUserBannedSnippet *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet;
UClass* UTclYouTubeUserBannedSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeUserBannedSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeUserBannedSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeUserBannedSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet_NoRegister()
{
	return UTclYouTubeUserBannedSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A ban's or timeout's `snippet`. */" },
		{ "DisplayName", "YouTubeUserBannedSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeUserBannedSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedSnippet.h" },
		{ "ToolTip", "A ban's or timeout's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserBannedDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeUserBannedSnippet constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UserBannedDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeUserBannedSnippet constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeUserBannedSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics

// ********** Begin Class UTclYouTubeUserBannedSnippet Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_UserBannedDetails = { "UserBannedDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedSnippet, UserBannedDetails), Z_Construct_UClass_UTclYouTubeUserBannedDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserBannedDetails_MetaData), NewProp_UserBannedDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::NewProp_UserBannedDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeUserBannedSnippet Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::ClassParams = {
	&UTclYouTubeUserBannedSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeUserBannedSnippet::StaticRegisterNativesUTclYouTubeUserBannedSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.OuterSingleton;
}
UTclYouTubeUserBannedSnippet::UTclYouTubeUserBannedSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeUserBannedSnippet);
UTclYouTubeUserBannedSnippet::~UTclYouTubeUserBannedSnippet() {}
// ********** End Class UTclYouTubeUserBannedSnippet ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeUserBannedSnippet, UTclYouTubeUserBannedSnippet::StaticClass, TEXT("UTclYouTubeUserBannedSnippet"), &Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeUserBannedSnippet), 2504689830U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h__Script_Tentacle_1929020266{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
