// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMembershipGiftingDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMembershipGiftingDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeMembershipGiftingDetails **************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails;
UClass* UTclYouTubeMembershipGiftingDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeMembershipGiftingDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeMembershipGiftingDetails"),
			Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeMembershipGiftingDetails,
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
	return Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_NoRegister()
{
	return UTclYouTubeMembershipGiftingDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Gifted memberships' own details. */" },
		{ "DisplayName", "YouTubeMembershipGiftingDetails" },
		{ "IncludePath", "Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ToolTip", "Gifted memberships' own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GiftMembershipsCount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How many memberships they gave. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ToolTip", "How many memberships they gave." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GiftMembershipsLevelName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The membership level they gave. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ToolTip", "The membership level they gave." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeMembershipGiftingDetails constinit property declarations ******
	static const UECodeGen_Private::FIntPropertyParams NewProp_GiftMembershipsCount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GiftMembershipsLevelName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeMembershipGiftingDetails constinit property declarations ********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMembershipGiftingDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics

// ********** Begin Class UTclYouTubeMembershipGiftingDetails Property Definitions *****************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsCount = { "GiftMembershipsCount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingDetails, GiftMembershipsCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GiftMembershipsCount_MetaData), NewProp_GiftMembershipsCount_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsLevelName = { "GiftMembershipsLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingDetails, GiftMembershipsLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GiftMembershipsLevelName_MetaData), NewProp_GiftMembershipsLevelName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsLevelName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeMembershipGiftingDetails Property Definitions *******************
UObject* (*const Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::ClassParams = {
	&UTclYouTubeMembershipGiftingDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeMembershipGiftingDetails::StaticRegisterNativesUTclYouTubeMembershipGiftingDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.OuterSingleton;
}
UTclYouTubeMembershipGiftingDetails::UTclYouTubeMembershipGiftingDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMembershipGiftingDetails);
UTclYouTubeMembershipGiftingDetails::~UTclYouTubeMembershipGiftingDetails() {}
// ********** End Class UTclYouTubeMembershipGiftingDetails ****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails, UTclYouTubeMembershipGiftingDetails::StaticClass, TEXT("UTclYouTubeMembershipGiftingDetails"), &Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMembershipGiftingDetails), 489073490U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h__Script_Tentacle_2109172848{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
