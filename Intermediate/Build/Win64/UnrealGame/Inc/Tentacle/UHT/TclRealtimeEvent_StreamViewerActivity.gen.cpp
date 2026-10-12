// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclRealtimeEvent_StreamViewerActivity.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclRealtimeEvent_StreamViewerActivity() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity();
	TENTACLE_API UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamViewerActivity_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclRealtimeEvent_StreamViewerActivity::StaticRegisterNativesUTclRealtimeEvent_StreamViewerActivity()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclRealtimeEvent_StreamViewerActivity);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_NoRegister()
	{
		return UTclRealtimeEvent_StreamViewerActivity::StaticClass();
	}
	struct Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics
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
	UObject* (*const Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclRealtimeEvent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Realtime viewer activity event. */" },
		{ "DisplayName", "RealtimeEvent_StreamViewerActivity" },
		{ "IncludePath", "Sdk/TclRealtimeEvent_StreamViewerActivity.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamViewerActivity.h" },
		{ "ToolTip", "Realtime viewer activity event." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::NewProp_Payload_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclRealtimeEvent_StreamViewerActivity.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::NewProp_Payload = { "Payload", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclRealtimeEvent_StreamViewerActivity, Payload), Z_Construct_UClass_UTclStreamViewerActivity_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::NewProp_Payload_MetaData), Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::NewProp_Payload_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::NewProp_Payload,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclRealtimeEvent_StreamViewerActivity>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::ClassParams = {
		&UTclRealtimeEvent_StreamViewerActivity::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity()
	{
		if (!Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity.OuterSingleton, Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclRealtimeEvent_StreamViewerActivity>()
	{
		return UTclRealtimeEvent_StreamViewerActivity::StaticClass();
	}
	UTclRealtimeEvent_StreamViewerActivity::UTclRealtimeEvent_StreamViewerActivity(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclRealtimeEvent_StreamViewerActivity);
	UTclRealtimeEvent_StreamViewerActivity::~UTclRealtimeEvent_StreamViewerActivity() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclRealtimeEvent_StreamViewerActivity, UTclRealtimeEvent_StreamViewerActivity::StaticClass, TEXT("UTclRealtimeEvent_StreamViewerActivity"), &Z_Registration_Info_UClass_UTclRealtimeEvent_StreamViewerActivity, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclRealtimeEvent_StreamViewerActivity), 692655625U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h_1081874319(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclRealtimeEvent_StreamViewerActivity_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
