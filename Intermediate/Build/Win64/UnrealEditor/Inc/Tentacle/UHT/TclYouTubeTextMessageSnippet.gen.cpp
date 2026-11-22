// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeTextMessageSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeTextMessageSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeTextMessageDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeTextMessageSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeTextMessageSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeTextMessageSnippet ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeTextMessageSnippet;
UClass* UTclYouTubeTextMessageSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeTextMessageSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeTextMessageSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeTextMessageSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeTextMessageSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeTextMessageSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeTextMessageSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeTextMessageSnippet_NoRegister()
{
	return UTclYouTubeTextMessageSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A text message's `snippet`. */" },
		{ "DisplayName", "YouTubeTextMessageSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeTextMessageSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeTextMessageSnippet.h" },
		{ "ToolTip", "A text message's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeTextMessageSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextMessageDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeTextMessageSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeTextMessageSnippet constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TextMessageDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeTextMessageSnippet constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeTextMessageSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics

// ********** Begin Class UTclYouTubeTextMessageSnippet Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeTextMessageSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::NewProp_TextMessageDetails = { "TextMessageDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeTextMessageSnippet, TextMessageDetails), Z_Construct_UClass_UTclYouTubeTextMessageDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextMessageDetails_MetaData), NewProp_TextMessageDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::NewProp_TextMessageDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeTextMessageSnippet Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::ClassParams = {
	&UTclYouTubeTextMessageSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeTextMessageSnippet::StaticRegisterNativesUTclYouTubeTextMessageSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeTextMessageSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeTextMessageSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeTextMessageSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeTextMessageSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeTextMessageSnippet.OuterSingleton;
}
UTclYouTubeTextMessageSnippet::UTclYouTubeTextMessageSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeTextMessageSnippet);
UTclYouTubeTextMessageSnippet::~UTclYouTubeTextMessageSnippet() {}
// ********** End Class UTclYouTubeTextMessageSnippet **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeTextMessageSnippet, UTclYouTubeTextMessageSnippet::StaticClass, TEXT("UTclYouTubeTextMessageSnippet"), &Z_Registration_Info_UClass_UTclYouTubeTextMessageSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeTextMessageSnippet), 468574438U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageSnippet_h__Script_Tentacle_1422599065{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
