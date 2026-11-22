// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeGiftMembershipReceivedSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTclYouTubeGiftMembershipReceivedSnippet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeGiftMembershipReceivedSnippet *********************************
void UTclYouTubeGiftMembershipReceivedSnippet::StaticRegisterNativesUTclYouTubeGiftMembershipReceivedSnippet()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedSnippet;
UClass* UTclYouTubeGiftMembershipReceivedSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeGiftMembershipReceivedSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TclYouTubeGiftMembershipReceivedSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeGiftMembershipReceivedSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_NoRegister()
{
	return UTclYouTubeGiftMembershipReceivedSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A received gifted membership's `snippet`. */" },
		{ "DisplayName", "YouTubeGiftMembershipReceivedSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeGiftMembershipReceivedSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedSnippet.h" },
		{ "ToolTip", "A received gifted membership's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GiftMembershipReceivedDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedSnippet.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GiftMembershipReceivedDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeGiftMembershipReceivedSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::NewProp_GiftMembershipReceivedDetails = { "GiftMembershipReceivedDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedSnippet, GiftMembershipReceivedDetails), Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GiftMembershipReceivedDetails_MetaData), NewProp_GiftMembershipReceivedDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::NewProp_GiftMembershipReceivedDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::ClassParams = {
	&UTclYouTubeGiftMembershipReceivedSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedSnippet.OuterSingleton;
}
UTclYouTubeGiftMembershipReceivedSnippet::UTclYouTubeGiftMembershipReceivedSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeGiftMembershipReceivedSnippet);
UTclYouTubeGiftMembershipReceivedSnippet::~UTclYouTubeGiftMembershipReceivedSnippet() {}
// ********** End Class UTclYouTubeGiftMembershipReceivedSnippet ***********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedSnippet, UTclYouTubeGiftMembershipReceivedSnippet::StaticClass, TEXT("UTclYouTubeGiftMembershipReceivedSnippet"), &Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeGiftMembershipReceivedSnippet), 1233231682U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedSnippet_h__Script_Tentacle_4290646545(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
