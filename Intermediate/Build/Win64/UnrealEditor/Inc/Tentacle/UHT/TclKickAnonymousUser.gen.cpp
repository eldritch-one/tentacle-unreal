// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickAnonymousUser.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclKickAnonymousUser() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickAnonymousUser();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickAnonymousUser_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclKickAnonymousUser::StaticRegisterNativesUTclKickAnonymousUser()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclKickAnonymousUser);
	UClass* Z_Construct_UClass_UTclKickAnonymousUser_NoRegister()
	{
		return UTclKickAnonymousUser::StaticClass();
	}
	struct Z_Construct_UClass_UTclKickAnonymousUser_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bChannelSlug_MetaData[];
#endif
		static void NewProp_bChannelSlug_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bChannelSlug;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Identity_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Identity;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsAnonymous_MetaData[];
#endif
		static void NewProp_bIsAnonymous_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAnonymous;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_IsVerified_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_IsVerified;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bProfilePicture_MetaData[];
#endif
		static void NewProp_bProfilePicture_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bProfilePicture;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclKickAnonymousUser_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickAnonymousUser_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick anonymous user (for gift sub gifters). */" },
		{ "DisplayName", "KickAnonymousUser" },
		{ "IncludePath", "Sdk/TclKickAnonymousUser.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
		{ "ToolTip", "Kick anonymous user (for gift sub gifters)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif
	void Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug_SetBit(void* Obj)
	{
		((UTclKickAnonymousUser*)Obj)->bChannelSlug = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug = { "bChannelSlug", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickAnonymousUser), &Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug_MetaData), Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bChannelSlug_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Identity_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Identity = { "Identity", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, Identity), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Identity_MetaData), Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Identity_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif
	void Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous_SetBit(void* Obj)
	{
		((UTclKickAnonymousUser*)Obj)->bIsAnonymous = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous = { "bIsAnonymous", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickAnonymousUser), &Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous_MetaData), Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bIsAnonymous_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_IsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_IsVerified = { "IsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, IsVerified), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_IsVerified_MetaData), Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_IsVerified_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif
	void Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture_SetBit(void* Obj)
	{
		((UTclKickAnonymousUser*)Obj)->bProfilePicture = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture = { "bProfilePicture", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickAnonymousUser), &Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture_MetaData), Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_bProfilePicture_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_UserId_MetaData), Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_UserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Username_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, Username), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Username_MetaData), Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Username_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Platform_MetaData), Z_Construct_UClass_UTclKickAnonymousUser_Statics::NewProp_Platform_MetaData) };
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
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclKickAnonymousUser_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickAnonymousUser>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickAnonymousUser_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclKickAnonymousUser()
	{
		if (!Z_Registration_Info_UClass_UTclKickAnonymousUser.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickAnonymousUser.OuterSingleton, Z_Construct_UClass_UTclKickAnonymousUser_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclKickAnonymousUser.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclKickAnonymousUser>()
	{
		return UTclKickAnonymousUser::StaticClass();
	}
	UTclKickAnonymousUser::UTclKickAnonymousUser(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclKickAnonymousUser);
	UTclKickAnonymousUser::~UTclKickAnonymousUser() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickAnonymousUser, UTclKickAnonymousUser::StaticClass, TEXT("UTclKickAnonymousUser"), &Z_Registration_Info_UClass_UTclKickAnonymousUser, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickAnonymousUser), 4203914062U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h_2789637189(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
