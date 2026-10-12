// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclWebSocketClient.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclWebSocketClient() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTentacleWebSocketClient();
TENTACLE_API UClass* Z_Construct_UClass_UTentacleWebSocketClient_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTentacleWebSocketClient *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacleWebSocketClient;
UClass* UTentacleWebSocketClient::GetPrivateStaticClass()
{
	using TClass = UTentacleWebSocketClient;
	if (!Z_Registration_Info_UClass_UTentacleWebSocketClient.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TentacleWebSocketClient"),
			Z_Registration_Info_UClass_UTentacleWebSocketClient.InnerSingleton,
			StaticRegisterNativesUTentacleWebSocketClient,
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
	return Z_Registration_Info_UClass_UTentacleWebSocketClient.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacleWebSocketClient_NoRegister()
{
	return UTentacleWebSocketClient::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacleWebSocketClient_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * WebSocket client for Tentacle realtime events.\n *\n * Uses the built-in UE WebSockets module (IWebSocket).\n * Does NOT use the experimental WebSocketNetworking plugin.\n */" },
		{ "IncludePath", "Sdk/TclWebSocketClient.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclWebSocketClient.h" },
		{ "ToolTip", "WebSocket client for Tentacle realtime events.\n\nUses the built-in UE WebSockets module (IWebSocket).\nDoes NOT use the experimental WebSocketNetworking plugin." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacleWebSocketClient constinit property declarations *****************
// ********** End Class UTentacleWebSocketClient constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleWebSocketClient>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacleWebSocketClient_Statics
UObject* (*const Z_Construct_UClass_UTentacleWebSocketClient_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleWebSocketClient_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacleWebSocketClient_Statics::ClassParams = {
	&UTentacleWebSocketClient::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleWebSocketClient_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacleWebSocketClient_Statics::Class_MetaDataParams)
};
void UTentacleWebSocketClient::StaticRegisterNativesUTentacleWebSocketClient()
{
}
UClass* Z_Construct_UClass_UTentacleWebSocketClient()
{
	if (!Z_Registration_Info_UClass_UTentacleWebSocketClient.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleWebSocketClient.OuterSingleton, Z_Construct_UClass_UTentacleWebSocketClient_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacleWebSocketClient.OuterSingleton;
}
UTentacleWebSocketClient::UTentacleWebSocketClient(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacleWebSocketClient);
UTentacleWebSocketClient::~UTentacleWebSocketClient() {}
// ********** End Class UTentacleWebSocketClient ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleWebSocketClient, UTentacleWebSocketClient::StaticClass, TEXT("UTentacleWebSocketClient"), &Z_Registration_Info_UClass_UTentacleWebSocketClient, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleWebSocketClient), 3274753843U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h__Script_Tentacle_2310809915{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
