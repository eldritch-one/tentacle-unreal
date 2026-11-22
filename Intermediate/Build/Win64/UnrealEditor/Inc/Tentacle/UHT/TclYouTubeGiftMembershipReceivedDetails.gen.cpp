// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeGiftMembershipReceivedDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeGiftMembershipReceivedDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeGiftMembershipReceivedDetails *********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails;
UClass* UTclYouTubeGiftMembershipReceivedDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeGiftMembershipReceivedDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeGiftMembershipReceivedDetails"),
			Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeGiftMembershipReceivedDetails,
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
	return Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_NoRegister()
{
	return UTclYouTubeGiftMembershipReceivedDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A received gifted membership's own details. */" },
		{ "DisplayName", "YouTubeGiftMembershipReceivedDetails" },
		{ "IncludePath", "Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "A received gifted membership's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MemberLevelName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The membership level they received. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "The membership level they received." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterChannelId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The channel id of the viewer who gave it. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "The channel id of the viewer who gave it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssociatedMembershipGiftingMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id of the gifted memberships message the gift came with. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "The id of the gifted memberships message the gift came with." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeGiftMembershipReceivedDetails constinit property declarations *
	static const UECodeGen_Private::FStrPropertyParams NewProp_MemberLevelName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterChannelId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AssociatedMembershipGiftingMessageId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeGiftMembershipReceivedDetails constinit property declarations ***
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeGiftMembershipReceivedDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics

// ********** Begin Class UTclYouTubeGiftMembershipReceivedDetails Property Definitions ************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_MemberLevelName = { "MemberLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedDetails, MemberLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberLevelName_MetaData), NewProp_MemberLevelName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_GifterChannelId = { "GifterChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedDetails, GifterChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterChannelId_MetaData), NewProp_GifterChannelId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_AssociatedMembershipGiftingMessageId = { "AssociatedMembershipGiftingMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedDetails, AssociatedMembershipGiftingMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssociatedMembershipGiftingMessageId_MetaData), NewProp_AssociatedMembershipGiftingMessageId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_MemberLevelName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_GifterChannelId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_AssociatedMembershipGiftingMessageId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeGiftMembershipReceivedDetails Property Definitions **************
UObject* (*const Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::ClassParams = {
	&UTclYouTubeGiftMembershipReceivedDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeGiftMembershipReceivedDetails::StaticRegisterNativesUTclYouTubeGiftMembershipReceivedDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.OuterSingleton;
}
UTclYouTubeGiftMembershipReceivedDetails::UTclYouTubeGiftMembershipReceivedDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeGiftMembershipReceivedDetails);
UTclYouTubeGiftMembershipReceivedDetails::~UTclYouTubeGiftMembershipReceivedDetails() {}
// ********** End Class UTclYouTubeGiftMembershipReceivedDetails ***********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails, UTclYouTubeGiftMembershipReceivedDetails::StaticClass, TEXT("UTclYouTubeGiftMembershipReceivedDetails"), &Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeGiftMembershipReceivedDetails), 3589423198U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h__Script_Tentacle_389126359{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
