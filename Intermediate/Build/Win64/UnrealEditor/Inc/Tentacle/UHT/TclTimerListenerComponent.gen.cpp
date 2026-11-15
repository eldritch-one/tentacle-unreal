// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclTimerListenerComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTimerListenerComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerListenerComponent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerListenerComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FOnFired **************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics
struct UHT_STATICS
{
	struct TclTimerListenerComponent_eventOnFired_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclTimerListenerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnFired constinit property declarations ******************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnFired constinit property declarations ********************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnFired Property Definitions *****************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTimerListenerComponent_eventOnFired_Parms, Event), Z_Construct_UClass_UTclTimerEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnFired Property Definitions *******************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTimerListenerComponent, nullptr, "OnFired__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTimerListenerComponent_eventOnFired_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTimerListenerComponent_eventOnFired_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnFired ****************************************************************

// ********** Begin Class UTclTimerListenerComponent Function HandleTimerFired *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics
struct UHT_STATICS
{
	struct TclTimerListenerComponent_eventHandleTimerFired_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclTimerListenerComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleTimerFired constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleTimerFired constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleTimerFired Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTimerListenerComponent_eventHandleTimerFired_Parms, Event), Z_Construct_UClass_UTclTimerEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleTimerFired Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTimerListenerComponent, nullptr, "HandleTimerFired", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTimerListenerComponent_eventHandleTimerFired_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTimerListenerComponent_eventHandleTimerFired_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTimerListenerComponent::execHandleTimerFired)
{
	P_GET_OBJECT(UTclTimerEvent,Z_Param_Event);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleTimerFired(Z_Param_Event);
	P_NATIVE_END;
}
// ********** End Class UTclTimerListenerComponent Function HandleTimerFired ***********************

// ********** Begin Class UTclTimerListenerComponent ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTimerListenerComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "Comment", "/**\n * Listens for the timers named in Timer Names and fires On Fired for each of\n * their fires, so a scene reacts to a timer the streamer defined in Tentacle\n * with no code.\n */" },
		{ "DisplayName", "Timer Listener" },
		{ "IncludePath", "Base/TclTimerListenerComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclTimerListenerComponent.h" },
		{ "ToolTip", "Listens for the timers named in Timer Names and fires On Fired for each of\ntheir fires, so a scene reacts to a timer the streamer defined in Tentacle\nwith no code." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerNames_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** The timers to listen for, by the names the streamer gave them in Tentacle. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerListenerComponent.h" },
		{ "ToolTip", "The timers to listen for, by the names the streamer gave them in Tentacle." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bCaseSensitive_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/**\n\x09 * Match Timer Names exactly, letter case included. Names are matched\n\x09 * case-insensitively by default, so \"Boss\" also answers to \"boss\".\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerListenerComponent.h" },
		{ "ToolTip", "Match Timer Names exactly, letter case included. Names are matched\ncase-insensitively by default, so \"Boss\" also answers to \"boss\"." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFired_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** Fires for every fire of a timer named in Timer Names. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerListenerComponent.h" },
		{ "ToolTip", "Fires for every fire of a timer named in Timer Names." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTimerListenerComponent constinit property declarations ***************
	static const UECodeGen_Private::FStrPropertyParams NewProp_TimerNames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TimerNames;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((UTclTimerListenerComponent*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFired;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTimerListenerComponent constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleTimerFired"), .Pointer = &UTclTimerListenerComponent::execHandleTimerFired },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired, "HandleTimerFired" }, // b2cd742eae10dd9da03d6208c02a2921a90fc493
		{ &Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature, "OnFired__DelegateSignature" }, // b0a6624b97e9d3cb4142c4d821c193ca118ce221
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTimerListenerComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTimerListenerComponent Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_TimerNames_Inner = { "TimerNames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TimerNames = { "TimerNames", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerListenerComponent, TimerNames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerNames_MetaData), NewProp_TimerNames_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTimerListenerComponent), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCaseSensitive_MetaData), NewProp_bCaseSensitive_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnFired = { "OnFired", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerListenerComponent, OnFired), Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFired_MetaData), NewProp_OnFired_MetaData) }; // b0a6624b97e9d3cb4142c4d821c193ca118ce221
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TimerNames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TimerNames,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnFired,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTimerListenerComponent Property Definitions ****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTimerListenerComponent,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclTimerListenerComponent_StaticRegisterNativesUTclTimerListenerComponent()
{
	UClass* Class = UTclTimerListenerComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTimerListenerComponent;
UClass* Z_Construct_UClass_UTclTimerListenerComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTimerListenerComponent;
		if (!Z_Registration_Info_UClass_UTclTimerListenerComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTimerListenerComponent"),
				Z_Registration_Info_UClass_UTclTimerListenerComponent.InnerSingleton,
				UTclTimerListenerComponent_StaticRegisterNativesUTclTimerListenerComponent,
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
		return Z_Registration_Info_UClass_UTclTimerListenerComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTimerListenerComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTimerListenerComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTimerListenerComponent.OuterSingleton;
}
#undef UHT_STATICS
UTclTimerListenerComponent::UTclTimerListenerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTimerListenerComponent);
UTclTimerListenerComponent::~UTclTimerListenerComponent() {}
// ********** End Class UTclTimerListenerComponent *************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTimerListenerComponent, TEXT("UTclTimerListenerComponent"), &Z_Registration_Info_UClass_UTclTimerListenerComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTimerListenerComponent), 4030013425U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h__Script_Tentacle_5f050afb69f087447c9ac66fdb04f3a964ad0718{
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
