// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionAccount.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionAccount() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionAccount();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionAccount_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclPlatformConnectionAccount ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclPlatformConnectionAccount;
UClass* UTclPlatformConnectionAccount::GetPrivateStaticClass()
{
	using TClass = UTclPlatformConnectionAccount;
	if (!Z_Registration_Info_UClass_UTclPlatformConnectionAccount.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclPlatformConnectionAccount"),
			Z_Registration_Info_UClass_UTclPlatformConnectionAccount.InnerSingleton,
			StaticRegisterNativesUTclPlatformConnectionAccount,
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
	return Z_Registration_Info_UClass_UTclPlatformConnectionAccount.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclPlatformConnectionAccount_NoRegister()
{
	return UTclPlatformConnectionAccount::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclPlatformConnectionAccount_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The platform account a connection signed in as. */" },
		{ "DisplayName", "PlatformConnectionAccount" },
		{ "IncludePath", "Sdk/TclPlatformConnectionAccount.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionAccount.h" },
		{ "ToolTip", "The platform account a connection signed in as." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The platform's id for the account. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionAccount.h" },
		{ "ToolTip", "The platform's id for the account." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Login_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The account's login name. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionAccount.h" },
		{ "ToolTip", "The account's login name." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The account's display name. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionAccount.h" },
		{ "ToolTip", "The account's display name." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclPlatformConnectionAccount constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Login;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclPlatformConnectionAccount constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformConnectionAccount>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclPlatformConnectionAccount_Statics

// ********** Begin Class UTclPlatformConnectionAccount Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionAccount, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_Login = { "Login", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionAccount, Login), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Login_MetaData), NewProp_Login_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionAccount, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_Login,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_DisplayName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::PropPointers) < 2048);
// ********** End Class UTclPlatformConnectionAccount Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::ClassParams = {
	&UTclPlatformConnectionAccount::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::Class_MetaDataParams)
};
void UTclPlatformConnectionAccount::StaticRegisterNativesUTclPlatformConnectionAccount()
{
}
UClass* Z_Construct_UClass_UTclPlatformConnectionAccount()
{
	if (!Z_Registration_Info_UClass_UTclPlatformConnectionAccount.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformConnectionAccount.OuterSingleton, Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclPlatformConnectionAccount.OuterSingleton;
}
UTclPlatformConnectionAccount::UTclPlatformConnectionAccount(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclPlatformConnectionAccount);
UTclPlatformConnectionAccount::~UTclPlatformConnectionAccount() {}
// ********** End Class UTclPlatformConnectionAccount **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformConnectionAccount, UTclPlatformConnectionAccount::StaticClass, TEXT("UTclPlatformConnectionAccount"), &Z_Registration_Info_UClass_UTclPlatformConnectionAccount, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformConnectionAccount), 3533908464U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h__Script_Tentacle_1738605684{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
