// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchRewardImage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchRewardImage() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardImage();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardImage_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchRewardImage ****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchRewardImage;
UClass* UTclTwitchRewardImage::GetPrivateStaticClass()
{
	using TClass = UTclTwitchRewardImage;
	if (!Z_Registration_Info_UClass_UTclTwitchRewardImage.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchRewardImage"),
			Z_Registration_Info_UClass_UTclTwitchRewardImage.InnerSingleton,
			StaticRegisterNativesUTclTwitchRewardImage,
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
	return Z_Registration_Info_UClass_UTclTwitchRewardImage.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchRewardImage_NoRegister()
{
	return UTclTwitchRewardImage::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchRewardImage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Image set of a Twitch custom channel point reward. */" },
		{ "DisplayName", "TwitchRewardImage" },
		{ "IncludePath", "Sdk/TclTwitchRewardImage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardImage.h" },
		{ "ToolTip", "Image set of a Twitch custom channel point reward." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Url1x_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardImage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Url2x_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardImage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Url4x_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardImage.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchRewardImage constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Url1x;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Url2x;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Url4x;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchRewardImage constinit property declarations **********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchRewardImage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchRewardImage_Statics

// ********** Begin Class UTclTwitchRewardImage Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchRewardImage_Statics::NewProp_Url1x = { "Url1x", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchRewardImage, Url1x), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Url1x_MetaData), NewProp_Url1x_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchRewardImage_Statics::NewProp_Url2x = { "Url2x", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchRewardImage, Url2x), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Url2x_MetaData), NewProp_Url2x_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchRewardImage_Statics::NewProp_Url4x = { "Url4x", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchRewardImage, Url4x), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Url4x_MetaData), NewProp_Url4x_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchRewardImage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchRewardImage_Statics::NewProp_Url1x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchRewardImage_Statics::NewProp_Url2x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchRewardImage_Statics::NewProp_Url4x,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardImage_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchRewardImage Property Definitions *********************************
UObject* (*const Z_Construct_UClass_UTclTwitchRewardImage_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardImage_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchRewardImage_Statics::ClassParams = {
	&UTclTwitchRewardImage::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchRewardImage_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardImage_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardImage_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchRewardImage_Statics::Class_MetaDataParams)
};
void UTclTwitchRewardImage::StaticRegisterNativesUTclTwitchRewardImage()
{
}
UClass* Z_Construct_UClass_UTclTwitchRewardImage()
{
	if (!Z_Registration_Info_UClass_UTclTwitchRewardImage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchRewardImage.OuterSingleton, Z_Construct_UClass_UTclTwitchRewardImage_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchRewardImage.OuterSingleton;
}
UTclTwitchRewardImage::UTclTwitchRewardImage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchRewardImage);
UTclTwitchRewardImage::~UTclTwitchRewardImage() {}
// ********** End Class UTclTwitchRewardImage ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardImage_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchRewardImage, UTclTwitchRewardImage::StaticClass, TEXT("UTclTwitchRewardImage"), &Z_Registration_Info_UClass_UTclTwitchRewardImage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchRewardImage), 2818120015U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardImage_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardImage_h__Script_Tentacle_1362148367{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardImage_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardImage_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
