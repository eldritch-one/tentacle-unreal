// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickUser.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclKickUser() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickUserIdentity_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclKickUser::StaticRegisterNativesUTclKickUser()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclKickUser);
	UClass* Z_Construct_UClass_UTclKickUser_NoRegister()
	{
		return UTclKickUser::StaticClass();
	}
	struct Z_Construct_UClass_UTclKickUser_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChannelSlug_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelSlug;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsAnonymous_MetaData[];
#endif
		static void NewProp_bIsAnonymous_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAnonymous;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsVerified_MetaData[];
#endif
		static void NewProp_bIsVerified_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVerified;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Identity_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Identity;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ProfilePicture_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ProfilePicture;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_UserId;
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
	UObject* (*const Z_Construct_UClass_UTclKickUser_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickUser_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick user (from webhook events, enriched with $platform). */" },
		{ "DisplayName", "KickUser" },
		{ "IncludePath", "Sdk/TclKickUser.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
		{ "ToolTip", "Kick user (from webhook events, enriched with $platform)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickUser_Statics::NewProp_ChannelSlug_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_ChannelSlug = { "ChannelSlug", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, ChannelSlug), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::NewProp_ChannelSlug_MetaData), Z_Construct_UClass_UTclKickUser_Statics::NewProp_ChannelSlug_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
#endif
	void Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous_SetBit(void* Obj)
	{
		((UTclKickUser*)Obj)->bIsAnonymous = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous = { "bIsAnonymous", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickUser), &Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous_MetaData), Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsAnonymous_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
#endif
	void Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified_SetBit(void* Obj)
	{
		((UTclKickUser*)Obj)->bIsVerified = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified = { "bIsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickUser), &Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified_MetaData), Z_Construct_UClass_UTclKickUser_Statics::NewProp_bIsVerified_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickUser_Statics::NewProp_Identity_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_Identity = { "Identity", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, Identity), Z_Construct_UClass_UTclKickUserIdentity_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::NewProp_Identity_MetaData), Z_Construct_UClass_UTclKickUser_Statics::NewProp_Identity_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickUser_Statics::NewProp_ProfilePicture_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_ProfilePicture = { "ProfilePicture", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, ProfilePicture), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::NewProp_ProfilePicture_MetaData), Z_Construct_UClass_UTclKickUser_Statics::NewProp_ProfilePicture_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickUser_Statics::NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::NewProp_UserId_MetaData), Z_Construct_UClass_UTclKickUser_Statics::NewProp_UserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickUser_Statics::NewProp_Username_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, Username), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::NewProp_Username_MetaData), Z_Construct_UClass_UTclKickUser_Statics::NewProp_Username_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickUser_Statics::NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickUser_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUser, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::NewProp_Platform_MetaData), Z_Construct_UClass_UTclKickUser_Statics::NewProp_Platform_MetaData) };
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
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclKickUser_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickUser>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUser_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclKickUser()
	{
		if (!Z_Registration_Info_UClass_UTclKickUser.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickUser.OuterSingleton, Z_Construct_UClass_UTclKickUser_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclKickUser.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclKickUser>()
	{
		return UTclKickUser::StaticClass();
	}
	UTclKickUser::UTclKickUser(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclKickUser);
	UTclKickUser::~UTclKickUser() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickUser, UTclKickUser::StaticClass, TEXT("UTclKickUser"), &Z_Registration_Info_UClass_UTclKickUser, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickUser), 1389309961U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h_1515820117(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUser_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
