// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ServerToClient ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ServerToClient;
UClass* UTclMsg_ServerToClient::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ServerToClient;
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ServerToClient"),
			Z_Registration_Info_UClass_UTclMsg_ServerToClient.InnerSingleton,
			StaticRegisterNativesUTclMsg_ServerToClient,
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
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_NoRegister()
{
	return UTclMsg_ServerToClient::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ServerToClient_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Message from Tentacle server to game client. */" },
		{ "DisplayName", "Msg_ServerToClient" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient.h" },
		{ "ToolTip", "Message from Tentacle server to game client." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ServerToClient constinit property declarations *******************
// ********** End Class UTclMsg_ServerToClient constinit property declarations *********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ServerToClient_Statics
UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_Statics::ClassParams = {
	&UTclMsg_ServerToClient::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_Statics::Class_MetaDataParams)
};
void UTclMsg_ServerToClient::StaticRegisterNativesUTclMsg_ServerToClient()
{
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient.OuterSingleton;
}
UTclMsg_ServerToClient::UTclMsg_ServerToClient(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ServerToClient);
UTclMsg_ServerToClient::~UTclMsg_ServerToClient() {}
// ********** End Class UTclMsg_ServerToClient *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient, UTclMsg_ServerToClient::StaticClass, TEXT("UTclMsg_ServerToClient"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient), 118561473U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h__Script_Tentacle_2839489777{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
