// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMemberMilestoneChatSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMemberMilestoneChatSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeMemberMilestoneChatSnippet ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet;
UClass* UTclYouTubeMemberMilestoneChatSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeMemberMilestoneChatSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeMemberMilestoneChatSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeMemberMilestoneChatSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_NoRegister()
{
	return UTclYouTubeMemberMilestoneChatSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A membership milestone's `snippet`. */" },
		{ "DisplayName", "YouTubeMemberMilestoneChatSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
		{ "ToolTip", "A membership milestone's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MemberMilestoneChatDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeMemberMilestoneChatSnippet constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MemberMilestoneChatDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeMemberMilestoneChatSnippet constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMemberMilestoneChatSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics

// ********** Begin Class UTclYouTubeMemberMilestoneChatSnippet Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::NewProp_MemberMilestoneChatDetails = { "MemberMilestoneChatDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatSnippet, MemberMilestoneChatDetails), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberMilestoneChatDetails_MetaData), NewProp_MemberMilestoneChatDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::NewProp_MemberMilestoneChatDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeMemberMilestoneChatSnippet Property Definitions *****************
UObject* (*const Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::ClassParams = {
	&UTclYouTubeMemberMilestoneChatSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeMemberMilestoneChatSnippet::StaticRegisterNativesUTclYouTubeMemberMilestoneChatSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.OuterSingleton;
}
UTclYouTubeMemberMilestoneChatSnippet::UTclYouTubeMemberMilestoneChatSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMemberMilestoneChatSnippet);
UTclYouTubeMemberMilestoneChatSnippet::~UTclYouTubeMemberMilestoneChatSnippet() {}
// ********** End Class UTclYouTubeMemberMilestoneChatSnippet **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet, UTclYouTubeMemberMilestoneChatSnippet::StaticClass, TEXT("UTclYouTubeMemberMilestoneChatSnippet"), &Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMemberMilestoneChatSnippet), 2564323510U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h__Script_Tentacle_1383019612{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
