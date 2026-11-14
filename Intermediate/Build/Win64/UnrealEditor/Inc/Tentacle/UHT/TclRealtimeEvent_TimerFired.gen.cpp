// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_TimerFired.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_TimerFired() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerFired();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerFired_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTimerEvent_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclRealtimeEvent_TimerFired::StaticRegisterNativesUTclRealtimeEvent_TimerFired()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclRealtimeEvent_TimerFired);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerFired_NoRegister()
	{
		return UTclRealtimeEvent_TimerFired::StaticClass();
	}
	struct Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Payload_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Payload;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime timer fire: one of the timers the streamer defined in Tentacle has\nfired, or was fired from the app's Fire button. Sent live only, so a fire\nfrom before the connection opened is never delivered late. */" },
		{ "DisplayName", "RealtimeEvent_TimerFired" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_TimerFired.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_TimerFired.h" },
		{ "ToolTip", "Realtime timer fire: one of the timers the streamer defined in Tentacle has\nfired, or was fired from the app's Fire button. Sent live only, so a fire\nfrom before the connection opened is never delivered late." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_TimerFired.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_TimerFired, Payload), Z_Construct_UClass_UTclTimerEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::NewProp_Payload_MetaData), Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::NewProp_Payload_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::NewProp_Payload,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_TimerFired>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::ClassParams = {
		&UTclRealtimeEvent_TimerFired::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_TimerFired()
	{
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_TimerFired_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclRealtimeEvent_TimerFired>()
	{
		return UTclRealtimeEvent_TimerFired::StaticClass();
	}
	UTclRealtimeEvent_TimerFired::UTclRealtimeEvent_TimerFired(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclRealtimeEvent_TimerFired);
	UTclRealtimeEvent_TimerFired::~UTclRealtimeEvent_TimerFired() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_TimerFired, UTclRealtimeEvent_TimerFired::StaticClass, TEXT("UTclRealtimeEvent_TimerFired"), &Z_Registration_Info_UClass_UTclRealtimeEvent_TimerFired, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_TimerFired), 1861672440U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h_1566711045(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_TimerFired_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
