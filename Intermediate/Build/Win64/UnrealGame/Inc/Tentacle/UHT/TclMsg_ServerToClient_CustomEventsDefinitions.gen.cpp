// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_CustomEventsDefinitions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_CustomEventsDefinitions() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventDefinition_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ServerToClient_CustomEventsDefinitions ***************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions;
UClass* UTclMsg_ServerToClient_CustomEventsDefinitions::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ServerToClient_CustomEventsDefinitions;
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ServerToClient_CustomEventsDefinitions"),
			Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions.InnerSingleton,
			StaticRegisterNativesUTclMsg_ServerToClient_CustomEventsDefinitions,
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
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_NoRegister()
{
	return UTclMsg_ServerToClient_CustomEventsDefinitions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_CustomEventsDefinitions" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_CustomEventsDefinitions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_CustomEventsDefinitions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Definitions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_CustomEventsDefinitions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ServerToClient_CustomEventsDefinitions constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Definitions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Definitions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ServerToClient_CustomEventsDefinitions constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_CustomEventsDefinitions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics

// ********** Begin Class UTclMsg_ServerToClient_CustomEventsDefinitions Property Definitions ******
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::NewProp_Definitions_Inner = { "Definitions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclCustomEventDefinition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::NewProp_Definitions = { "Definitions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_CustomEventsDefinitions, Definitions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Definitions_MetaData), NewProp_Definitions_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::NewProp_Definitions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::NewProp_Definitions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ServerToClient_CustomEventsDefinitions Property Definitions ********
UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ServerToClient,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::ClassParams = {
	&UTclMsg_ServerToClient_CustomEventsDefinitions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::Class_MetaDataParams)
};
void UTclMsg_ServerToClient_CustomEventsDefinitions::StaticRegisterNativesUTclMsg_ServerToClient_CustomEventsDefinitions()
{
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions.OuterSingleton;
}
UTclMsg_ServerToClient_CustomEventsDefinitions::UTclMsg_ServerToClient_CustomEventsDefinitions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ServerToClient_CustomEventsDefinitions);
UTclMsg_ServerToClient_CustomEventsDefinitions::~UTclMsg_ServerToClient_CustomEventsDefinitions() {}
// ********** End Class UTclMsg_ServerToClient_CustomEventsDefinitions *****************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomEventsDefinitions_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions, UTclMsg_ServerToClient_CustomEventsDefinitions::StaticClass, TEXT("UTclMsg_ServerToClient_CustomEventsDefinitions"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomEventsDefinitions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_CustomEventsDefinitions), 1572549075U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomEventsDefinitions_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomEventsDefinitions_h__Script_Tentacle_2042972149{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomEventsDefinitions_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomEventsDefinitions_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
