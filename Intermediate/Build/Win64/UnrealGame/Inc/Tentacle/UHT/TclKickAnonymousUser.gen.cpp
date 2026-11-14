// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickAnonymousUser.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickAnonymousUser() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickAnonymousUser();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickAnonymousUser_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclKickAnonymousUser ****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclKickAnonymousUser;
UClass* UTclKickAnonymousUser::GetPrivateStaticClass()
{
	using TClass = UTclKickAnonymousUser;
	if (!Z_Registration_Info_UClass_UTclKickAnonymousUser.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclKickAnonymousUser"),
			Z_Registration_Info_UClass_UTclKickAnonymousUser.InnerSingleton,
			StaticRegisterNativesUTclKickAnonymousUser,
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
	return Z_Registration_Info_UClass_UTclKickAnonymousUser.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclKickAnonymousUser_NoRegister()
{
	return UTclKickAnonymousUser::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclKickAnonymousUser_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick anonymous user (for gift sub gifters). */" },
		{ "DisplayName", "KickAnonymousUser" },
		{ "IncludePath", "Sdk/TclKickAnonymousUser.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
		{ "ToolTip", "Kick anonymous user (for gift sub gifters)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bChannelSlug_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Identity_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsAnonymous_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bProfilePicture_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclKickAnonymousUser constinit property declarations ********************
	static void NewProp_bChannelSlug_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bChannelSlug;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Identity;
	static void NewProp_bIsAnonymous_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAnonymous;
	static const UECodeGen_Private::FStrPropertyParams NewProp_IsVerified;
	static void NewProp_bProfilePicture_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bProfilePicture;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclKickAnonymousUser constinit property declarations **********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickAnonymousUser>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclKickAnonymousUser_Statics

// ********** Begin Class UTclKickAnonymousUser Property Definitions *******************************
void Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug_SetBit(void* Obj)
{
	((UTclKickAnonymousUser*)Obj)->bChannelSlug = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug = { "bChannelSlug", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickAnonymousUser), &Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bChannelSlug_MetaData), NewProp_bChannelSlug_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Identity = { "Identity", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, Identity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Identity_MetaData), NewProp_Identity_MetaData) };
void Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous_SetBit(void* Obj)
{
	((UTclKickAnonymousUser*)Obj)->bIsAnonymous = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous = { "bIsAnonymous", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickAnonymousUser), &Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsAnonymous_MetaData), NewProp_bIsAnonymous_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_IsVerified = { "IsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, IsVerified), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IsVerified_MetaData), NewProp_IsVerified_MetaData) };
void Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture_SetBit(void* Obj)
{
	((UTclKickAnonymousUser*)Obj)->bProfilePicture = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture = { "bProfilePicture", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickAnonymousUser), &Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bProfilePicture_MetaData), NewProp_bProfilePicture_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclKickAnonymousUser_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Identity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_IsVerified,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Platform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::PropPointers) < 2048);
// ********** End Class UTclKickAnonymousUser Property Definitions *********************************
UObject* (*const Z_Construct_UClass_UTclKickAnonymousUser_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::ClassParams = {
	&UTclKickAnonymousUser::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclKickAnonymousUser_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclKickAnonymousUser_Statics::Class_MetaDataParams)
};
void UTclKickAnonymousUser::StaticRegisterNativesUTclKickAnonymousUser()
{
}
UClass* Z_Construct_UClass_UTclKickAnonymousUser()
{
	if (!Z_Registration_Info_UClass_UTclKickAnonymousUser.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickAnonymousUser.OuterSingleton, Z_Construct_UClass_UTclKickAnonymousUser_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclKickAnonymousUser.OuterSingleton;
}
UTclKickAnonymousUser::UTclKickAnonymousUser(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclKickAnonymousUser);
UTclKickAnonymousUser::~UTclKickAnonymousUser() {}
// ********** End Class UTclKickAnonymousUser ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickAnonymousUser, UTclKickAnonymousUser::StaticClass, TEXT("UTclKickAnonymousUser"), &Z_Registration_Info_UClass_UTclKickAnonymousUser, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickAnonymousUser), 767162418U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h__Script_Tentacle_2351302961{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
