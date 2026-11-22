// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPredictionBeginOutcome.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchPredictionBeginOutcome() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchPredictionBeginOutcome *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome;
UClass* UTclTwitchPredictionBeginOutcome::GetPrivateStaticClass()
{
	using TClass = UTclTwitchPredictionBeginOutcome;
	if (!Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchPredictionBeginOutcome"),
			Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome.InnerSingleton,
			StaticRegisterNativesUTclTwitchPredictionBeginOutcome,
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
	return Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_NoRegister()
{
	return UTclTwitchPredictionBeginOutcome::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Twitch prediction outcome as carried on channel.prediction.begin (no totals yet). */" },
		{ "DisplayName", "TwitchPredictionBeginOutcome" },
		{ "IncludePath", "Sdk/TclTwitchPredictionBeginOutcome.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionBeginOutcome.h" },
		{ "ToolTip", "A Twitch prediction outcome as carried on channel.prediction.begin (no totals yet)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionBeginOutcome.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionBeginOutcome.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionBeginOutcome.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchPredictionBeginOutcome constinit property declarations *********
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Color_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Color;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchPredictionBeginOutcome constinit property declarations ***********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPredictionBeginOutcome>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics

// ********** Begin Class UTclTwitchPredictionBeginOutcome Property Definitions ********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionBeginOutcome, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionBeginOutcome, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionBeginOutcome, Color), Z_Construct_UEnum_Tentacle_ETclTwitchPredictionColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) }; // 166767114
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::NewProp_Color,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchPredictionBeginOutcome Property Definitions **********************
UObject* (*const Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::ClassParams = {
	&UTclTwitchPredictionBeginOutcome::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::Class_MetaDataParams)
};
void UTclTwitchPredictionBeginOutcome::StaticRegisterNativesUTclTwitchPredictionBeginOutcome()
{
}
UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome()
{
	if (!Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome.OuterSingleton, Z_Construct_UClass_UTclTwitchPredictionBeginOutcome_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome.OuterSingleton;
}
UTclTwitchPredictionBeginOutcome::UTclTwitchPredictionBeginOutcome(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchPredictionBeginOutcome);
UTclTwitchPredictionBeginOutcome::~UTclTwitchPredictionBeginOutcome() {}
// ********** End Class UTclTwitchPredictionBeginOutcome *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPredictionBeginOutcome, UTclTwitchPredictionBeginOutcome::StaticClass, TEXT("UTclTwitchPredictionBeginOutcome"), &Z_Registration_Info_UClass_UTclTwitchPredictionBeginOutcome, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPredictionBeginOutcome), 356884480U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h__Script_Tentacle_3821932693{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionBeginOutcome_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
