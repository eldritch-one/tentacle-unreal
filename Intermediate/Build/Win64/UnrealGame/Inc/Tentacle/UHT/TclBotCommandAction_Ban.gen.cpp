// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandAction_Ban.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction_Ban() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Ban();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Ban_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclBotCommandAction_Ban *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBotCommandAction_Ban;
UClass* UTclBotCommandAction_Ban::GetPrivateStaticClass()
{
	using TClass = UTclBotCommandAction_Ban;
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Ban.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclBotCommandAction_Ban"),
			Z_Registration_Info_UClass_UTclBotCommandAction_Ban.InnerSingleton,
			StaticRegisterNativesUTclBotCommandAction_Ban,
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
	return Z_Registration_Info_UClass_UTclBotCommandAction_Ban.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclBotCommandAction_Ban_NoRegister()
{
	return UTclBotCommandAction_Ban::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclBotCommandAction_Ban_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Bans the viewer who used the command. */" },
		{ "DisplayName", "BotCommandAction_Ban" },
		{ "IncludePath", "Sdk/TclBotCommandAction_Ban.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Ban.h" },
		{ "ToolTip", "Bans the viewer who used the command." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Ban.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclBotCommandAction_Ban constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclBotCommandAction_Ban constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction_Ban>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclBotCommandAction_Ban_Statics

// ********** Begin Class UTclBotCommandAction_Ban Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommandAction_Ban, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::NewProp_Reason,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::PropPointers) < 2048);
// ********** End Class UTclBotCommandAction_Ban Property Definitions ******************************
UObject* (*const Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclBotCommandAction,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::ClassParams = {
	&UTclBotCommandAction_Ban::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::Class_MetaDataParams)
};
void UTclBotCommandAction_Ban::StaticRegisterNativesUTclBotCommandAction_Ban()
{
}
UClass* Z_Construct_UClass_UTclBotCommandAction_Ban()
{
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Ban.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction_Ban.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommandAction_Ban.OuterSingleton;
}
UTclBotCommandAction_Ban::UTclBotCommandAction_Ban(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclBotCommandAction_Ban);
UTclBotCommandAction_Ban::~UTclBotCommandAction_Ban() {}
// ********** End Class UTclBotCommandAction_Ban ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction_Ban, UTclBotCommandAction_Ban::StaticClass, TEXT("UTclBotCommandAction_Ban"), &Z_Registration_Info_UClass_UTclBotCommandAction_Ban, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction_Ban), 2998100783U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h__Script_Tentacle_4286975012{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
