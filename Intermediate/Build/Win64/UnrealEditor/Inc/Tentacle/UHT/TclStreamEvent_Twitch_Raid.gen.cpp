// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_Raid.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_Raid() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Raid();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_Raid **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Raid;
UClass* UTclStreamEvent_Twitch_Raid::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_Raid;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Raid.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_Raid"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Raid.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_Raid,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Raid.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_NoRegister()
{
	return UTclStreamEvent_Twitch_Raid::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch raid event. */" },
		{ "DisplayName", "StreamEvent_Twitch_Raid" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_Raid.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Raid.h" },
		{ "ToolTip", "Twitch raid event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FromBroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Raid.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FromBroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Raid.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FromBroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Raid.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToBroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Raid.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToBroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Raid.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToBroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Raid.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Raid.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_Raid constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_FromBroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FromBroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FromBroadcasterUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToBroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToBroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToBroadcasterUserName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Viewers;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_Raid constinit property declarations ****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_Raid>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics

// ********** Begin Class UTclStreamEvent_Twitch_Raid Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_FromBroadcasterUserId = { "FromBroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Raid, FromBroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FromBroadcasterUserId_MetaData), NewProp_FromBroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_FromBroadcasterUserLogin = { "FromBroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Raid, FromBroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FromBroadcasterUserLogin_MetaData), NewProp_FromBroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_FromBroadcasterUserName = { "FromBroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Raid, FromBroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FromBroadcasterUserName_MetaData), NewProp_FromBroadcasterUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_ToBroadcasterUserId = { "ToBroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Raid, ToBroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToBroadcasterUserId_MetaData), NewProp_ToBroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_ToBroadcasterUserLogin = { "ToBroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Raid, ToBroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToBroadcasterUserLogin_MetaData), NewProp_ToBroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_ToBroadcasterUserName = { "ToBroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Raid, ToBroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToBroadcasterUserName_MetaData), NewProp_ToBroadcasterUserName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_Viewers = { "Viewers", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Raid, Viewers), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewers_MetaData), NewProp_Viewers_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_FromBroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_FromBroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_FromBroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_ToBroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_ToBroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_ToBroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::NewProp_Viewers,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_Raid Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_Raid::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_Raid::StaticRegisterNativesUTclStreamEvent_Twitch_Raid()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Raid()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Raid.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Raid.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_Raid_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Raid.OuterSingleton;
}
UTclStreamEvent_Twitch_Raid::UTclStreamEvent_Twitch_Raid(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_Raid);
UTclStreamEvent_Twitch_Raid::~UTclStreamEvent_Twitch_Raid() {}
// ********** End Class UTclStreamEvent_Twitch_Raid ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Raid_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_Raid, UTclStreamEvent_Twitch_Raid::StaticClass, TEXT("UTclStreamEvent_Twitch_Raid"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Raid, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_Raid), 1762863464U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Raid_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Raid_h__Script_Tentacle_1579385550{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Raid_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Raid_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
