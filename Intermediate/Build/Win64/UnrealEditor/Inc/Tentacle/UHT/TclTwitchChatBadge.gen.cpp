// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchChatBadge.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchChatBadge() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatBadge();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatBadge_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchChatBadge::StaticRegisterNativesUTclTwitchChatBadge()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchChatBadge);
	UClass* Z_Construct_UClass_UTclTwitchChatBadge_NoRegister()
	{
		return UTclTwitchChatBadge::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchChatBadge_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SetId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_SetId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Info_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Info;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchChatBadge_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatBadge_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A badge attached to a Twitch chatter, in EventSub's array shape. */" },
		{ "DisplayName", "TwitchChatBadge" },
		{ "IncludePath", "Sdk/TclTwitchChatBadge.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatBadge.h" },
		{ "ToolTip", "A badge attached to a Twitch chatter, in EventSub's array shape." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_SetId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatBadge.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_SetId = { "SetId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatBadge, SetId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_SetId_MetaData), Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_SetId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatBadge.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatBadge, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Info_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatBadge.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Info = { "Info", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatBadge, Info), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Info_MetaData), Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Info_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchChatBadge_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_SetId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Info,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchChatBadge_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchChatBadge>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchChatBadge_Statics::ClassParams = {
		&UTclTwitchChatBadge::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchChatBadge_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchChatBadge_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchChatBadge()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchChatBadge.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchChatBadge.OuterSingleton, Z_Construct_UClass_UTclTwitchChatBadge_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchChatBadge.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchChatBadge>()
	{
		return UTclTwitchChatBadge::StaticClass();
	}
	UTclTwitchChatBadge::UTclTwitchChatBadge(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchChatBadge);
	UTclTwitchChatBadge::~UTclTwitchChatBadge() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchChatBadge, UTclTwitchChatBadge::StaticClass, TEXT("UTclTwitchChatBadge"), &Z_Registration_Info_UClass_UTclTwitchChatBadge, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchChatBadge), 495975267U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h_2354953104(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
