// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchSharedChatParticipant.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchSharedChatParticipant() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchSharedChatParticipant();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchSharedChatParticipant_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchSharedChatParticipant ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchSharedChatParticipant;
UClass* UTclTwitchSharedChatParticipant::GetPrivateStaticClass()
{
	using TClass = UTclTwitchSharedChatParticipant;
	if (!Z_Registration_Info_UClass_UTclTwitchSharedChatParticipant.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchSharedChatParticipant"),
			Z_Registration_Info_UClass_UTclTwitchSharedChatParticipant.InnerSingleton,
			StaticRegisterNativesUTclTwitchSharedChatParticipant,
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
	return Z_Registration_Info_UClass_UTclTwitchSharedChatParticipant.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchSharedChatParticipant_NoRegister()
{
	return UTclTwitchSharedChatParticipant::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A broadcaster participating in a Twitch shared chat session. */" },
		{ "DisplayName", "TwitchSharedChatParticipant" },
		{ "IncludePath", "Sdk/TclTwitchSharedChatParticipant.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSharedChatParticipant.h" },
		{ "ToolTip", "A broadcaster participating in a Twitch shared chat session." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSharedChatParticipant.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSharedChatParticipant.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSharedChatParticipant.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchSharedChatParticipant constinit property declarations **********
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchSharedChatParticipant constinit property declarations ************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchSharedChatParticipant>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics

// ********** Begin Class UTclTwitchSharedChatParticipant Property Definitions *********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSharedChatParticipant, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSharedChatParticipant, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSharedChatParticipant, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::NewProp_BroadcasterUserName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchSharedChatParticipant Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::ClassParams = {
	&UTclTwitchSharedChatParticipant::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::Class_MetaDataParams)
};
void UTclTwitchSharedChatParticipant::StaticRegisterNativesUTclTwitchSharedChatParticipant()
{
}
UClass* Z_Construct_UClass_UTclTwitchSharedChatParticipant()
{
	if (!Z_Registration_Info_UClass_UTclTwitchSharedChatParticipant.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchSharedChatParticipant.OuterSingleton, Z_Construct_UClass_UTclTwitchSharedChatParticipant_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchSharedChatParticipant.OuterSingleton;
}
UTclTwitchSharedChatParticipant::UTclTwitchSharedChatParticipant(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchSharedChatParticipant);
UTclTwitchSharedChatParticipant::~UTclTwitchSharedChatParticipant() {}
// ********** End Class UTclTwitchSharedChatParticipant ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSharedChatParticipant_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchSharedChatParticipant, UTclTwitchSharedChatParticipant::StaticClass, TEXT("UTclTwitchSharedChatParticipant"), &Z_Registration_Info_UClass_UTclTwitchSharedChatParticipant, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchSharedChatParticipant), 4029850249U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSharedChatParticipant_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSharedChatParticipant_h__Script_Tentacle_507748067{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSharedChatParticipant_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSharedChatParticipant_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
