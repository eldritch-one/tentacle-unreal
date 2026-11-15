// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionAccount.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionAccount() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionAccount();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionAccount_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclPlatformConnectionAccount::StaticRegisterNativesUTclPlatformConnectionAccount()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclPlatformConnectionAccount);
	UClass* Z_Construct_UClass_UTclPlatformConnectionAccount_NoRegister()
	{
		return UTclPlatformConnectionAccount::StaticClass();
	}
	struct Z_Construct_UClass_UTclPlatformConnectionAccount_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Login_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Login;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The platform account a connection signed in as. */" },
		{ "DisplayName", "PlatformConnectionAccount" },
		{ "IncludePath", "Sdk/TclPlatformConnectionAccount.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionAccount.h" },
		{ "ToolTip", "The platform account a connection signed in as." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The platform's id for the account. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionAccount.h" },
		{ "ToolTip", "The platform's id for the account." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionAccount, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_UserId_MetaData), Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_UserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_Login_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The account's login name. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionAccount.h" },
		{ "ToolTip", "The account's login name." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_Login = { "Login", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionAccount, Login), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_Login_MetaData), Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_Login_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_DisplayName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The account's display name. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionAccount.h" },
		{ "ToolTip", "The account's display name." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionAccount, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_DisplayName_MetaData), Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_DisplayName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_UserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_Login,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::NewProp_DisplayName,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformConnectionAccount>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclPlatformConnectionAccount()
	{
		if (!Z_Registration_Info_UClass_UTclPlatformConnectionAccount.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformConnectionAccount.OuterSingleton, Z_Construct_UClass_UTclPlatformConnectionAccount_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclPlatformConnectionAccount.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclPlatformConnectionAccount>()
	{
		return UTclPlatformConnectionAccount::StaticClass();
	}
	UTclPlatformConnectionAccount::UTclPlatformConnectionAccount(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclPlatformConnectionAccount);
	UTclPlatformConnectionAccount::~UTclPlatformConnectionAccount() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformConnectionAccount, UTclPlatformConnectionAccount::StaticClass, TEXT("UTclPlatformConnectionAccount"), &Z_Registration_Info_UClass_UTclPlatformConnectionAccount, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformConnectionAccount), 916662053U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h_136748524(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionAccount_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
