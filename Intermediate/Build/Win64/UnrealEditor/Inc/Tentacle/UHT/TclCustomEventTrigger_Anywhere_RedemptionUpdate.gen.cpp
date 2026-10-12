// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTrigger_Anywhere_RedemptionUpdate.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTrigger_Anywhere_RedemptionUpdate() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition ***************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition;
UClass* UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition::GetPrivateStaticClass()
{
	using TClass = UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition;
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition"),
			Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.InnerSingleton,
			StaticRegisterNativesUTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition,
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
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_NoRegister()
{
	return UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "CustomEventTrigger_Anywhere_RedemptionUpdate_Condition" },
		{ "IncludePath", "Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Property_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Op_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Property;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Op;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition Property Definitions 
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::NewProp_Property = { "Property", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, Property), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Property_MetaData), NewProp_Property_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::NewProp_Op = { "Op", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, Op), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Op_MetaData), NewProp_Op_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::NewProp_Property,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::NewProp_Op,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition Property Definitions 
UObject* (*const Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::ClassParams = {
	&UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::Class_MetaDataParams)
};
void UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition::StaticRegisterNativesUTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition()
{
}
UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition()
{
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.OuterSingleton, Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.OuterSingleton;
}
UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition::UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition);
UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition::~UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition() {}
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition *****************

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate *************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate;
UClass* UTclCustomEventTrigger_Anywhere_RedemptionUpdate::GetPrivateStaticClass()
{
	using TClass = UTclCustomEventTrigger_Anywhere_RedemptionUpdate;
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomEventTrigger_Anywhere_RedemptionUpdate"),
			Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.InnerSingleton,
			StaticRegisterNativesUTclCustomEventTrigger_Anywhere_RedemptionUpdate,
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
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_NoRegister()
{
	return UTclCustomEventTrigger_Anywhere_RedemptionUpdate::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Anywhere channel point reward redemption update trigger. */" },
		{ "DisplayName", "CustomEventTrigger_Anywhere_RedemptionUpdate" },
		{ "IncludePath", "Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
		{ "ToolTip", "Anywhere channel point reward redemption update trigger." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Condition_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTrigger_Anywhere_RedemptionUpdate.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Condition;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventTrigger_Anywhere_RedemptionUpdate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate Property Definitions ****
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate, Event), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::NewProp_Condition = { "Condition", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate, Condition), Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Condition_MetaData), NewProp_Condition_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::NewProp_Condition,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate Property Definitions ******
UObject* (*const Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::ClassParams = {
	&UTclCustomEventTrigger_Anywhere_RedemptionUpdate::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::Class_MetaDataParams)
};
void UTclCustomEventTrigger_Anywhere_RedemptionUpdate::StaticRegisterNativesUTclCustomEventTrigger_Anywhere_RedemptionUpdate()
{
}
UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate()
{
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.OuterSingleton, Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.OuterSingleton;
}
UTclCustomEventTrigger_Anywhere_RedemptionUpdate::UTclCustomEventTrigger_Anywhere_RedemptionUpdate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomEventTrigger_Anywhere_RedemptionUpdate);
UTclCustomEventTrigger_Anywhere_RedemptionUpdate::~UTclCustomEventTrigger_Anywhere_RedemptionUpdate() {}
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate ***************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Anywhere_RedemptionUpdate_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition::StaticClass, TEXT("UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition"), &Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition), 3526037842U) },
		{ Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate, UTclCustomEventTrigger_Anywhere_RedemptionUpdate::StaticClass, TEXT("UTclCustomEventTrigger_Anywhere_RedemptionUpdate"), &Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventTrigger_Anywhere_RedemptionUpdate), 3716375214U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Anywhere_RedemptionUpdate_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Anywhere_RedemptionUpdate_h__Script_Tentacle_241487919{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Anywhere_RedemptionUpdate_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Anywhere_RedemptionUpdate_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
