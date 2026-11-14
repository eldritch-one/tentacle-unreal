// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandAction_Timeout.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction_Timeout() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Timeout();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Timeout_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclBotCommandAction_Timeout *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBotCommandAction_Timeout;
UClass* UTclBotCommandAction_Timeout::GetPrivateStaticClass()
{
	using TClass = UTclBotCommandAction_Timeout;
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Timeout.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclBotCommandAction_Timeout"),
			Z_Registration_Info_UClass_UTclBotCommandAction_Timeout.InnerSingleton,
			StaticRegisterNativesUTclBotCommandAction_Timeout,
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
	return Z_Registration_Info_UClass_UTclBotCommandAction_Timeout.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclBotCommandAction_Timeout_NoRegister()
{
	return UTclBotCommandAction_Timeout::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Times out the viewer who used the command. */" },
		{ "DisplayName", "BotCommandAction_Timeout" },
		{ "IncludePath", "Sdk/TclBotCommandAction_Timeout.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Timeout.h" },
		{ "ToolTip", "Times out the viewer who used the command." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DurationSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How long the timeout lasts, in seconds. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Timeout.h" },
		{ "ToolTip", "How long the timeout lasts, in seconds." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Timeout.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclBotCommandAction_Timeout constinit property declarations *************
	static const UECodeGen_Private::FIntPropertyParams NewProp_DurationSeconds;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclBotCommandAction_Timeout constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction_Timeout>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics

// ********** Begin Class UTclBotCommandAction_Timeout Property Definitions ************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::NewProp_DurationSeconds = { "DurationSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommandAction_Timeout, DurationSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DurationSeconds_MetaData), NewProp_DurationSeconds_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommandAction_Timeout, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::NewProp_DurationSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::NewProp_Reason,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::PropPointers) < 2048);
// ********** End Class UTclBotCommandAction_Timeout Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclBotCommandAction,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::ClassParams = {
	&UTclBotCommandAction_Timeout::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::Class_MetaDataParams)
};
void UTclBotCommandAction_Timeout::StaticRegisterNativesUTclBotCommandAction_Timeout()
{
}
UClass* Z_Construct_UClass_UTclBotCommandAction_Timeout()
{
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Timeout.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction_Timeout.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Timeout_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommandAction_Timeout.OuterSingleton;
}
UTclBotCommandAction_Timeout::UTclBotCommandAction_Timeout(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclBotCommandAction_Timeout);
UTclBotCommandAction_Timeout::~UTclBotCommandAction_Timeout() {}
// ********** End Class UTclBotCommandAction_Timeout ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Timeout_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction_Timeout, UTclBotCommandAction_Timeout::StaticClass, TEXT("UTclBotCommandAction_Timeout"), &Z_Registration_Info_UClass_UTclBotCommandAction_Timeout, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction_Timeout), 718492487U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Timeout_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Timeout_h__Script_Tentacle_3507076687{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Timeout_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Timeout_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
