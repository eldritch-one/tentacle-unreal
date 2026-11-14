// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_ObsCall.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_ObsCall() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclMsg_ClientToServer_ObsCall::StaticRegisterNativesUTclMsg_ClientToServer_ObsCall()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclMsg_ClientToServer_ObsCall);
	UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_NoRegister()
	{
		return UTclMsg_ClientToServer_ObsCall::StaticClass();
	}
	struct Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RequestType_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_RequestType;
		static const UECodeGen_Private::FStrPropertyParams NewProp_RequestData_ValueProp;
		static const UECodeGen_Private::FStrPropertyParams NewProp_RequestData_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RequestData_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_RequestData;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_ObsCall" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_ObsCall.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ObsCall.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ObsCall.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestType = { "RequestType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ObsCall, RequestType), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestType_MetaData), Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestType_MetaData) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_ValueProp = { "RequestData", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_Key_KeyProp = { "RequestData_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ObsCall.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData = { "RequestData", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ObsCall, RequestData), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_MetaData), Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestType,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_ObsCall>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::ClassParams = {
		&UTclMsg_ClientToServer_ObsCall::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall()
	{
		if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclMsg_ClientToServer_ObsCall>()
	{
		return UTclMsg_ClientToServer_ObsCall::StaticClass();
	}
	UTclMsg_ClientToServer_ObsCall::UTclMsg_ClientToServer_ObsCall(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclMsg_ClientToServer_ObsCall);
	UTclMsg_ClientToServer_ObsCall::~UTclMsg_ClientToServer_ObsCall() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall, UTclMsg_ClientToServer_ObsCall::StaticClass, TEXT("UTclMsg_ClientToServer_ObsCall"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_ObsCall), 946680130U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h_786205511(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
