// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMembershipGiftingSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMembershipGiftingSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeMembershipGiftingSnippet **************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet;
UClass* UTclYouTubeMembershipGiftingSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeMembershipGiftingSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeMembershipGiftingSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeMembershipGiftingSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_NoRegister()
{
	return UTclYouTubeMembershipGiftingSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Gifted memberships' `snippet`. */" },
		{ "DisplayName", "YouTubeMembershipGiftingSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeMembershipGiftingSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingSnippet.h" },
		{ "ToolTip", "Gifted memberships' `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MembershipGiftingDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeMembershipGiftingSnippet constinit property declarations ******
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MembershipGiftingDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeMembershipGiftingSnippet constinit property declarations ********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMembershipGiftingSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics

// ********** Begin Class UTclYouTubeMembershipGiftingSnippet Property Definitions *****************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::NewProp_MembershipGiftingDetails = { "MembershipGiftingDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingSnippet, MembershipGiftingDetails), Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MembershipGiftingDetails_MetaData), NewProp_MembershipGiftingDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::NewProp_MembershipGiftingDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeMembershipGiftingSnippet Property Definitions *******************
UObject* (*const Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::ClassParams = {
	&UTclYouTubeMembershipGiftingSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeMembershipGiftingSnippet::StaticRegisterNativesUTclYouTubeMembershipGiftingSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.OuterSingleton;
}
UTclYouTubeMembershipGiftingSnippet::UTclYouTubeMembershipGiftingSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMembershipGiftingSnippet);
UTclYouTubeMembershipGiftingSnippet::~UTclYouTubeMembershipGiftingSnippet() {}
// ********** End Class UTclYouTubeMembershipGiftingSnippet ****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet, UTclYouTubeMembershipGiftingSnippet::StaticClass, TEXT("UTclYouTubeMembershipGiftingSnippet"), &Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMembershipGiftingSnippet), 2593467536U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingSnippet_h__Script_Tentacle_3966282200{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
