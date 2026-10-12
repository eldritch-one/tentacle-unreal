// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclRealtimeEvent::StaticRegisterNativesUTclRealtimeEvent()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclRealtimeEvent);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_NoRegister()
	{
		return UTclRealtimeEvent::StaticClass();
	}
	struct Z_Construct_UClass_UTclRealtimeEvent_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Union of all realtime events the tentacle-web package exposes to consumers. */" },
		{ "DisplayName", "RealtimeEvent" },
		{ "IncludePath", "Sdk/TclRealtimeEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent.h" },
		{ "ToolTip", "Union of all realtime events the tentacle-web package exposes to consumers." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclRealtimeEvent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_Statics::ClassParams = {
		&UTclRealtimeEvent::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UTclRealtimeEvent()
	{
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclRealtimeEvent.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclRealtimeEvent>()
	{
		return UTclRealtimeEvent::StaticClass();
	}
	UTclRealtimeEvent::UTclRealtimeEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclRealtimeEvent);
	UTclRealtimeEvent::~UTclRealtimeEvent() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent, UTclRealtimeEvent::StaticClass, TEXT("UTclRealtimeEvent"), &Z_Registration_Info_UClass_UTclRealtimeEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent), 3899625669U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h_2354635091(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
