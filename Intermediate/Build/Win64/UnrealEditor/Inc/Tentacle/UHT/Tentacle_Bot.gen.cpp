// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_Bot.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_Bot() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommand_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot_NoRegister();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnCommandsChanged ****************************************************
struct Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnCommandsChanged constinit property declarations ********************
// ********** End Delegate FOnCommandsChanged constinit property declarations **********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Bot, nullptr, "OnCommandsChanged__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_Bot::FOnCommandsChanged_DelegateWrapper(const FMulticastScriptDelegate& OnCommandsChanged)
{
	OnCommandsChanged.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnCommandsChanged ******************************************************

// ********** Begin Class UTentacle_Bot Function FindCommandByName *********************************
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
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/**\n\x09 * The command or phrase with this name, without the command prefix. Names\n\x09 * are matched case-insensitively by default; set Case Sensitive if you need\n\x09 * exact matching.\n\x09 */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "The command or phrase with this name, without the command prefix. Names\nare matched case-insensitively by default; set Case Sensitive if you need\nexact matching." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindCommandByName constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_Found_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static void NewProp_bCaseSensitive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindCommandByName constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindCommandByName Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Bot_eventFindCommandByName_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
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
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::PropPointers) < 2048);
// ********** End Function FindCommandByName Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_Bot, nullptr, "FindCommandByName", 	Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::Tentacle_Bot_eventFindCommandByName_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics::Function_MetaDataParams)},  };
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
// ********** End Class UTentacle_Bot Function FindCommandByName ***********************************

// ********** Begin Class UTentacle_Bot ************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_Bot;
UClass* UTentacle_Bot::GetPrivateStaticClass()
{
	using TClass = UTentacle_Bot;
	if (!Z_Registration_Info_UClass_UTentacle_Bot.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("Tentacle_Bot"),
			Z_Registration_Info_UClass_UTentacle_Bot.InnerSingleton,
			StaticRegisterNativesUTentacle_Bot,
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
	return Z_Registration_Info_UClass_UTentacle_Bot.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacle_Bot_NoRegister()
{
	return UTentacle_Bot::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacle_Bot_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Tentacle's chat bot, as the streamer configured it: whether it is on, and\n * every command it answers, kept current.\n *\n * Tentacle sends the whole command list as the session opens, and again whenever\n * the streamer creates, changes or removes a command or switches the bot on or\n * off, so what this holds is never more than a moment old. That is what a game\n * needs to talk about the commands in chat - listing the ones a viewer can use,\n * say - without keeping a copy of the streamer's settings.\n *\n * The list stays as it was while the session is closed, and is replaced by the\n * one Tentacle sends when it opens again.\n */" },
		{ "IncludePath", "Base/Tentacle_Bot.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Tentacle's chat bot, as the streamer configured it: whether it is on, and\nevery command it answers, kept current.\n\nTentacle sends the whole command list as the session opens, and again whenever\nthe streamer creates, changes or removes a command or switches the bot on or\noff, so what this holds is never more than a moment old. That is what a game\nneeds to talk about the commands in chat - listing the ones a viewer can use,\nsay - without keeping a copy of the streamer's settings.\n\nThe list stays as it was while the session is closed, and is replaced by the\none Tentacle sends when it opens again." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnCommandsChanged_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/**\n\x09 * Fires whenever the command list changes, including when the first list\n\x09 * arrives. Commands and the rest already hold the new list by the time it\n\x09 * fires. A list Tentacle sends again unchanged, as it does every time the\n\x09 * session opens, does not fire it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Fires whenever the command list changes, including when the first list\narrives. Commands and the rest already hold the new list by the time it\nfires. A list Tentacle sends again unchanged, as it does every time the\nsession opens, does not fire it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Commands_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/**\n\x09 * Every command and phrase the streamer configured, enabled or not, ordered\n\x09 * by name, with who may use it, where, how often, what it replies and what\n\x09 * it does.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Every command and phrase the streamer configured, enabled or not, ordered\nby name, with who may use it, where, how often, what it replies and what\nit does." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsEnabled_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/** Whether the bot answers in chat at all. When false, no command answers. False until a list arrives. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Whether the bot answers in chat at all. When false, no command answers. False until a list arrives." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommandPrefix_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/** What a chat message starts with to be read as a command, such as \"!\". Empty until a list arrives. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "What a chat message starts with to be read as a command, such as \"!\". Empty until a list arrives." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GlobalCooldownSeconds_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/** The bot-wide cooldown that spaces out every command, in seconds. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "The bot-wide cooldown that spaces out every command, in seconds." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAreCommandsLoaded_MetaData[] = {
		{ "Category", "Tentacle|Bot" },
		{ "Comment", "/** Whether Tentacle has sent a command list yet. Until it has, Commands is empty. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
		{ "ToolTip", "Whether Tentacle has sent a command list yet. Until it has, Commands is empty." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_Bot constinit property declarations ****************************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCommandsChanged;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Commands_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Commands;
	static void NewProp_bIsEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEnabled;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CommandPrefix;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GlobalCooldownSeconds;
	static void NewProp_bAreCommandsLoaded_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAreCommandsLoaded;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_Bot constinit property declarations ******************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("FindCommandByName"), .Pointer = &UTentacle_Bot::execFindCommandByName },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Bot_FindCommandByName, "FindCommandByName" }, // 3714601926
		{ &Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature, "OnCommandsChanged__DelegateSignature" }, // 2190903010
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Bot>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacle_Bot_Statics

// ********** Begin Class UTentacle_Bot Property Definitions ***************************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_OnCommandsChanged = { "OnCommandsChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, OnCommandsChanged), Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCommandsChanged_MetaData), NewProp_OnCommandsChanged_MetaData) }; // 2190903010
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands_Inner = { "Commands", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclBotCommand_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands = { "Commands", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, Commands), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Commands_MetaData), NewProp_Commands_MetaData) };
void Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled_SetBit(void* Obj)
{
	((UTentacle_Bot*)Obj)->bIsEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled = { "bIsEnabled", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_Bot), &Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsEnabled_MetaData), NewProp_bIsEnabled_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_CommandPrefix = { "CommandPrefix", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, CommandPrefix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommandPrefix_MetaData), NewProp_CommandPrefix_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_GlobalCooldownSeconds = { "GlobalCooldownSeconds", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, GlobalCooldownSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GlobalCooldownSeconds_MetaData), NewProp_GlobalCooldownSeconds_MetaData) };
void Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded_SetBit(void* Obj)
{
	((UTentacle_Bot*)Obj)->bAreCommandsLoaded = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded = { "bAreCommandsLoaded", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_Bot), &Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAreCommandsLoaded_MetaData), NewProp_bAreCommandsLoaded_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_Bot_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_OnCommandsChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_Commands,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bIsEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_CommandPrefix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_GlobalCooldownSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Bot_Statics::NewProp_bAreCommandsLoaded,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::PropPointers) < 2048);
// ********** End Class UTentacle_Bot Property Definitions *****************************************
UObject* (*const Z_Construct_UClass_UTentacle_Bot_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Bot_Statics::DependentSingletons) < 16);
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
void UTentacle_Bot::StaticRegisterNativesUTentacle_Bot()
{
	UClass* Class = UTentacle_Bot::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTentacle_Bot_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTentacle_Bot()
{
	if (!Z_Registration_Info_UClass_UTentacle_Bot.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Bot.OuterSingleton, Z_Construct_UClass_UTentacle_Bot_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_Bot.OuterSingleton;
}
UTentacle_Bot::UTentacle_Bot(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_Bot);
UTentacle_Bot::~UTentacle_Bot() {}
// ********** End Class UTentacle_Bot **************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Bot, UTentacle_Bot::StaticClass, TEXT("UTentacle_Bot"), &Z_Registration_Info_UClass_UTentacle_Bot, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Bot), 2507531735U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h__Script_Tentacle_2215062031{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
