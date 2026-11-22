// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_RpcResponse.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_RpcResponse() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ServerToClient_RpcResponse ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse;
UClass* UTclMsg_ServerToClient_RpcResponse::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ServerToClient_RpcResponse;
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ServerToClient_RpcResponse"),
			Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse.InnerSingleton,
			StaticRegisterNativesUTclMsg_ServerToClient_RpcResponse,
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
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_NoRegister()
{
	return UTclMsg_ServerToClient_RpcResponse::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_RpcResponse" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_RpcResponse.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_RpcResponse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id of the Rpc_Request this answers. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_RpcResponse.h" },
		{ "ToolTip", "The id of the Rpc_Request this answers." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The HTTP status the procedure answered with. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_RpcResponse.h" },
		{ "ToolTip", "The HTTP status the procedure answered with." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Body_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The procedure's answer as JSON text, exactly as its HTTP endpoint gives it. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_RpcResponse.h" },
		{ "ToolTip", "The procedure's answer as JSON text, exactly as its HTTP endpoint gives it." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ServerToClient_RpcResponse constinit property declarations *******
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Status;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Body;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ServerToClient_RpcResponse constinit property declarations *********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_RpcResponse>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics

// ********** Begin Class UTclMsg_ServerToClient_RpcResponse Property Definitions ******************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_RpcResponse, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_RpcResponse, Status), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Body = { "Body", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_RpcResponse, Body), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Body_MetaData), NewProp_Body_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Status,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Body,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ServerToClient_RpcResponse Property Definitions ********************
UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ServerToClient,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::ClassParams = {
	&UTclMsg_ServerToClient_RpcResponse::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::Class_MetaDataParams)
};
void UTclMsg_ServerToClient_RpcResponse::StaticRegisterNativesUTclMsg_ServerToClient_RpcResponse()
{
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse.OuterSingleton;
}
UTclMsg_ServerToClient_RpcResponse::UTclMsg_ServerToClient_RpcResponse(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ServerToClient_RpcResponse);
UTclMsg_ServerToClient_RpcResponse::~UTclMsg_ServerToClient_RpcResponse() {}
// ********** End Class UTclMsg_ServerToClient_RpcResponse *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse, UTclMsg_ServerToClient_RpcResponse::StaticClass, TEXT("UTclMsg_ServerToClient_RpcResponse"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_RpcResponse), 2210488030U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h__Script_Tentacle_16179675{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
