// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_YouTube_MessageDeleted.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_YouTube_MessageDeleted() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_YouTube_MessageDeleted ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MessageDeleted;
UClass* UTclStreamEvent_YouTube_MessageDeleted::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_YouTube_MessageDeleted;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MessageDeleted.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_YouTube_MessageDeleted"),
			Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MessageDeleted.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_YouTube_MessageDeleted,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MessageDeleted.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_NoRegister()
{
	return UTclStreamEvent_YouTube_MessageDeleted::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube message removed: a moderator deleted a message from the chat. */" },
		{ "DisplayName", "StreamEvent_YouTube_MessageDeleted" },
		{ "IncludePath", "Sdk/TclStreamEvent_YouTube_MessageDeleted.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_MessageDeleted.h" },
		{ "ToolTip", "YouTube message removed: a moderator deleted a message from the chat." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_MessageDeleted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Snippet_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_MessageDeleted.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_YouTube_MessageDeleted constinit property declarations ***
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Snippet;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_YouTube_MessageDeleted constinit property declarations *****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_YouTube_MessageDeleted>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics

// ********** Begin Class UTclStreamEvent_YouTube_MessageDeleted Property Definitions **************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_MessageDeleted, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::NewProp_Snippet = { "Snippet", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_MessageDeleted, Snippet), Z_Construct_UClass_UTclYouTubeMessageDeletedSnippet_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Snippet_MetaData), NewProp_Snippet_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::NewProp_Snippet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_YouTube_MessageDeleted Property Definitions ****************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_YouTube_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::ClassParams = {
	&UTclStreamEvent_YouTube_MessageDeleted::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_YouTube_MessageDeleted::StaticRegisterNativesUTclStreamEvent_YouTube_MessageDeleted()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MessageDeleted.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MessageDeleted.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MessageDeleted.OuterSingleton;
}
UTclStreamEvent_YouTube_MessageDeleted::UTclStreamEvent_YouTube_MessageDeleted(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_YouTube_MessageDeleted);
UTclStreamEvent_YouTube_MessageDeleted::~UTclStreamEvent_YouTube_MessageDeleted() {}
// ********** End Class UTclStreamEvent_YouTube_MessageDeleted *************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MessageDeleted_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted, UTclStreamEvent_YouTube_MessageDeleted::StaticClass, TEXT("UTclStreamEvent_YouTube_MessageDeleted"), &Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MessageDeleted, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_YouTube_MessageDeleted), 3738776185U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MessageDeleted_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MessageDeleted_h__Script_Tentacle_3337881133{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MessageDeleted_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MessageDeleted_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
