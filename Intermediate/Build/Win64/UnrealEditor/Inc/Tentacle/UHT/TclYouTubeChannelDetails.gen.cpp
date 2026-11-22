// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeChannelDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeChannelDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChannelDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChannelDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeChannelDetails ************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeChannelDetails;
UClass* UTclYouTubeChannelDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeChannelDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeChannelDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeChannelDetails"),
			Z_Registration_Info_UClass_UTclYouTubeChannelDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeChannelDetails,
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
	return Z_Registration_Info_UClass_UTclYouTubeChannelDetails.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeChannelDetails_NoRegister()
{
	return UTclYouTubeChannelDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeChannelDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A YouTube channel a chat message names, such as the viewer a moderator banned. */" },
		{ "DisplayName", "YouTubeChannelDetails" },
		{ "IncludePath", "Sdk/TclYouTubeChannelDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeChannelDetails.h" },
		{ "ToolTip", "A YouTube channel a chat message names, such as the viewer a moderator banned." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Their YouTube channel id. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeChannelDetails.h" },
		{ "ToolTip", "Their YouTube channel id." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeChannelDetails.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeChannelDetails.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProfileImageUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeChannelDetails.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeChannelDetails constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelUrl;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProfileImageUrl;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeChannelDetails constinit property declarations ******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeChannelDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeChannelDetails_Statics

// ********** Begin Class UTclYouTubeChannelDetails Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::NewProp_ChannelId = { "ChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeChannelDetails, ChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelId_MetaData), NewProp_ChannelId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::NewProp_ChannelUrl = { "ChannelUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeChannelDetails, ChannelUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelUrl_MetaData), NewProp_ChannelUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeChannelDetails, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::NewProp_ProfileImageUrl = { "ProfileImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeChannelDetails, ProfileImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfileImageUrl_MetaData), NewProp_ProfileImageUrl_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::NewProp_ChannelId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::NewProp_ChannelUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::NewProp_ProfileImageUrl,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeChannelDetails Property Definitions *****************************
UObject* (*const Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::ClassParams = {
	&UTclYouTubeChannelDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeChannelDetails::StaticRegisterNativesUTclYouTubeChannelDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeChannelDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeChannelDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeChannelDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeChannelDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeChannelDetails.OuterSingleton;
}
UTclYouTubeChannelDetails::UTclYouTubeChannelDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeChannelDetails);
UTclYouTubeChannelDetails::~UTclYouTubeChannelDetails() {}
// ********** End Class UTclYouTubeChannelDetails **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChannelDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeChannelDetails, UTclYouTubeChannelDetails::StaticClass, TEXT("UTclYouTubeChannelDetails"), &Z_Registration_Info_UClass_UTclYouTubeChannelDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeChannelDetails), 389402316U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChannelDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChannelDetails_h__Script_Tentacle_637029338{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChannelDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChannelDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
