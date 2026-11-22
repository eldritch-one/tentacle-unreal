// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickSimpleUser.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclKickSimpleUser() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickSimpleUser();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickSimpleUser_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclKickSimpleUser::StaticRegisterNativesUTclKickSimpleUser()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclKickSimpleUser);
	UClass* Z_Construct_UClass_UTclKickSimpleUser_NoRegister()
	{
		return UTclKickSimpleUser::StaticClass();
	}
	struct Z_Construct_UClass_UTclKickSimpleUser_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_UserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsVerified_MetaData[];
#endif
		static void NewProp_bIsVerified_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVerified;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ProfilePicture_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ProfilePicture;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChannelSlug_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelSlug;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclKickSimpleUser_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickSimpleUser_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickSimpleUser_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Simplified Kick user from redemption and Kicks gifted events\n(different shape from standard event user, no $platform). */" },
		{ "DisplayName", "KickSimpleUser" },
		{ "IncludePath", "Sdk/TclKickSimpleUser.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickSimpleUser.h" },
		{ "ToolTip", "Simplified Kick user from redemption and Kicks gifted events\n(different shape from standard event user, no $platform)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickSimpleUser.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickSimpleUser, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_UserId_MetaData), Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_UserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_Username_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickSimpleUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickSimpleUser, Username), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_Username_MetaData), Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_Username_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_bIsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickSimpleUser.h" },
	};
#endif
	void Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_bIsVerified_SetBit(void* Obj)
	{
		((UTclKickSimpleUser*)Obj)->bIsVerified = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_bIsVerified = { "bIsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickSimpleUser), &Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_bIsVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_bIsVerified_MetaData), Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_bIsVerified_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ProfilePicture_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickSimpleUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ProfilePicture = { "ProfilePicture", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickSimpleUser, ProfilePicture), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ProfilePicture_MetaData), Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ProfilePicture_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ChannelSlug_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickSimpleUser.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ChannelSlug = { "ChannelSlug", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickSimpleUser, ChannelSlug), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ChannelSlug_MetaData), Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ChannelSlug_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclKickSimpleUser_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_UserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_Username,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_bIsVerified,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ProfilePicture,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickSimpleUser_Statics::NewProp_ChannelSlug,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclKickSimpleUser_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickSimpleUser>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclKickSimpleUser_Statics::ClassParams = {
		&UTclKickSimpleUser::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclKickSimpleUser_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickSimpleUser_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickSimpleUser_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclKickSimpleUser_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickSimpleUser_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclKickSimpleUser()
	{
		if (!Z_Registration_Info_UClass_UTclKickSimpleUser.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickSimpleUser.OuterSingleton, Z_Construct_UClass_UTclKickSimpleUser_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclKickSimpleUser.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclKickSimpleUser>()
	{
		return UTclKickSimpleUser::StaticClass();
	}
	UTclKickSimpleUser::UTclKickSimpleUser(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclKickSimpleUser);
	UTclKickSimpleUser::~UTclKickSimpleUser() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickSimpleUser_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickSimpleUser_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickSimpleUser, UTclKickSimpleUser::StaticClass, TEXT("UTclKickSimpleUser"), &Z_Registration_Info_UClass_UTclKickSimpleUser, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickSimpleUser), 1461722240U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickSimpleUser_h_1973041303(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickSimpleUser_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickSimpleUser_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
