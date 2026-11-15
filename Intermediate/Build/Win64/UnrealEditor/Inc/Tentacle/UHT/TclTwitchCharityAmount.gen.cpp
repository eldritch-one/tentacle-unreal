// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchCharityAmount.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchCharityAmount() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchCharityAmount();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchCharityAmount_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchCharityAmount **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchCharityAmount;
UClass* UTclTwitchCharityAmount::GetPrivateStaticClass()
{
	using TClass = UTclTwitchCharityAmount;
	if (!Z_Registration_Info_UClass_UTclTwitchCharityAmount.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchCharityAmount"),
			Z_Registration_Info_UClass_UTclTwitchCharityAmount.InnerSingleton,
			StaticRegisterNativesUTclTwitchCharityAmount,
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
	return Z_Registration_Info_UClass_UTclTwitchCharityAmount.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchCharityAmount_NoRegister()
{
	return UTclTwitchCharityAmount::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchCharityAmount_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Monetary amount attached to Twitch charity events. */" },
		{ "DisplayName", "TwitchCharityAmount" },
		{ "IncludePath", "Sdk/TclTwitchCharityAmount.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchCharityAmount.h" },
		{ "ToolTip", "Monetary amount attached to Twitch charity events." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchCharityAmount.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DecimalPlaces_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchCharityAmount.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Currency_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchCharityAmount.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchCharityAmount constinit property declarations ******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Value;
	static const UECodeGen_Private::FIntPropertyParams NewProp_DecimalPlaces;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Currency;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchCharityAmount constinit property declarations ********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchCharityAmount>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchCharityAmount_Statics

// ********** Begin Class UTclTwitchCharityAmount Property Definitions *****************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchCharityAmount, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_DecimalPlaces = { "DecimalPlaces", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchCharityAmount, DecimalPlaces), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DecimalPlaces_MetaData), NewProp_DecimalPlaces_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Currency = { "Currency", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchCharityAmount, Currency), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Currency_MetaData), NewProp_Currency_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchCharityAmount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_DecimalPlaces,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchCharityAmount_Statics::NewProp_Currency,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchCharityAmount Property Definitions *******************************
UObject* (*const Z_Construct_UClass_UTclTwitchCharityAmount_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchCharityAmount_Statics::ClassParams = {
	&UTclTwitchCharityAmount::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchCharityAmount_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchCharityAmount_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchCharityAmount_Statics::Class_MetaDataParams)
};
void UTclTwitchCharityAmount::StaticRegisterNativesUTclTwitchCharityAmount()
{
}
UClass* Z_Construct_UClass_UTclTwitchCharityAmount()
{
	if (!Z_Registration_Info_UClass_UTclTwitchCharityAmount.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchCharityAmount.OuterSingleton, Z_Construct_UClass_UTclTwitchCharityAmount_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchCharityAmount.OuterSingleton;
}
UTclTwitchCharityAmount::UTclTwitchCharityAmount(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchCharityAmount);
UTclTwitchCharityAmount::~UTclTwitchCharityAmount() {}
// ********** End Class UTclTwitchCharityAmount ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchCharityAmount, UTclTwitchCharityAmount::StaticClass, TEXT("UTclTwitchCharityAmount"), &Z_Registration_Info_UClass_UTclTwitchCharityAmount, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchCharityAmount), 1286734777U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h__Script_Tentacle_2440360447{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchCharityAmount_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
