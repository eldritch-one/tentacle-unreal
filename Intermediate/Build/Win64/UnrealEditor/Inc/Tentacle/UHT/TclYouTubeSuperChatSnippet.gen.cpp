// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperChatSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperChatSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeSuperChatSnippet **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet;
UClass* UTclYouTubeSuperChatSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeSuperChatSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeSuperChatSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeSuperChatSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeSuperChatSnippet_NoRegister()
{
	return UTclYouTubeSuperChatSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Super Chat's `snippet`. */" },
		{ "DisplayName", "YouTubeSuperChatSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeSuperChatSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatSnippet.h" },
		{ "ToolTip", "A Super Chat's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SuperChatDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeSuperChatSnippet constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SuperChatDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeSuperChatSnippet constinit property declarations ****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperChatSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics

// ********** Begin Class UTclYouTubeSuperChatSnippet Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_SuperChatDetails = { "SuperChatDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatSnippet, SuperChatDetails), Z_Construct_UClass_UTclYouTubeSuperChatDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SuperChatDetails_MetaData), NewProp_SuperChatDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::NewProp_SuperChatDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeSuperChatSnippet Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::ClassParams = {
	&UTclYouTubeSuperChatSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeSuperChatSnippet::StaticRegisterNativesUTclYouTubeSuperChatSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeSuperChatSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeSuperChatSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet.OuterSingleton;
}
UTclYouTubeSuperChatSnippet::UTclYouTubeSuperChatSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSuperChatSnippet);
UTclYouTubeSuperChatSnippet::~UTclYouTubeSuperChatSnippet() {}
// ********** End Class UTclYouTubeSuperChatSnippet ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperChatSnippet, UTclYouTubeSuperChatSnippet::StaticClass, TEXT("UTclYouTubeSuperChatSnippet"), &Z_Registration_Info_UClass_UTclYouTubeSuperChatSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperChatSnippet), 1554510903U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h__Script_Tentacle_1105034938{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
