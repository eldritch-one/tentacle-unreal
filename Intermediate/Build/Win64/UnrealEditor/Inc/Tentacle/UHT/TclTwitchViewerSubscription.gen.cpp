// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerSubscription.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerSubscription() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerSubscription();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerSubscription_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchViewerSubscription *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchViewerSubscription;
UClass* UTclTwitchViewerSubscription::GetPrivateStaticClass()
{
	using TClass = UTclTwitchViewerSubscription;
	if (!Z_Registration_Info_UClass_UTclTwitchViewerSubscription.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchViewerSubscription"),
			Z_Registration_Info_UClass_UTclTwitchViewerSubscription.InnerSingleton,
			StaticRegisterNativesUTclTwitchViewerSubscription,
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
	return Z_Registration_Info_UClass_UTclTwitchViewerSubscription.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchViewerSubscription_NoRegister()
{
	return UTclTwitchViewerSubscription::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchViewerSubscription_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A viewer's subscription to the streamer's Twitch channel. */" },
		{ "DisplayName", "TwitchViewerSubscription" },
		{ "IncludePath", "Sdk/TclTwitchViewerSubscription.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "A viewer's subscription to the streamer's Twitch channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The subscription tier: \"1000\", \"2000\", or \"3000\" for Tier 1, 2, or 3 (Prime counts as Tier 1). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The subscription tier: \"1000\", \"2000\", or \"3000\" for Tier 1, 2, or 3 (Prime counts as Tier 1)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsGift_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether someone else gifted the subscription. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "Whether someone else gifted the subscription." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Twitch user id of whoever gifted it, or `null` when it is not a gift or Twitch has not said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The Twitch user id of whoever gifted it, or `null` when it is not a gift or Twitch has not said." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The login name of whoever gifted it, or `null` when it is not a gift or Twitch has not said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The login name of whoever gifted it, or `null` when it is not a gift or Twitch has not said." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The display name of whoever gifted it, or `null` when it is not a gift or Twitch has not said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The display name of whoever gifted it, or `null` when it is not a gift or Twitch has not said." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchViewerSubscription constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tier;
	static void NewProp_bIsGift_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsGift;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchViewerSubscription constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerSubscription>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchViewerSubscription_Statics

// ********** Begin Class UTclTwitchViewerSubscription Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
void Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift_SetBit(void* Obj)
{
	((UTclTwitchViewerSubscription*)Obj)->bIsGift = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift = { "bIsGift", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerSubscription), &Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsGift_MetaData), NewProp_bIsGift_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterId = { "GifterId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, GifterId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterId_MetaData), NewProp_GifterId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterLogin = { "GifterLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, GifterLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterLogin_MetaData), NewProp_GifterLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterName = { "GifterName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, GifterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterName_MetaData), NewProp_GifterName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_Tier,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_bIsGift,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::NewProp_GifterName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchViewerSubscription Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::ClassParams = {
	&UTclTwitchViewerSubscription::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::Class_MetaDataParams)
};
void UTclTwitchViewerSubscription::StaticRegisterNativesUTclTwitchViewerSubscription()
{
}
UClass* Z_Construct_UClass_UTclTwitchViewerSubscription()
{
	if (!Z_Registration_Info_UClass_UTclTwitchViewerSubscription.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerSubscription.OuterSingleton, Z_Construct_UClass_UTclTwitchViewerSubscription_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchViewerSubscription.OuterSingleton;
}
UTclTwitchViewerSubscription::UTclTwitchViewerSubscription(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchViewerSubscription);
UTclTwitchViewerSubscription::~UTclTwitchViewerSubscription() {}
// ********** End Class UTclTwitchViewerSubscription ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerSubscription, UTclTwitchViewerSubscription::StaticClass, TEXT("UTclTwitchViewerSubscription"), &Z_Registration_Info_UClass_UTclTwitchViewerSubscription, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerSubscription), 4112465954U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h__Script_Tentacle_3306454005{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
