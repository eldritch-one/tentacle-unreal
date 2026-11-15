// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTrigger_Anywhere_RedemptionUpdate.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTrigger_Anywhere_RedemptionUpdate() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition Property Definitions 
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Property = { "Property", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, Property), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Property_MetaData), NewProp_Property_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Op = { "Op", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, Op), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Op_MetaData), NewProp_Op_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Property,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Op,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition Property Definitions 
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition;
UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition;
		if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition"),
				Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition.OuterSingleton;
}
#undef UHT_STATICS
UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition::UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition);
UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition::~UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition() {}
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition *****************

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventTrigger_Anywhere_RedemptionUpdate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate Property Definitions ****
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate, Event), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Condition = { "Condition", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTrigger_Anywhere_RedemptionUpdate, Condition), Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Condition_MetaData), NewProp_Condition_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Condition,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate Property Definitions ******
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate;
UClass* Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclCustomEventTrigger_Anywhere_RedemptionUpdate;
		if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclCustomEventTrigger_Anywhere_RedemptionUpdate"),
				Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate.OuterSingleton;
}
#undef UHT_STATICS
UTclCustomEventTrigger_Anywhere_RedemptionUpdate::UTclCustomEventTrigger_Anywhere_RedemptionUpdate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomEventTrigger_Anywhere_RedemptionUpdate);
UTclCustomEventTrigger_Anywhere_RedemptionUpdate::~UTclCustomEventTrigger_Anywhere_RedemptionUpdate() {}
// ********** End Class UTclCustomEventTrigger_Anywhere_RedemptionUpdate ***************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Anywhere_RedemptionUpdate_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, TEXT("UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition"), &Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventTrigger_Anywhere_RedemptionUpdate_Condition), 444544438U) },
		{ Z_Construct_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate, TEXT("UTclCustomEventTrigger_Anywhere_RedemptionUpdate"), &Z_Registration_Info_UClass_UTclCustomEventTrigger_Anywhere_RedemptionUpdate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventTrigger_Anywhere_RedemptionUpdate), 1518962934U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTrigger_Anywhere_RedemptionUpdate_h__Script_Tentacle_a6909b5e76efcbcc83402cf728ce65d39c467b3b{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
