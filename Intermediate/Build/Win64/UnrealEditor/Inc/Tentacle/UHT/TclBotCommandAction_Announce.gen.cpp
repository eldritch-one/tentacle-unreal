// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandAction_Announce.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction_Announce() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Announce();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Announce_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclBotCommandAction_Announce ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBotCommandAction_Announce;
UClass* UTclBotCommandAction_Announce::GetPrivateStaticClass()
{
	using TClass = UTclBotCommandAction_Announce;
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Announce.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclBotCommandAction_Announce"),
			Z_Registration_Info_UClass_UTclBotCommandAction_Announce.InnerSingleton,
			StaticRegisterNativesUTclBotCommandAction_Announce,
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
	return Z_Registration_Info_UClass_UTclBotCommandAction_Announce.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclBotCommandAction_Announce_NoRegister()
{
	return UTclBotCommandAction_Announce::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclBotCommandAction_Announce_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Posts an announcement in chat. */" },
		{ "DisplayName", "BotCommandAction_Announce" },
		{ "IncludePath", "Sdk/TclBotCommandAction_Announce.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Announce.h" },
		{ "ToolTip", "Posts an announcement in chat." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Announce.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The highlight colour; the platform's default when absent. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Announce.h" },
		{ "ToolTip", "The highlight colour; the platform's default when absent." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclBotCommandAction_Announce constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Color;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclBotCommandAction_Announce constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction_Announce>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclBotCommandAction_Announce_Statics

// ********** Begin Class UTclBotCommandAction_Announce Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommandAction_Announce, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommandAction_Announce, Color), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Color,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::PropPointers) < 2048);
// ********** End Class UTclBotCommandAction_Announce Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclBotCommandAction,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::ClassParams = {
	&UTclBotCommandAction_Announce::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::Class_MetaDataParams)
};
void UTclBotCommandAction_Announce::StaticRegisterNativesUTclBotCommandAction_Announce()
{
}
UClass* Z_Construct_UClass_UTclBotCommandAction_Announce()
{
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Announce.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction_Announce.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommandAction_Announce.OuterSingleton;
}
UTclBotCommandAction_Announce::UTclBotCommandAction_Announce(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclBotCommandAction_Announce);
UTclBotCommandAction_Announce::~UTclBotCommandAction_Announce() {}
// ********** End Class UTclBotCommandAction_Announce **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction_Announce, UTclBotCommandAction_Announce::StaticClass, TEXT("UTclBotCommandAction_Announce"), &Z_Registration_Info_UClass_UTclBotCommandAction_Announce, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction_Announce), 4089568707U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h__Script_Tentacle_966933421{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
