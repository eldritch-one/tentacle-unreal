// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommands.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclBotCommands() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommand_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommands();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommands_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclBotCommands::StaticRegisterNativesUTclBotCommands()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclBotCommands);
	UClass* Z_Construct_UClass_UTclBotCommands_NoRegister()
	{
		return UTclBotCommands::StaticClass();
	}
	struct Z_Construct_UClass_UTclBotCommands_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bBotEnabled_MetaData[];
#endif
		static void NewProp_bBotEnabled_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bBotEnabled;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CommandPrefix_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CommandPrefix;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GlobalCooldownSeconds_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_GlobalCooldownSeconds;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Commands_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Commands_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Commands;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclBotCommands_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommands_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Every bot command the streamer configured, with the bot-wide settings that\ndecide whether any of them answer. */" },
		{ "DisplayName", "BotCommands" },
		{ "IncludePath", "Sdk/TclBotCommands.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "Every bot command the streamer configured, with the bot-wide settings that\ndecide whether any of them answer." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the bot answers in chat at all. When false, no command answers. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "Whether the bot answers in chat at all. When false, no command answers." },
	};
#endif
	void Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled_SetBit(void* Obj)
	{
		((UTclBotCommands*)Obj)->bBotEnabled = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled = { "bBotEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclBotCommands), &Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled_MetaData), Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommands_Statics::NewProp_CommandPrefix_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What a chat message starts with to be read as a command, such as `!`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "What a chat message starts with to be read as a command, such as `!`." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_CommandPrefix = { "CommandPrefix", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommands, CommandPrefix), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::NewProp_CommandPrefix_MetaData), Z_Construct_UClass_UTclBotCommands_Statics::NewProp_CommandPrefix_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommands_Statics::NewProp_GlobalCooldownSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The bot-wide cooldown that spaces out every command, in seconds. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "The bot-wide cooldown that spaces out every command, in seconds." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_GlobalCooldownSeconds = { "GlobalCooldownSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommands, GlobalCooldownSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::NewProp_GlobalCooldownSeconds_MetaData), Z_Construct_UClass_UTclBotCommands_Statics::NewProp_GlobalCooldownSeconds_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands_Inner = { "Commands", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclBotCommand_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Every command and phrase, enabled or not, ordered by name. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "Every command and phrase, enabled or not, ordered by name." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands = { "Commands", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommands, Commands), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands_MetaData), Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclBotCommands_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_CommandPrefix,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_GlobalCooldownSeconds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclBotCommands_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommands>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommands_Statics::ClassParams = {
		&UTclBotCommands::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclBotCommands_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommands_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclBotCommands()
	{
		if (!Z_Registration_Info_UClass_UTclBotCommands.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommands.OuterSingleton, Z_Construct_UClass_UTclBotCommands_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclBotCommands.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclBotCommands>()
	{
		return UTclBotCommands::StaticClass();
	}
	UTclBotCommands::UTclBotCommands(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclBotCommands);
	UTclBotCommands::~UTclBotCommands() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommands, UTclBotCommands::StaticClass, TEXT("UTclBotCommands"), &Z_Registration_Info_UClass_UTclBotCommands, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommands), 1001789961U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h_4076468635(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
