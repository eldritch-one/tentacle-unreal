// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPredictionPredictor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchPredictionPredictor() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchPredictionPredictor ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchPredictionPredictor;
UClass* UTclTwitchPredictionPredictor::GetPrivateStaticClass()
{
	using TClass = UTclTwitchPredictionPredictor;
	if (!Z_Registration_Info_UClass_UTclTwitchPredictionPredictor.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchPredictionPredictor"),
			Z_Registration_Info_UClass_UTclTwitchPredictionPredictor.InnerSingleton,
			StaticRegisterNativesUTclTwitchPredictionPredictor,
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
	return Z_Registration_Info_UClass_UTclTwitchPredictionPredictor.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor_NoRegister()
{
	return UTclTwitchPredictionPredictor::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A top predictor on a Twitch prediction outcome. */" },
		{ "DisplayName", "TwitchPredictionPredictor" },
		{ "IncludePath", "Sdk/TclTwitchPredictionPredictor.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
		{ "ToolTip", "A top predictor on a Twitch prediction outcome." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPointsWon_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPointsUsed_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionPredictor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchPredictionPredictor constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPointsWon;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPointsUsed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchPredictionPredictor constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPredictionPredictor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics

// ********** Begin Class UTclTwitchPredictionPredictor Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserName_MetaData), NewProp_UserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserLogin_MetaData), NewProp_UserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsWon = { "ChannelPointsWon", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, ChannelPointsWon), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelPointsWon_MetaData), NewProp_ChannelPointsWon_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsUsed = { "ChannelPointsUsed", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionPredictor, ChannelPointsUsed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelPointsUsed_MetaData), NewProp_ChannelPointsUsed_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsWon,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::NewProp_ChannelPointsUsed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchPredictionPredictor Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::ClassParams = {
	&UTclTwitchPredictionPredictor::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::Class_MetaDataParams)
};
void UTclTwitchPredictionPredictor::StaticRegisterNativesUTclTwitchPredictionPredictor()
{
}
UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor()
{
	if (!Z_Registration_Info_UClass_UTclTwitchPredictionPredictor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPredictionPredictor.OuterSingleton, Z_Construct_UClass_UTclTwitchPredictionPredictor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchPredictionPredictor.OuterSingleton;
}
UTclTwitchPredictionPredictor::UTclTwitchPredictionPredictor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchPredictionPredictor);
UTclTwitchPredictionPredictor::~UTclTwitchPredictionPredictor() {}
// ********** End Class UTclTwitchPredictionPredictor **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPredictionPredictor, UTclTwitchPredictionPredictor::StaticClass, TEXT("UTclTwitchPredictionPredictor"), &Z_Registration_Info_UClass_UTclTwitchPredictionPredictor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPredictionPredictor), 3249297080U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h__Script_Tentacle_1206546112{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionPredictor_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
