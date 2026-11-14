// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_ConnectionsCancelConnect.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_ConnectionsCancelConnect() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ClientToServer_ConnectionsCancelConnect **************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect;
UClass* UTclMsg_ClientToServer_ConnectionsCancelConnect::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ClientToServer_ConnectionsCancelConnect;
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ClientToServer_ConnectionsCancelConnect"),
			Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect.InnerSingleton,
			StaticRegisterNativesUTclMsg_ClientToServer_ConnectionsCancelConnect,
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
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_NoRegister()
{
	return UTclMsg_ClientToServer_ConnectionsCancelConnect::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_ConnectionsCancelConnect" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_ConnectionsCancelConnect.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ConnectionsCancelConnect.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ConnectionsCancelConnect.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_ConnectionsCancelConnect constinit property declarations 
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_ConnectionsCancelConnect constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_ConnectionsCancelConnect>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics

// ********** Begin Class UTclMsg_ClientToServer_ConnectionsCancelConnect Property Definitions *****
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ConnectionsCancelConnect, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) }; // 3283571348
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::NewProp_Platform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_ConnectionsCancelConnect Property Definitions *******
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::ClassParams = {
	&UTclMsg_ClientToServer_ConnectionsCancelConnect::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::Class_MetaDataParams)
};
void UTclMsg_ClientToServer_ConnectionsCancelConnect::StaticRegisterNativesUTclMsg_ClientToServer_ConnectionsCancelConnect()
{
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect.OuterSingleton;
}
UTclMsg_ClientToServer_ConnectionsCancelConnect::UTclMsg_ClientToServer_ConnectionsCancelConnect(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_ConnectionsCancelConnect);
UTclMsg_ClientToServer_ConnectionsCancelConnect::~UTclMsg_ClientToServer_ConnectionsCancelConnect() {}
// ********** End Class UTclMsg_ClientToServer_ConnectionsCancelConnect ****************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsCancelConnect_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect, UTclMsg_ClientToServer_ConnectionsCancelConnect::StaticClass, TEXT("UTclMsg_ClientToServer_ConnectionsCancelConnect"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsCancelConnect, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_ConnectionsCancelConnect), 3580636125U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsCancelConnect_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsCancelConnect_h__Script_Tentacle_3976236954{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsCancelConnect_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsCancelConnect_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
