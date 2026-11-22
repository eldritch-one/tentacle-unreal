// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMessageDeletedDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMessageDeletedDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeMessageDeletedDetails *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMessageDeletedDetails;
UClass* UTclYouTubeMessageDeletedDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeMessageDeletedDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeMessageDeletedDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeMessageDeletedDetails"),
			Z_Registration_Info_UClass_UTclYouTubeMessageDeletedDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeMessageDeletedDetails,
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
	return Z_Registration_Info_UClass_UTclYouTubeMessageDeletedDetails.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_NoRegister()
{
	return UTclYouTubeMessageDeletedDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A removed message's own details. */" },
		{ "DisplayName", "YouTubeMessageDeletedDetails" },
		{ "IncludePath", "Sdk/TclYouTubeMessageDeletedDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMessageDeletedDetails.h" },
		{ "ToolTip", "A removed message's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeletedMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The `id` of the message that was removed. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMessageDeletedDetails.h" },
		{ "ToolTip", "The `id` of the message that was removed." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeMessageDeletedDetails constinit property declarations *********
	static const UECodeGen_Private::FStrPropertyParams NewProp_DeletedMessageId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeMessageDeletedDetails constinit property declarations ***********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMessageDeletedDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics

// ********** Begin Class UTclYouTubeMessageDeletedDetails Property Definitions ********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::NewProp_DeletedMessageId = { "DeletedMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMessageDeletedDetails, DeletedMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeletedMessageId_MetaData), NewProp_DeletedMessageId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::NewProp_DeletedMessageId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeMessageDeletedDetails Property Definitions **********************
UObject* (*const Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::ClassParams = {
	&UTclYouTubeMessageDeletedDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeMessageDeletedDetails::StaticRegisterNativesUTclYouTubeMessageDeletedDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeMessageDeletedDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMessageDeletedDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeMessageDeletedDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMessageDeletedDetails.OuterSingleton;
}
UTclYouTubeMessageDeletedDetails::UTclYouTubeMessageDeletedDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMessageDeletedDetails);
UTclYouTubeMessageDeletedDetails::~UTclYouTubeMessageDeletedDetails() {}
// ********** End Class UTclYouTubeMessageDeletedDetails *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMessageDeletedDetails, UTclYouTubeMessageDeletedDetails::StaticClass, TEXT("UTclYouTubeMessageDeletedDetails"), &Z_Registration_Info_UClass_UTclYouTubeMessageDeletedDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMessageDeletedDetails), 159388316U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedDetails_h__Script_Tentacle_1632677167{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMessageDeletedDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
