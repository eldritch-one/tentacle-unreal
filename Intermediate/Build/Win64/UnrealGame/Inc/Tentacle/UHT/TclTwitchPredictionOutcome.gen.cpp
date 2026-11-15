// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPredictionOutcome.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchPredictionOutcome() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchPredictionOutcome **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchPredictionOutcome;
UClass* UTclTwitchPredictionOutcome::GetPrivateStaticClass()
{
	using TClass = UTclTwitchPredictionOutcome;
	if (!Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchPredictionOutcome"),
			Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.InnerSingleton,
			StaticRegisterNativesUTclTwitchPredictionOutcome,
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
	return Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome_NoRegister()
{
	return UTclTwitchPredictionOutcome::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Twitch prediction outcome with totals (progress / lock / end events). */" },
		{ "DisplayName", "TwitchPredictionOutcome" },
		{ "IncludePath", "Sdk/TclTwitchPredictionOutcome.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
		{ "ToolTip", "A Twitch prediction outcome with totals (progress / lock / end events)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Users_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPoints_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TopPredictors_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchPredictionOutcome constinit property declarations **************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Users;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPoints;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TopPredictors_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TopPredictors;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchPredictionOutcome constinit property declarations ****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPredictionOutcome>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics

// ********** Begin Class UTclTwitchPredictionOutcome Property Definitions *************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_Users = { "Users", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionOutcome, Users), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Users_MetaData), NewProp_Users_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_ChannelPoints = { "ChannelPoints", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionOutcome, ChannelPoints), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelPoints_MetaData), NewProp_ChannelPoints_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors_Inner = { "TopPredictors", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchPredictionPredictor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors = { "TopPredictors", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionOutcome, TopPredictors), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TopPredictors_MetaData), NewProp_TopPredictors_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_Users,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_ChannelPoints,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::NewProp_TopPredictors,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchPredictionOutcome Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclTwitchPredictionBeginOutcome,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::ClassParams = {
	&UTclTwitchPredictionOutcome::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::Class_MetaDataParams)
};
void UTclTwitchPredictionOutcome::StaticRegisterNativesUTclTwitchPredictionOutcome()
{
}
UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome()
{
	if (!Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.OuterSingleton, Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.OuterSingleton;
}
UTclTwitchPredictionOutcome::UTclTwitchPredictionOutcome(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchPredictionOutcome);
UTclTwitchPredictionOutcome::~UTclTwitchPredictionOutcome() {}
// ********** End Class UTclTwitchPredictionOutcome ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPredictionOutcome, UTclTwitchPredictionOutcome::StaticClass, TEXT("UTclTwitchPredictionOutcome"), &Z_Registration_Info_UClass_UTclTwitchPredictionOutcome, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPredictionOutcome), 4155065740U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h__Script_Tentacle_335904745{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
