// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandAction_Announce.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction_Announce() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Announce();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Announce_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclBotCommandAction_Announce::StaticRegisterNativesUTclBotCommandAction_Announce()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclBotCommandAction_Announce);
	UClass* Z_Construct_UClass_UTclBotCommandAction_Announce_NoRegister()
	{
		return UTclBotCommandAction_Announce::StaticClass();
	}
	struct Z_Construct_UClass_UTclBotCommandAction_Announce_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Color;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclBotCommandAction,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Posts an announcement in chat. */" },
		{ "DisplayName", "BotCommandAction_Announce" },
		{ "IncludePath", "Sdk/TclBotCommandAction_Announce.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Announce.h" },
		{ "ToolTip", "Posts an announcement in chat." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Announce.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommandAction_Announce, Message), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Message_MetaData), Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Message_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Color_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The highlight colour; the platform's default when absent. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Announce.h" },
		{ "ToolTip", "The highlight colour; the platform's default when absent." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommandAction_Announce, Color), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Color_MetaData), Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Color_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Message,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::NewProp_Color,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction_Announce>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::ClassParams = {
		&UTclBotCommandAction_Announce::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclBotCommandAction_Announce()
	{
		if (!Z_Registration_Info_UClass_UTclBotCommandAction_Announce.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction_Announce.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Announce_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclBotCommandAction_Announce.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclBotCommandAction_Announce>()
	{
		return UTclBotCommandAction_Announce::StaticClass();
	}
	UTclBotCommandAction_Announce::UTclBotCommandAction_Announce(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclBotCommandAction_Announce);
	UTclBotCommandAction_Announce::~UTclBotCommandAction_Announce() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction_Announce, UTclBotCommandAction_Announce::StaticClass, TEXT("UTclBotCommandAction_Announce"), &Z_Registration_Info_UClass_UTclBotCommandAction_Announce, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction_Announce), 4270273383U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h_637917175(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Announce_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
