// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeTextMessageDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeTextMessageDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeTextMessageDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeTextMessageDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeTextMessageDetails ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails;
UClass* UTclYouTubeTextMessageDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeTextMessageDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeTextMessageDetails"),
			Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeTextMessageDetails,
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
	return Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeTextMessageDetails_NoRegister()
{
	return UTclYouTubeTextMessageDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A text message's own details. */" },
		{ "DisplayName", "YouTubeTextMessageDetails" },
		{ "IncludePath", "Sdk/TclYouTubeTextMessageDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeTextMessageDetails.h" },
		{ "ToolTip", "A text message's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MessageText_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeTextMessageDetails.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeTextMessageDetails constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_MessageText;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeTextMessageDetails constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeTextMessageDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics

// ********** Begin Class UTclYouTubeTextMessageDetails Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::NewProp_MessageText = { "MessageText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeTextMessageDetails, MessageText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MessageText_MetaData), NewProp_MessageText_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::NewProp_MessageText,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeTextMessageDetails Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::ClassParams = {
	&UTclYouTubeTextMessageDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeTextMessageDetails::StaticRegisterNativesUTclYouTubeTextMessageDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeTextMessageDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails.OuterSingleton;
}
UTclYouTubeTextMessageDetails::UTclYouTubeTextMessageDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeTextMessageDetails);
UTclYouTubeTextMessageDetails::~UTclYouTubeTextMessageDetails() {}
// ********** End Class UTclYouTubeTextMessageDetails **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeTextMessageDetails, UTclYouTubeTextMessageDetails::StaticClass, TEXT("UTclYouTubeTextMessageDetails"), &Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeTextMessageDetails), 150101508U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h__Script_Tentacle_1514720185{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
