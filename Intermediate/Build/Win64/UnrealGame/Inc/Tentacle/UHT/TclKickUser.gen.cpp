// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickUser.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickUser() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUserIdentity_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclKickUser *************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclKickUser;
UClass* UTclKickUser::GetPrivateStaticClass()
{
	using TClass = UTclKickUser;
	if (!Z_Registration_Info_UClass_UTclKickUser.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclKickUser"),
			Z_Registration_Info_UClass_UTclKickUser.InnerSingleton,
			StaticRegisterNativesUTclKickUser,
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
	return Z_Registration_Info_UClass_UTclKickUser.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclKickUser_NoRegister()
{
	return UTclKickUser::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclKickUser_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick user (from webhook events, enriched with $platform). */" },
		{ "DisplayName", "KickUser" },
		{ "IncludePath", "Sdk/TclKickUser.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
		{ "ToolTip", "Kick user (from webhook events, enriched with $platform)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelSlug_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsAnonymous_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Identity_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProfilePicture_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclKickUser constinit property declarations *****************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelSlug;
	static void NewProp_bIsAnonymous_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAnonymous;
	static void NewProp_bIsVerified_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVerified;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Identity;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProfilePicture;
	static const UECodeGen_Private::FIntPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclKickUser constinit property declarations *******************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickUser>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclKickUser_Statics

// ********** Begin Class UTclKickUser Property Definitions ****************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_ChannelSlug = { "ChannelSlug", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, ChannelSlug), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelSlug_MetaData), NewProp_ChannelSlug_MetaData) };
void Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous_SetBit(void* Obj)
{
	((UTclKickUser*)Obj)->bIsAnonymous = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous = { "bIsAnonymous", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickUser), &Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsAnonymous_MetaData), NewProp_bIsAnonymous_MetaData) };
void Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified_SetBit(void* Obj)
{
	((UTclKickUser*)Obj)->bIsVerified = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified = { "bIsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickUser), &Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsVerified_MetaData), NewProp_bIsVerified_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_Identity = { "Identity", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, Identity), Z_Construct_UClass_UTclKickUserIdentity_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Identity_MetaData), NewProp_Identity_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_ProfilePicture = { "ProfilePicture", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, ProfilePicture), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfilePicture_MetaData), NewProp_ProfilePicture_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclKickUser_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUser_Statics::NewProp_ChannelSlug,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUser_Statics::NewProp_Identity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUser_Statics::NewProp_ProfilePicture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUser_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUser_Statics::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUser_Statics::NewProp_Platform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::PropPointers) < 2048);
// ********** End Class UTclKickUser Property Definitions ******************************************
UObject* (*const Z_Construct_UClass_UTclKickUser_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclKickUser_Statics::ClassParams = {
	&UTclKickUser::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclKickUser_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclKickUser_Statics::Class_MetaDataParams)
};
void UTclKickUser::StaticRegisterNativesUTclKickUser()
{
}
UClass* Z_Construct_UClass_UTclKickUser()
{
	if (!Z_Registration_Info_UClass_UTclKickUser.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickUser.OuterSingleton, Z_Construct_UClass_UTclKickUser_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclKickUser.OuterSingleton;
}
UTclKickUser::UTclKickUser(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclKickUser);
UTclKickUser::~UTclKickUser() {}
// ********** End Class UTclKickUser ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickUser, UTclKickUser::StaticClass, TEXT("UTclKickUser"), &Z_Registration_Info_UClass_UTclKickUser, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickUser), 2787018335U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h__Script_Tentacle_4096397484{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
