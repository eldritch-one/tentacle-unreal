// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandAction_Delete.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction_Delete() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Delete();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Delete_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclBotCommandAction_Delete **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBotCommandAction_Delete;
UClass* UTclBotCommandAction_Delete::GetPrivateStaticClass()
{
	using TClass = UTclBotCommandAction_Delete;
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Delete.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclBotCommandAction_Delete"),
			Z_Registration_Info_UClass_UTclBotCommandAction_Delete.InnerSingleton,
			StaticRegisterNativesUTclBotCommandAction_Delete,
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
	return Z_Registration_Info_UClass_UTclBotCommandAction_Delete.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclBotCommandAction_Delete_NoRegister()
{
	return UTclBotCommandAction_Delete::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclBotCommandAction_Delete_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Deletes the chat message that used the command. */" },
		{ "DisplayName", "BotCommandAction_Delete" },
		{ "IncludePath", "Sdk/TclBotCommandAction_Delete.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Delete.h" },
		{ "ToolTip", "Deletes the chat message that used the command." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclBotCommandAction_Delete constinit property declarations **************
// ********** End Class UTclBotCommandAction_Delete constinit property declarations ****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction_Delete>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclBotCommandAction_Delete_Statics
UObject* (*const Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclBotCommandAction,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::ClassParams = {
	&UTclBotCommandAction_Delete::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::Class_MetaDataParams)
};
void UTclBotCommandAction_Delete::StaticRegisterNativesUTclBotCommandAction_Delete()
{
}
UClass* Z_Construct_UClass_UTclBotCommandAction_Delete()
{
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Delete.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction_Delete.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommandAction_Delete.OuterSingleton;
}
UTclBotCommandAction_Delete::UTclBotCommandAction_Delete(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclBotCommandAction_Delete);
UTclBotCommandAction_Delete::~UTclBotCommandAction_Delete() {}
// ********** End Class UTclBotCommandAction_Delete ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction_Delete, UTclBotCommandAction_Delete::StaticClass, TEXT("UTclBotCommandAction_Delete"), &Z_Registration_Info_UClass_UTclBotCommandAction_Delete, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction_Delete), 1972455072U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h__Script_Tentacle_3802502961{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
