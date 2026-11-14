// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_RpcRequest.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_RpcRequest() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclMsg_ClientToServer_RpcRequest ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_RpcRequest>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclMsg_ClientToServer_RpcRequest Property Definitions *******************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_RpcRequest, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Procedure = { "Procedure", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_RpcRequest, Procedure), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Procedure_MetaData), NewProp_Procedure_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Input = { "Input", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_RpcRequest, Input), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Input_MetaData), NewProp_Input_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Procedure,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Input,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_RpcRequest Property Definitions *********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclMsg_ClientToServer,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest;
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclMsg_ClientToServer_RpcRequest;
		if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclMsg_ClientToServer_RpcRequest"),
				Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest.OuterSingleton;
}
#undef UHT_STATICS
UTclMsg_ClientToServer_RpcRequest::UTclMsg_ClientToServer_RpcRequest(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_RpcRequest);
UTclMsg_ClientToServer_RpcRequest::~UTclMsg_ClientToServer_RpcRequest() {}
// ********** End Class UTclMsg_ClientToServer_RpcRequest ******************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_RpcRequest_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_RpcRequest, TEXT("UTclMsg_ClientToServer_RpcRequest"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_RpcRequest, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_RpcRequest), 142090396U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_RpcRequest_h__Script_Tentacle_4a5fc7db6c1c0c8b8ff121f0a64a545efed50719{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
