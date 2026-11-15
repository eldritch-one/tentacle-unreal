// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_RpcRequest.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_RpcRequest() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ClientToServer_RpcRequest ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest;
UClass* UTclMsg_ClientToServer_RpcRequest::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ClientToServer_RpcRequest;
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ClientToServer_RpcRequest"),
			Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.InnerSingleton,
			StaticRegisterNativesUTclMsg_ClientToServer_RpcRequest,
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
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_NoRegister()
{
	return UTclMsg_ClientToServer_RpcRequest::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_RpcRequest" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_RpcRequest.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_RpcRequest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Chosen by the game; the Rpc_Response that answers carries it back. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_RpcRequest.h" },
		{ "ToolTip", "Chosen by the game; the Rpc_Response that answers carries it back." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Procedure_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The procedure's name, such as `viewerProperty.getRegistry`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_RpcRequest.h" },
		{ "ToolTip", "The procedure's name, such as `viewerProperty.getRegistry`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Input_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The input as JSON text, as a query sends `?input=` or a mutation its body. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_RpcRequest.h" },
		{ "ToolTip", "The input as JSON text, as a query sends `?input=` or a mutation its body." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_RpcRequest constinit property declarations ********
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Procedure;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Input;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_RpcRequest constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_RpcRequest>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics

// ********** Begin Class UTclMsg_ClientToServer_RpcRequest Property Definitions *******************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_RpcRequest, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::NewProp_Procedure = { "Procedure", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_RpcRequest, Procedure), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Procedure_MetaData), NewProp_Procedure_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::NewProp_Input = { "Input", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_RpcRequest, Input), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Input_MetaData), NewProp_Input_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::NewProp_Procedure,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::NewProp_Input,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_RpcRequest Property Definitions *********************
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::ClassParams = {
	&UTclMsg_ClientToServer_RpcRequest::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::Class_MetaDataParams)
};
void UTclMsg_ClientToServer_RpcRequest::StaticRegisterNativesUTclMsg_ClientToServer_RpcRequest()
{
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.OuterSingleton;
}
UTclMsg_ClientToServer_RpcRequest::UTclMsg_ClientToServer_RpcRequest(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_RpcRequest);
UTclMsg_ClientToServer_RpcRequest::~UTclMsg_ClientToServer_RpcRequest() {}
// ********** End Class UTclMsg_ClientToServer_RpcRequest ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_RpcRequest_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest, UTclMsg_ClientToServer_RpcRequest::StaticClass, TEXT("UTclMsg_ClientToServer_RpcRequest"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_RpcRequest), 1644179772U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_RpcRequest_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_RpcRequest_h__Script_Tentacle_1746678598{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_RpcRequest_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_RpcRequest_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
