// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/TclCustomEventListenerComponent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomEventListenerComponent() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEvent_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventListenerComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventListenerComponent_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics
	{
		struct TclCustomEventListenerComponent_eventOnTriggered_Parms
		{
			const UTclCustomEvent* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomEventListenerComponent_eventOnTriggered_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomEventListenerComponent_eventOnTriggered_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomEventListenerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclCustomEventListenerComponent, nullptr, "OnTriggered__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::TclCustomEventListenerComponent_eventOnTriggered_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::TclCustomEventListenerComponent_eventOnTriggered_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTclCustomEventListenerComponent::FOnTriggered_DelegateWrapper(const FMulticastScriptDelegate& OnTriggered, const UTclCustomEvent* Event, UTclViewer* Viewer)
{
	struct TclCustomEventListenerComponent_eventOnTriggered_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
	TclCustomEventListenerComponent_eventOnTriggered_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnTriggered.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(UTclCustomEventListenerComponent::execHandleCustomEvent)
	{
		P_GET_OBJECT(UTclCustomEvent,Z_Param_Event);
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleCustomEvent(Z_Param_Event,Z_Param_Viewer);
		P_NATIVE_END;
	}
	void UTclCustomEventListenerComponent::StaticRegisterNativesUTclCustomEventListenerComponent()
	{
		UClass* Class = UTclCustomEventListenerComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "HandleCustomEvent", &UTclCustomEventListenerComponent::execHandleCustomEvent },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics
	{
		struct TclCustomEventListenerComponent_eventHandleCustomEvent_Parms
		{
			const UTclCustomEvent* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomEventListenerComponent_eventHandleCustomEvent_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomEventListenerComponent_eventHandleCustomEvent_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclCustomEventListenerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclCustomEventListenerComponent, nullptr, "HandleCustomEvent", nullptr, nullptr, Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::TclCustomEventListenerComponent_eventHandleCustomEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::TclCustomEventListenerComponent_eventHandleCustomEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclCustomEventListenerComponent);
	UClass* Z_Construct_UClass_UTclCustomEventListenerComponent_NoRegister()
	{
		return UTclCustomEventListenerComponent::StaticClass();
	}
	struct Z_Construct_UClass_UTclCustomEventListenerComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_EventNames_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EventNames_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_EventNames;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bCaseSensitive_MetaData[];
#endif
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnTriggered_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnTriggered;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclCustomEventListenerComponent_HandleCustomEvent, "HandleCustomEvent" }, // 2172731049
		{ &Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature, "OnTriggered__DelegateSignature" }, // 2184290318
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "DisplayName", "Custom Event Listener" },
		{ "IncludePath", "Base/TclCustomEventListenerComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomEventListenerComponent.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_EventNames_Inner = { "EventNames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_EventNames_MetaData[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "ModuleRelativePath", "Public/Base/TclCustomEventListenerComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_EventNames = { "EventNames", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventListenerComponent, EventNames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_EventNames_MetaData), Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_EventNames_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_bCaseSensitive_MetaData[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "Comment", "/**\n\x09 * Match Event Names exactly, letter case included. Names are matched\n\x09 * case-insensitively by default, so \"Demo Party\" also answers to\n\x09 * \"demo party\".\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclCustomEventListenerComponent.h" },
		{ "ToolTip", "Match Event Names exactly, letter case included. Names are matched\ncase-insensitively by default, so \"Demo Party\" also answers to\n\"demo party\"." },
	};
#endif
	void Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((UTclCustomEventListenerComponent*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomEventListenerComponent), &Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_bCaseSensitive_MetaData), Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_bCaseSensitive_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_OnTriggered_MetaData[] = {
		{ "Category", "Tentacle|Custom Events" },
		{ "ModuleRelativePath", "Public/Base/TclCustomEventListenerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_OnTriggered = { "OnTriggered", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventListenerComponent, OnTriggered), Z_Construct_UDelegateFunction_UTclCustomEventListenerComponent_OnTriggered__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_OnTriggered_MetaData), Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_OnTriggered_MetaData) }; // 2184290318
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_EventNames_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_EventNames,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::NewProp_OnTriggered,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventListenerComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::ClassParams = {
		&UTclCustomEventListenerComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclCustomEventListenerComponent()
	{
		if (!Z_Registration_Info_UClass_UTclCustomEventListenerComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventListenerComponent.OuterSingleton, Z_Construct_UClass_UTclCustomEventListenerComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclCustomEventListenerComponent.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclCustomEventListenerComponent>()
	{
		return UTclCustomEventListenerComponent::StaticClass();
	}
	UTclCustomEventListenerComponent::UTclCustomEventListenerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomEventListenerComponent);
	UTclCustomEventListenerComponent::~UTclCustomEventListenerComponent() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventListenerComponent, UTclCustomEventListenerComponent::StaticClass, TEXT("UTclCustomEventListenerComponent"), &Z_Registration_Info_UClass_UTclCustomEventListenerComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventListenerComponent), 1278797890U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_2571303769(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomEventListenerComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
