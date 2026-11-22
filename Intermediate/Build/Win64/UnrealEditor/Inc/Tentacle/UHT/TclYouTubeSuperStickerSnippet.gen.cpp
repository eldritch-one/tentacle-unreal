// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperStickerSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperStickerSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeSuperStickerSnippet *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSuperStickerSnippet;
UClass* UTclYouTubeSuperStickerSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeSuperStickerSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeSuperStickerSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeSuperStickerSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeSuperStickerSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeSuperStickerSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_NoRegister()
{
	return UTclYouTubeSuperStickerSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Super Sticker's `snippet`. */" },
		{ "DisplayName", "YouTubeSuperStickerSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeSuperStickerSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerSnippet.h" },
		{ "ToolTip", "A Super Sticker's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SuperStickerDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeSuperStickerSnippet constinit property declarations ***********
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SuperStickerDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeSuperStickerSnippet constinit property declarations *************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperStickerSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics

// ********** Begin Class UTclYouTubeSuperStickerSnippet Property Definitions **********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::NewProp_SuperStickerDetails = { "SuperStickerDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerSnippet, SuperStickerDetails), Z_Construct_UClass_UTclYouTubeSuperStickerDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SuperStickerDetails_MetaData), NewProp_SuperStickerDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::NewProp_SuperStickerDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeSuperStickerSnippet Property Definitions ************************
UObject* (*const Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::ClassParams = {
	&UTclYouTubeSuperStickerSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeSuperStickerSnippet::StaticRegisterNativesUTclYouTubeSuperStickerSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeSuperStickerSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperStickerSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeSuperStickerSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSuperStickerSnippet.OuterSingleton;
}
UTclYouTubeSuperStickerSnippet::UTclYouTubeSuperStickerSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSuperStickerSnippet);
UTclYouTubeSuperStickerSnippet::~UTclYouTubeSuperStickerSnippet() {}
// ********** End Class UTclYouTubeSuperStickerSnippet *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperStickerSnippet, UTclYouTubeSuperStickerSnippet::StaticClass, TEXT("UTclYouTubeSuperStickerSnippet"), &Z_Registration_Info_UClass_UTclYouTubeSuperStickerSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperStickerSnippet), 1381033263U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerSnippet_h__Script_Tentacle_240602291{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
