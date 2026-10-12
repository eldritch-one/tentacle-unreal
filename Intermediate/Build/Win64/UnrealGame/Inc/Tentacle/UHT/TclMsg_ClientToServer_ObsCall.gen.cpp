// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_ObsCall.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_ObsCall() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ClientToServer_ObsCall *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall;
UClass* UTclMsg_ClientToServer_ObsCall::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ClientToServer_ObsCall;
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ClientToServer_ObsCall"),
			Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall.InnerSingleton,
			StaticRegisterNativesUTclMsg_ClientToServer_ObsCall,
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
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_NoRegister()
{
	return UTclMsg_ClientToServer_ObsCall::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_ObsCall" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_ObsCall.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ObsCall.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RequestType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ObsCall.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RequestData_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ObsCall.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_ObsCall constinit property declarations ***********
	static const UECodeGen_Private::FStrPropertyParams NewProp_RequestType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RequestData_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RequestData_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_RequestData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_ObsCall constinit property declarations *************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_ObsCall>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics

// ********** Begin Class UTclMsg_ClientToServer_ObsCall Property Definitions **********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestType = { "RequestType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ObsCall, RequestType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequestType_MetaData), NewProp_RequestType_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_ValueProp = { "RequestData", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_Key_KeyProp = { "RequestData_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData = { "RequestData", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ObsCall, RequestData), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequestData_MetaData), NewProp_RequestData_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::NewProp_RequestData,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_ObsCall Property Definitions ************************
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::DependentSingletons) < 16);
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
void UTclMsg_ClientToServer_ObsCall::StaticRegisterNativesUTclMsg_ClientToServer_ObsCall()
{
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall.OuterSingleton;
}
UTclMsg_ClientToServer_ObsCall::UTclMsg_ClientToServer_ObsCall(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_ObsCall);
UTclMsg_ClientToServer_ObsCall::~UTclMsg_ClientToServer_ObsCall() {}
// ********** End Class UTclMsg_ClientToServer_ObsCall *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_ObsCall, UTclMsg_ClientToServer_ObsCall::StaticClass, TEXT("UTclMsg_ClientToServer_ObsCall"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_ObsCall, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_ObsCall), 1775156321U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h__Script_Tentacle_4268119516{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ObsCall_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
