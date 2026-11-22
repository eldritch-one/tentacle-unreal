// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_ShoutoutReceive.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_ShoutoutReceive() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_ShoutoutReceive ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive;
UClass* UTclStreamEvent_Twitch_ShoutoutReceive::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_ShoutoutReceive;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_ShoutoutReceive"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_ShoutoutReceive,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_NoRegister()
{
	return UTclStreamEvent_Twitch_ShoutoutReceive::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch shoutout receive event. */" },
		{ "DisplayName", "StreamEvent_Twitch_ShoutoutReceive" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
		{ "ToolTip", "Twitch shoutout receive event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FromBroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FromBroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FromBroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerCount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutReceive.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_ShoutoutReceive constinit property declarations ***
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FromBroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FromBroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FromBroadcasterUserName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ViewerCount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_StartedAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_ShoutoutReceive constinit property declarations *****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_ShoutoutReceive>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics

// ********** Begin Class UTclStreamEvent_Twitch_ShoutoutReceive Property Definitions **************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserId = { "FromBroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, FromBroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FromBroadcasterUserId_MetaData), NewProp_FromBroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserLogin = { "FromBroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, FromBroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FromBroadcasterUserLogin_MetaData), NewProp_FromBroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserName = { "FromBroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, FromBroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FromBroadcasterUserName_MetaData), NewProp_FromBroadcasterUserName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_ViewerCount = { "ViewerCount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, ViewerCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerCount_MetaData), NewProp_ViewerCount_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_StartedAt = { "StartedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutReceive, StartedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartedAt_MetaData), NewProp_StartedAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_FromBroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_ViewerCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::NewProp_StartedAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_ShoutoutReceive Property Definitions ****************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_ShoutoutReceive::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_ShoutoutReceive::StaticRegisterNativesUTclStreamEvent_Twitch_ShoutoutReceive()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive.OuterSingleton;
}
UTclStreamEvent_Twitch_ShoutoutReceive::UTclStreamEvent_Twitch_ShoutoutReceive(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_ShoutoutReceive);
UTclStreamEvent_Twitch_ShoutoutReceive::~UTclStreamEvent_Twitch_ShoutoutReceive() {}
// ********** End Class UTclStreamEvent_Twitch_ShoutoutReceive *************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutReceive, UTclStreamEvent_Twitch_ShoutoutReceive::StaticClass, TEXT("UTclStreamEvent_Twitch_ShoutoutReceive"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutReceive, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_ShoutoutReceive), 1740087559U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h__Script_Tentacle_4284084146{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutReceive_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
