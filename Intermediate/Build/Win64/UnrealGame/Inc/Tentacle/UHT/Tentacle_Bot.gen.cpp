// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_Bot.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_Bot() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommand(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FOnCommandsChanged ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Bot.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnCommandsChanged constinit property declarations ********************
// ********** End Delegate FOnCommandsChanged constinit property declarations **********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Bot, nullptr, "OnCommandsChanged__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnCommandsChanged ******************************************************

// ********** Begin Class UTentacle_Bot Function FindCommandByName *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Bot_FindCommandByName_Statics
struct UHT_STATICS
{
	struct Tentacle_Bot_eventFindCommandByName_Parms
	{
		FString Name;
		bool Found;
		bool bCaseSensitive;
		UTclBotCommand* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_Found_SetBit(void* Obj)
	{
		((Tentacle_Bot_eventFindCommandByName_Parms*)Obj)->Found = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static void NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((Tentacle_Bot_eventFindCommandByName_Parms*)Obj)->bCaseSensitive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindCommandByName constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindCommandByName Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Bot_eventFindCommandByName_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Bot_eventFindCommandByName_Parms), &UHT_STATICS::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Bot_eventFindCommandByName_Parms), &UHT_STATICS::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Bot_eventFindCommandByName_Parms, ReturnValue), Z_Construct_UClass_UTclBotCommand, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCaseSensitive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FindCommandByName Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Bot, nullptr, "FindCommandByName", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Bot_eventFindCommandByName_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Bot_eventFindCommandByName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Bot_FindCommandByName(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacle_Bot_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bIsEnabled_SetBit(void* Obj)
	{
		((UTentacle_Bot*)Obj)->bIsEnabled = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEnabled;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CommandPrefix;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GlobalCooldownSeconds;
	static void NewProp_bAreCommandsLoaded_SetBit(void* Obj)
	{
		((UTentacle_Bot*)Obj)->bAreCommandsLoaded = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAreCommandsLoaded;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_Bot constinit property declarations ******************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("FindCommandByName"), .Pointer = &UTentacle_Bot::execFindCommandByName },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Bot_FindCommandByName, "FindCommandByName" }, // 8a53f4f7189a720ad23e8faa51fd7d495dc1ac48
		{ &Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature, "OnCommandsChanged__DelegateSignature" }, // 1ea661f90a0131a41e921c8ee92f826693c86689
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Bot>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacle_Bot Property Definitions ***************************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnCommandsChanged = { "OnCommandsChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, OnCommandsChanged), Z_Construct_UDelegateFunction_UTentacle_Bot_OnCommandsChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCommandsChanged_MetaData), NewProp_OnCommandsChanged_MetaData) }; // 1ea661f90a0131a41e921c8ee92f826693c86689
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Commands_Inner = { "Commands", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclBotCommand, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Commands = { "Commands", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, Commands), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Commands_MetaData), NewProp_Commands_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsEnabled = { "bIsEnabled", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_Bot), &UHT_STATICS::NewProp_bIsEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsEnabled_MetaData), NewProp_bIsEnabled_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CommandPrefix = { "CommandPrefix", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, CommandPrefix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommandPrefix_MetaData), NewProp_CommandPrefix_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GlobalCooldownSeconds = { "GlobalCooldownSeconds", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Bot, GlobalCooldownSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GlobalCooldownSeconds_MetaData), NewProp_GlobalCooldownSeconds_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAreCommandsLoaded = { "bAreCommandsLoaded", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_Bot), &UHT_STATICS::NewProp_bAreCommandsLoaded_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAreCommandsLoaded_MetaData), NewProp_bAreCommandsLoaded_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnCommandsChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Commands_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Commands,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommandPrefix,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GlobalCooldownSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAreCommandsLoaded,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacle_Bot Property Definitions *****************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacle_Bot,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTentacle_Bot_StaticRegisterNativesUTentacle_Bot()
{
	UClass* Class = UTentacle_Bot::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_Bot;
UClass* Z_Construct_UClass_UTentacle_Bot(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacle_Bot;
		if (!Z_Registration_Info_UClass_UTentacle_Bot.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("Tentacle_Bot"),
				Z_Registration_Info_UClass_UTentacle_Bot.InnerSingleton,
				UTentacle_Bot_StaticRegisterNativesUTentacle_Bot,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTentacle_Bot.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Bot.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_Bot.OuterSingleton;
}
#undef UHT_STATICS
UTentacle_Bot::UTentacle_Bot(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_Bot);
UTentacle_Bot::~UTentacle_Bot() {}
// ********** End Class UTentacle_Bot **************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Bot, TEXT("UTentacle_Bot"), &Z_Registration_Info_UClass_UTentacle_Bot, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Bot), 2900889568U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Bot_h__Script_Tentacle_cd8c3b4023e8915bc0c712161fbd6785b68aaab6{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
