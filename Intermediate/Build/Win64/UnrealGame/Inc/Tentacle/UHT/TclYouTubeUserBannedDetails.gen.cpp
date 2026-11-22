// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeUserBannedDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeUserBannedDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChannelDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeUserBannedDetails *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails;
UClass* UTclYouTubeUserBannedDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeUserBannedDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeUserBannedDetails"),
			Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeUserBannedDetails,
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
	return Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails_NoRegister()
{
	return UTclYouTubeUserBannedDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A ban's or timeout's own details. */" },
		{ "DisplayName", "YouTubeUserBannedDetails" },
		{ "IncludePath", "Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ToolTip", "A ban's or timeout's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BannedUserDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BanType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** `\"temporary\"` for a timeout, `\"permanent\"` for a ban. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ToolTip", "`\"temporary\"` for a timeout, `\"permanent\"` for a ban." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BanDurationSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How long a timeout lasts, in seconds, as a string of digits; absent for a ban. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ToolTip", "How long a timeout lasts, in seconds, as a string of digits; absent for a ban." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeUserBannedDetails constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BannedUserDetails;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BanType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BanDurationSeconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeUserBannedDetails constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeUserBannedDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics

// ********** Begin Class UTclYouTubeUserBannedDetails Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BannedUserDetails = { "BannedUserDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedDetails, BannedUserDetails), Z_Construct_UClass_UTclYouTubeChannelDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BannedUserDetails_MetaData), NewProp_BannedUserDetails_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanType = { "BanType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedDetails, BanType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BanType_MetaData), NewProp_BanType_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanDurationSeconds = { "BanDurationSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedDetails, BanDurationSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BanDurationSeconds_MetaData), NewProp_BanDurationSeconds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BannedUserDetails,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanDurationSeconds,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeUserBannedDetails Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::ClassParams = {
	&UTclYouTubeUserBannedDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeUserBannedDetails::StaticRegisterNativesUTclYouTubeUserBannedDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.OuterSingleton;
}
UTclYouTubeUserBannedDetails::UTclYouTubeUserBannedDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeUserBannedDetails);
UTclYouTubeUserBannedDetails::~UTclYouTubeUserBannedDetails() {}
// ********** End Class UTclYouTubeUserBannedDetails ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeUserBannedDetails, UTclYouTubeUserBannedDetails::StaticClass, TEXT("UTclYouTubeUserBannedDetails"), &Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeUserBannedDetails), 1962057828U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h__Script_Tentacle_2243675426{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
