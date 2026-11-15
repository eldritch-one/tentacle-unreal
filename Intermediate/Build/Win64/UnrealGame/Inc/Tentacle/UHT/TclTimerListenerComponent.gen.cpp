// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclTimerListenerComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTimerListenerComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerEvent_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerListenerComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerListenerComponent_NoRegister();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnFired **************************************************************
struct Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics
{
	struct TclTimerListenerComponent_eventOnFired_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTimerListenerComponent_eventOnFired_Parms, Event), Z_Construct_UClass_UTclTimerEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnFired Property Definitions *******************************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTimerListenerComponent, nullptr, "OnFired__DelegateSignature", 	Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::TclTimerListenerComponent_eventOnFired_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::TclTimerListenerComponent_eventOnFired_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTclTimerListenerComponent::FOnFired_DelegateWrapper(const FMulticastScriptDelegate& OnFired, const UTclTimerEvent* Event)
{
	struct TclTimerListenerComponent_eventOnFired_Parms
	{
		const UTclTimerEvent* Event;
	};
	TclTimerListenerComponent_eventOnFired_Parms Parms;
	Parms.Event=Event;
	OnFired.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnFired ****************************************************************

// ********** Begin Class UTclTimerListenerComponent Function HandleTimerFired *********************
struct Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics
{
	struct TclTimerListenerComponent_eventHandleTimerFired_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTimerListenerComponent_eventHandleTimerFired_Parms, Event), Z_Construct_UClass_UTclTimerEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::PropPointers) < 2048);
// ********** End Function HandleTimerFired Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTimerListenerComponent, nullptr, "HandleTimerFired", 	Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::TclTimerListenerComponent_eventHandleTimerFired_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::TclTimerListenerComponent_eventHandleTimerFired_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTimerListenerComponent;
UClass* UTclTimerListenerComponent::GetPrivateStaticClass()
{
	using TClass = UTclTimerListenerComponent;
	if (!Z_Registration_Info_UClass_UTclTimerListenerComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTimerListenerComponent"),
			Z_Registration_Info_UClass_UTclTimerListenerComponent.InnerSingleton,
			StaticRegisterNativesUTclTimerListenerComponent,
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
	return Z_Registration_Info_UClass_UTclTimerListenerComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTimerListenerComponent_NoRegister()
{
	return UTclTimerListenerComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTimerListenerComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFired;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTimerListenerComponent constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleTimerFired"), .Pointer = &UTclTimerListenerComponent::execHandleTimerFired },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclTimerListenerComponent_HandleTimerFired, "HandleTimerFired" }, // 1206986650
		{ &Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature, "OnFired__DelegateSignature" }, // 1639160897
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTimerListenerComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTimerListenerComponent_Statics

// ********** Begin Class UTclTimerListenerComponent Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_TimerNames_Inner = { "TimerNames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_TimerNames = { "TimerNames", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerListenerComponent, TimerNames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerNames_MetaData), NewProp_TimerNames_MetaData) };
void Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
{
	((UTclTimerListenerComponent*)Obj)->bCaseSensitive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTimerListenerComponent), &Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCaseSensitive_MetaData), NewProp_bCaseSensitive_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_OnFired = { "OnFired", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerListenerComponent, OnFired), Z_Construct_UDelegateFunction_UTclTimerListenerComponent_OnFired__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFired_MetaData), NewProp_OnFired_MetaData) }; // 1639160897
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTimerListenerComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_TimerNames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_TimerNames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerListenerComponent_Statics::NewProp_OnFired,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerListenerComponent_Statics::PropPointers) < 2048);
// ********** End Class UTclTimerListenerComponent Property Definitions ****************************
UObject* (*const Z_Construct_UClass_UTclTimerListenerComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerListenerComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTimerListenerComponent_Statics::ClassParams = {
	&UTclTimerListenerComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclTimerListenerComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerListenerComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerListenerComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTimerListenerComponent_Statics::Class_MetaDataParams)
};
void UTclTimerListenerComponent::StaticRegisterNativesUTclTimerListenerComponent()
{
	UClass* Class = UTclTimerListenerComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclTimerListenerComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclTimerListenerComponent()
{
	if (!Z_Registration_Info_UClass_UTclTimerListenerComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTimerListenerComponent.OuterSingleton, Z_Construct_UClass_UTclTimerListenerComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTimerListenerComponent.OuterSingleton;
}
UTclTimerListenerComponent::UTclTimerListenerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTimerListenerComponent);
UTclTimerListenerComponent::~UTclTimerListenerComponent() {}
// ********** End Class UTclTimerListenerComponent *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTimerListenerComponent, UTclTimerListenerComponent::StaticClass, TEXT("UTclTimerListenerComponent"), &Z_Registration_Info_UClass_UTclTimerListenerComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTimerListenerComponent), 1414510080U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h__Script_Tentacle_1500515690{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerListenerComponent_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
