// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandAction_Delete.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction_Delete() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Delete();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Delete_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclBotCommandAction_Delete **********************************************
void UTclBotCommandAction_Delete::StaticRegisterNativesUTclBotCommandAction_Delete()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBotCommandAction_Delete;
UClass* UTclBotCommandAction_Delete::GetPrivateStaticClass()
{
	using TClass = UTclBotCommandAction_Delete;
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Delete.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction_Delete>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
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
UClass* Z_Construct_UClass_UTclBotCommandAction_Delete()
{
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Delete.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction_Delete.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommandAction_Delete.OuterSingleton;
}
UTclBotCommandAction_Delete::UTclBotCommandAction_Delete(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclBotCommandAction_Delete);
UTclBotCommandAction_Delete::~UTclBotCommandAction_Delete() {}
// ********** End Class UTclBotCommandAction_Delete ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction_Delete, UTclBotCommandAction_Delete::StaticClass, TEXT("UTclBotCommandAction_Delete"), &Z_Registration_Info_UClass_UTclBotCommandAction_Delete, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction_Delete), 4072088729U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h__Script_Tentacle_2406538385(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
