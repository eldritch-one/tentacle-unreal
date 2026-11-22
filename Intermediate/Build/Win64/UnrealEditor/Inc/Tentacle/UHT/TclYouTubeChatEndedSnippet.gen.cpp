// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeChatEndedSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeChatEndedSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChatEndedSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChatEndedSnippet_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeChatEndedSnippet **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet;
UClass* UTclYouTubeChatEndedSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeChatEndedSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeChatEndedSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeChatEndedSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeChatEndedSnippet_NoRegister()
{
	return UTclYouTubeChatEndedSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The `snippet` of the chat closing. */" },
		{ "DisplayName", "YouTubeChatEndedSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeChatEndedSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeChatEndedSnippet.h" },
		{ "ToolTip", "The `snippet` of the chat closing." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeChatEndedSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeChatEndedSnippet constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeChatEndedSnippet constinit property declarations ****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeChatEndedSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics

// ********** Begin Class UTclYouTubeChatEndedSnippet Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeChatEndedSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::NewProp_Type,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeChatEndedSnippet Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::ClassParams = {
	&UTclYouTubeChatEndedSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeChatEndedSnippet::StaticRegisterNativesUTclYouTubeChatEndedSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeChatEndedSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet.OuterSingleton;
}
UTclYouTubeChatEndedSnippet::UTclYouTubeChatEndedSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeChatEndedSnippet);
UTclYouTubeChatEndedSnippet::~UTclYouTubeChatEndedSnippet() {}
// ********** End Class UTclYouTubeChatEndedSnippet ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChatEndedSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeChatEndedSnippet, UTclYouTubeChatEndedSnippet::StaticClass, TEXT("UTclYouTubeChatEndedSnippet"), &Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeChatEndedSnippet), 3469860133U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChatEndedSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChatEndedSnippet_h__Script_Tentacle_3471016704{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChatEndedSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChatEndedSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
