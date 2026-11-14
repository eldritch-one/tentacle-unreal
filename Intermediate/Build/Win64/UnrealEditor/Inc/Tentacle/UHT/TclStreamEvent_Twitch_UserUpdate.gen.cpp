// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_UserUpdate.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_UserUpdate() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_UserUpdate ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UserUpdate;
UClass* UTclStreamEvent_Twitch_UserUpdate::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_UserUpdate;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UserUpdate.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_UserUpdate"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UserUpdate.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_UserUpdate,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UserUpdate.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_NoRegister()
{
	return UTclStreamEvent_Twitch_UserUpdate::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch user update event. */" },
		{ "DisplayName", "StreamEvent_Twitch_UserUpdate" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_UserUpdate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UserUpdate.h" },
		{ "ToolTip", "Twitch user update event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UserUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UserUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UserUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Email_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Only present when the token carries the `user:read:email` scope. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UserUpdate.h" },
		{ "ToolTip", "Only present when the token carries the `user:read:email` scope." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEmailVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UserUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Description_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UserUpdate.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_UserUpdate constinit property declarations ********
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Email;
	static void NewProp_bEmailVerified_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEmailVerified;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Description;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_UserUpdate constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_UserUpdate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics

// ********** Begin Class UTclStreamEvent_Twitch_UserUpdate Property Definitions *******************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UserUpdate, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UserUpdate, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserLogin_MetaData), NewProp_UserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UserUpdate, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserName_MetaData), NewProp_UserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_Email = { "Email", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UserUpdate, Email), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Email_MetaData), NewProp_Email_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_bEmailVerified_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_UserUpdate*)Obj)->bEmailVerified = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_bEmailVerified = { "bEmailVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_UserUpdate), &Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_bEmailVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEmailVerified_MetaData), NewProp_bEmailVerified_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_Description = { "Description", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UserUpdate, Description), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Description_MetaData), NewProp_Description_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_UserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_UserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_Email,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_bEmailVerified,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::NewProp_Description,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_UserUpdate Property Definitions *********************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_UserUpdate::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_UserUpdate::StaticRegisterNativesUTclStreamEvent_Twitch_UserUpdate()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UserUpdate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UserUpdate.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UserUpdate.OuterSingleton;
}
UTclStreamEvent_Twitch_UserUpdate::UTclStreamEvent_Twitch_UserUpdate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_UserUpdate);
UTclStreamEvent_Twitch_UserUpdate::~UTclStreamEvent_Twitch_UserUpdate() {}
// ********** End Class UTclStreamEvent_Twitch_UserUpdate ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_UserUpdate_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_UserUpdate, UTclStreamEvent_Twitch_UserUpdate::StaticClass, TEXT("UTclStreamEvent_Twitch_UserUpdate"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UserUpdate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_UserUpdate), 1478711537U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_UserUpdate_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_UserUpdate_h__Script_Tentacle_1594860495{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_UserUpdate_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_UserUpdate_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
