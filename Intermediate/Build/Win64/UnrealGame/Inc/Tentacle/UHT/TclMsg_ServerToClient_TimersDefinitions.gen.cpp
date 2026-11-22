// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_TimersDefinitions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_TimersDefinitions() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerDefinition_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ServerToClient_TimersDefinitions *********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ServerToClient_TimersDefinitions;
UClass* UTclMsg_ServerToClient_TimersDefinitions::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ServerToClient_TimersDefinitions;
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_TimersDefinitions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ServerToClient_TimersDefinitions"),
			Z_Registration_Info_UClass_UTclMsg_ServerToClient_TimersDefinitions.InnerSingleton,
			StaticRegisterNativesUTclMsg_ServerToClient_TimersDefinitions,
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
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_TimersDefinitions.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_NoRegister()
{
	return UTclMsg_ServerToClient_TimersDefinitions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_TimersDefinitions" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_TimersDefinitions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_TimersDefinitions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Definitions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_TimersDefinitions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ServerToClient_TimersDefinitions constinit property declarations *
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Definitions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Definitions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ServerToClient_TimersDefinitions constinit property declarations ***
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_TimersDefinitions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics

// ********** Begin Class UTclMsg_ServerToClient_TimersDefinitions Property Definitions ************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::NewProp_Definitions_Inner = { "Definitions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTimerDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::NewProp_Definitions = { "Definitions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_TimersDefinitions, Definitions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Definitions_MetaData), NewProp_Definitions_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::NewProp_Definitions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::NewProp_Definitions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ServerToClient_TimersDefinitions Property Definitions **************
UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ServerToClient,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::ClassParams = {
	&UTclMsg_ServerToClient_TimersDefinitions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::Class_MetaDataParams)
};
void UTclMsg_ServerToClient_TimersDefinitions::StaticRegisterNativesUTclMsg_ServerToClient_TimersDefinitions()
{
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_TimersDefinitions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_TimersDefinitions.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_TimersDefinitions.OuterSingleton;
}
UTclMsg_ServerToClient_TimersDefinitions::UTclMsg_ServerToClient_TimersDefinitions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ServerToClient_TimersDefinitions);
UTclMsg_ServerToClient_TimersDefinitions::~UTclMsg_ServerToClient_TimersDefinitions() {}
// ********** End Class UTclMsg_ServerToClient_TimersDefinitions ***********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_TimersDefinitions_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_TimersDefinitions, UTclMsg_ServerToClient_TimersDefinitions::StaticClass, TEXT("UTclMsg_ServerToClient_TimersDefinitions"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_TimersDefinitions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_TimersDefinitions), 1181146018U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_TimersDefinitions_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_TimersDefinitions_h__Script_Tentacle_1202483676{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_TimersDefinitions_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_TimersDefinitions_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
