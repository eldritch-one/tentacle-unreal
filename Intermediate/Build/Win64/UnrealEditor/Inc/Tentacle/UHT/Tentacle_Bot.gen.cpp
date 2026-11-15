// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/Tentacle_Bot.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacle_Bot() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommand_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot_NoRegister();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Bot, nullptr, "OnCommandsChanged__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Bot::FOnCommandsChanged_DelegateWrapper(const FMulticastScriptDelegate& OnCommandsChanged)
{
	OnCommandsChanged.ProcessMulticastDelegate<UObject>(NULL);
}
	DEFINE_FUNCTION(UTentacle_Bot::execFindCommandByName)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_Name);
		P_GET_UBOOL_REF(Z_Param_Out_Found);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclBotCommand**)Z_Param__Result=P_THIS->FindCommandByName(Z_Param_Name,Z_Param_Out_Found,Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	void UTentacle_Bot::StaticRegisterNativesUTentacle_Bot()
	{
		UClass* Class = UTentacle_Bot::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "FindCommandByName", &UTentacle_Bot::execFindCommandByName },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics
	{
		struct Tentacle_Bot_eventFindCommandByName_Parms
		{
			FString Name;
			bool Found;
			bool bCaseSensitive;
			UTclBotCommand* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
		static void NewProp_Found_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Bot_eventFindCommandByName_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Name_MetaData), Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Name_MetaData) };
	void Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Found_SetBit(void* Obj)
	{
		((Tentacle_Bot_eventFindCommandByName_Parms*)Obj)->Found = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Bot_eventFindCommandByName_Parms), &Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((Tentacle_Bot_eventFindCommandByName_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Bot_eventFindCommandByName_Parms), &Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Bot_eventFindCommandByName_Parms, ReturnValue), Z_Construct_UClass_UTclBotCommand_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Found,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/**\n\x09 * The command or phrase with this name, without the command prefix. Names\n\x09 * are matched case-insensitively by default; set Case Sensitive if you need\n\x09 * exact matching.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "The command or phrase with this name, without the command prefix. Names\nare matched case-insensitively by default; set Case Sensitive if you need\nexact matching." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Bot, nullptr, "FindCommandByName", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::Tentacle_Bot_eventFindCommandByName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::Tentacle_Bot_eventFindCommandByName_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacle_Bot_FindCommandByName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacle_Bot);
	UClass* Z_Construct_UClass_UTentacle_Bot_NoRegister()
	{
		return UTentacle_Bot::StaticClass();
	}
	struct Z_Construct_UClass_UTentacle_Bot_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnCommandsChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCommandsChanged;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Commands_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Commands_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Commands;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsEnabled_MetaData[];
#endif
		static void NewProp_bIsEnabled_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEnabled;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CommandPrefix_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CommandPrefix;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GlobalCooldownSeconds_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_GlobalCooldownSeconds;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bAreCommandsLoaded_MetaData[];
#endif
		static void NewProp_bAreCommandsLoaded_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bAreCommandsLoaded;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacle_Bot_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTentacle_Bot_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Bot_FindCommandByName, "FindCommandByName" }, // 1290946576
		{ &Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature, "OnCommandsChanged__DelegateSignature" }, // 1615403710
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Bot_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Tentacle's chat bot, as the streamer configured it: whether it is on, and\n * every command it answers, kept current.\n *\n * Tentacle sends the whole command list as the session opens, and again whenever\n * the streamer creates, changes or removes a command or switches the bot on or\n * off, so what this holds is never more than a moment old. That is what a game\n * needs to talk about the commands in chat - listing the ones a viewer can use,\n * say - without keeping a copy of the streamer's settings.\n *\n * The list stays as it was while the session is closed, and is replaced by the\n * one Tentacle sends when it opens again.\n */" },
		{ "IncludePath", "Base/Tentacle_Bot.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Tentacle's chat bot, as the streamer configured it: whether it is on, and\nevery command it answers, kept current.\n\nTentacle sends the whole command list as the session opens, and again whenever\nthe streamer creates, changes or removes a command or switches the bot on or\noff, so what this holds is never more than a moment old. That is what a game\nneeds to talk about the commands in chat - listing the ones a viewer can use,\nsay - without keeping a copy of the streamer's settings.\n\nThe list stays as it was while the session is closed, and is replaced by the\none Tentacle sends when it opens again." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_OnCommandsChanged_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/**\n\x09 * Fires whenever the command list changes, including when the first list\n\x09 * arrives. Commands and the rest already hold the new list by the time it\n\x09 * fires. A list Tentacle sends again unchanged, as it does every time the\n\x09 * session opens, does not fire it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Fires whenever the command list changes, including when the first list\narrives. Commands and the rest already hold the new list by the time it\nfires. A list Tentacle sends again unchanged, as it does every time the\nsession opens, does not fire it." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_OnCommandsChanged = { "OnCommandsChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, OnCommandsChanged), Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_OnCommandsChanged_MetaData), Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_OnCommandsChanged_MetaData) }; // 1615403710
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands_Inner = { "Commands", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclBotCommand_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/**\n\x09 * Every command and phrase the streamer configured, enabled or not, ordered\n\x09 * by name, with who may use it, where, how often, what it replies and what\n\x09 * it does.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Every command and phrase the streamer configured, enabled or not, ordered\nby name, with who may use it, where, how often, what it replies and what\nit does." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands = { "Commands", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, Commands), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands_MetaData), Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/** Whether the bot answers in chat at all. When false, no command answers. False until a list arrives. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Whether the bot answers in chat at all. When false, no command answers. False until a list arrives." },
	};
#endif
	void Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled_SetBit(void* Obj)
	{
		((UTentacle_Bot*)Obj)->bIsEnabled = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled = { "bIsEnabled", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_Bot), &Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled_MetaData), Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_CommandPrefix_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/** What a chat message starts with to be read as a command, such as \"!\". Empty until a list arrives. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "What a chat message starts with to be read as a command, such as \"!\". Empty until a list arrives." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_CommandPrefix = { "CommandPrefix", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, CommandPrefix), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_CommandPrefix_MetaData), Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_CommandPrefix_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_GlobalCooldownSeconds_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/** The bot-wide cooldown that spaces out every command, in seconds. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "The bot-wide cooldown that spaces out every command, in seconds." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_GlobalCooldownSeconds = { "GlobalCooldownSeconds", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, GlobalCooldownSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_GlobalCooldownSeconds_MetaData), Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_GlobalCooldownSeconds_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/** Whether Tentacle has sent a command list yet. Until it has, Commands is empty. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Whether Tentacle has sent a command list yet. Until it has, Commands is empty." },
	};
#endif
	void Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded_SetBit(void* Obj)
	{
		((UTentacle_Bot*)Obj)->bAreCommandsLoaded = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded = { "bAreCommandsLoaded", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_Bot), &Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded_MetaData), Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_Bot_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_OnCommandsChanged,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_CommandPrefix,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_GlobalCooldownSeconds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacle_Bot_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Bot>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_Bot_Statics::ClassParams = {
		&UTentacle_Bot::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTentacle_Bot_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_Bot_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTentacle_Bot()
	{
		if (!Z_Registration_Info_UClass_UTentacle_Bot.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Bot.OuterSingleton, Z_Construct_UClass_UTentacle_Bot_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacle_Bot.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTentacle_Bot>()
	{
		return UTentacle_Bot::StaticClass();
	}
	UTentacle_Bot::UTentacle_Bot(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacle_Bot);
	UTentacle_Bot::~UTentacle_Bot() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Bot, UTentacle_Bot::StaticClass, TEXT("UTentacle_Bot"), &Z_Registration_Info_UClass_UTentacle_Bot, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Bot), 130224280U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h_4062612821(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
