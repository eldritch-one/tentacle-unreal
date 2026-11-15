// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_RpcResponse.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_RpcResponse() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclMsg_ServerToClient_RpcResponse::StaticRegisterNativesUTclMsg_ServerToClient_RpcResponse()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclMsg_ServerToClient_RpcResponse);
	UClass* Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_NoRegister()
	{
		return UTclMsg_ServerToClient_RpcResponse::StaticClass();
	}
	struct Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Status;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Body_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Body;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclMsg_ServerToClient,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_RpcResponse" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_RpcResponse.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_RpcResponse.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id of the Rpc_Request this answers. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_RpcResponse.h" },
		{ "ToolTip", "The id of the Rpc_Request this answers." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_RpcResponse, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Status_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The HTTP status the procedure answered with. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_RpcResponse.h" },
		{ "ToolTip", "The HTTP status the procedure answered with." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_RpcResponse, Status), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Status_MetaData), Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Status_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Body_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The procedure's answer as JSON text, exactly as its HTTP endpoint gives it. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_RpcResponse.h" },
		{ "ToolTip", "The procedure's answer as JSON text, exactly as its HTTP endpoint gives it." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Body = { "Body", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_RpcResponse, Body), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Body_MetaData), Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Body_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Status,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::NewProp_Body,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_RpcResponse>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse()
	{
		if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclMsg_ServerToClient_RpcResponse>()
	{
		return UTclMsg_ServerToClient_RpcResponse::StaticClass();
	}
	UTclMsg_ServerToClient_RpcResponse::UTclMsg_ServerToClient_RpcResponse(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclMsg_ServerToClient_RpcResponse);
	UTclMsg_ServerToClient_RpcResponse::~UTclMsg_ServerToClient_RpcResponse() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_RpcResponse, UTclMsg_ServerToClient_RpcResponse::StaticClass, TEXT("UTclMsg_ServerToClient_RpcResponse"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_RpcResponse, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_RpcResponse), 2074943945U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h_1696952864(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_RpcResponse_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
