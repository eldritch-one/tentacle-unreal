// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_ShoutoutCreate.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_ShoutoutCreate() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_ShoutoutCreate ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutCreate;
UClass* UTclStreamEvent_Twitch_ShoutoutCreate::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_ShoutoutCreate;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutCreate.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_ShoutoutCreate"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutCreate.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_ShoutoutCreate,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutCreate.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_NoRegister()
{
	return UTclStreamEvent_Twitch_ShoutoutCreate::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch shoutout create event (this channel shouted out another). */" },
		{ "DisplayName", "StreamEvent_Twitch_ShoutoutCreate" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
		{ "ToolTip", "Twitch shoutout create event (this channel shouted out another)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToBroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToBroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToBroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModeratorUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModeratorUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModeratorUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerCount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CooldownEndsAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetCooldownEndsAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ShoutoutCreate.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_ShoutoutCreate constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToBroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToBroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToBroadcasterUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModeratorUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModeratorUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModeratorUserName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ViewerCount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_StartedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CooldownEndsAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TargetCooldownEndsAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_ShoutoutCreate constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_ShoutoutCreate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics

// ********** Begin Class UTclStreamEvent_Twitch_ShoutoutCreate Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ToBroadcasterUserId = { "ToBroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, ToBroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToBroadcasterUserId_MetaData), NewProp_ToBroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ToBroadcasterUserLogin = { "ToBroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, ToBroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToBroadcasterUserLogin_MetaData), NewProp_ToBroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ToBroadcasterUserName = { "ToBroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, ToBroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToBroadcasterUserName_MetaData), NewProp_ToBroadcasterUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ModeratorUserId = { "ModeratorUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, ModeratorUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModeratorUserId_MetaData), NewProp_ModeratorUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ModeratorUserLogin = { "ModeratorUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, ModeratorUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModeratorUserLogin_MetaData), NewProp_ModeratorUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ModeratorUserName = { "ModeratorUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, ModeratorUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModeratorUserName_MetaData), NewProp_ModeratorUserName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ViewerCount = { "ViewerCount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, ViewerCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerCount_MetaData), NewProp_ViewerCount_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_StartedAt = { "StartedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, StartedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartedAt_MetaData), NewProp_StartedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_CooldownEndsAt = { "CooldownEndsAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, CooldownEndsAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CooldownEndsAt_MetaData), NewProp_CooldownEndsAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_TargetCooldownEndsAt = { "TargetCooldownEndsAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ShoutoutCreate, TargetCooldownEndsAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetCooldownEndsAt_MetaData), NewProp_TargetCooldownEndsAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ToBroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ToBroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ToBroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ModeratorUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ModeratorUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ModeratorUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_ViewerCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_StartedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_CooldownEndsAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::NewProp_TargetCooldownEndsAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_ShoutoutCreate Property Definitions *****************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_ShoutoutCreate::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_ShoutoutCreate::StaticRegisterNativesUTclStreamEvent_Twitch_ShoutoutCreate()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutCreate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutCreate.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutCreate.OuterSingleton;
}
UTclStreamEvent_Twitch_ShoutoutCreate::UTclStreamEvent_Twitch_ShoutoutCreate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_ShoutoutCreate);
UTclStreamEvent_Twitch_ShoutoutCreate::~UTclStreamEvent_Twitch_ShoutoutCreate() {}
// ********** End Class UTclStreamEvent_Twitch_ShoutoutCreate **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutCreate_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_ShoutoutCreate, UTclStreamEvent_Twitch_ShoutoutCreate::StaticClass, TEXT("UTclStreamEvent_Twitch_ShoutoutCreate"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ShoutoutCreate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_ShoutoutCreate), 2321938575U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutCreate_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutCreate_h__Script_Tentacle_1946498923{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutCreate_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ShoutoutCreate_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
