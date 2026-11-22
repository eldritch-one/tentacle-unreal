// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeNewSponsorDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeNewSponsorDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeNewSponsorDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeNewSponsorDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeNewSponsorDetails *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeNewSponsorDetails;
UClass* UTclYouTubeNewSponsorDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeNewSponsorDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeNewSponsorDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeNewSponsorDetails"),
			Z_Registration_Info_UClass_UTclYouTubeNewSponsorDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeNewSponsorDetails,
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
	return Z_Registration_Info_UClass_UTclYouTubeNewSponsorDetails.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeNewSponsorDetails_NoRegister()
{
	return UTclYouTubeNewSponsorDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A new member's own details. */" },
		{ "DisplayName", "YouTubeNewSponsorDetails" },
		{ "IncludePath", "Sdk/TclYouTubeNewSponsorDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeNewSponsorDetails.h" },
		{ "ToolTip", "A new member's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MemberLevelName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The membership level they joined. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeNewSponsorDetails.h" },
		{ "ToolTip", "The membership level they joined." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsUpgrade_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether they moved up from a lower level rather than joining. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeNewSponsorDetails.h" },
		{ "ToolTip", "Whether they moved up from a lower level rather than joining." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeNewSponsorDetails constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_MemberLevelName;
	static void NewProp_bIsUpgrade_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsUpgrade;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeNewSponsorDetails constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeNewSponsorDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics

// ********** Begin Class UTclYouTubeNewSponsorDetails Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::NewProp_MemberLevelName = { "MemberLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeNewSponsorDetails, MemberLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberLevelName_MetaData), NewProp_MemberLevelName_MetaData) };
void Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::NewProp_bIsUpgrade_SetBit(void* Obj)
{
	((UTclYouTubeNewSponsorDetails*)Obj)->bIsUpgrade = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::NewProp_bIsUpgrade = { "bIsUpgrade", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeNewSponsorDetails), &Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::NewProp_bIsUpgrade_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsUpgrade_MetaData), NewProp_bIsUpgrade_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::NewProp_MemberLevelName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::NewProp_bIsUpgrade,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeNewSponsorDetails Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::ClassParams = {
	&UTclYouTubeNewSponsorDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeNewSponsorDetails::StaticRegisterNativesUTclYouTubeNewSponsorDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeNewSponsorDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeNewSponsorDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeNewSponsorDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeNewSponsorDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeNewSponsorDetails.OuterSingleton;
}
UTclYouTubeNewSponsorDetails::UTclYouTubeNewSponsorDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeNewSponsorDetails);
UTclYouTubeNewSponsorDetails::~UTclYouTubeNewSponsorDetails() {}
// ********** End Class UTclYouTubeNewSponsorDetails ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeNewSponsorDetails, UTclYouTubeNewSponsorDetails::StaticClass, TEXT("UTclYouTubeNewSponsorDetails"), &Z_Registration_Info_UClass_UTclYouTubeNewSponsorDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeNewSponsorDetails), 762925096U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorDetails_h__Script_Tentacle_504188663{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeNewSponsorDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
