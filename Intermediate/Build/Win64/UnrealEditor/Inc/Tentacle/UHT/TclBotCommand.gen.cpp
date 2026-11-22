// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommand.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommand() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommand();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommand_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandPermission();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclBotCommand ***********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBotCommand;
UClass* UTclBotCommand::GetPrivateStaticClass()
{
	using TClass = UTclBotCommand;
	if (!Z_Registration_Info_UClass_UTclBotCommand.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclBotCommand"),
			Z_Registration_Info_UClass_UTclBotCommand.InnerSingleton,
			StaticRegisterNativesUTclBotCommand,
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
	return Z_Registration_Info_UClass_UTclBotCommand.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclBotCommand_NoRegister()
{
	return UTclBotCommand::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclBotCommand_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** One bot command as the streamer configured it: what triggers it, who may use\nit and where, how often, and what it does. */" },
		{ "DisplayName", "BotCommand" },
		{ "IncludePath", "Sdk/TclBotCommand.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
		{ "ToolTip", "One bot command as the streamer configured it: what triggers it, who may use\nit and where, how often, and what it does." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The command without its prefix (for example `dice` for a `!dice` command), or the phrase for a phrase trigger. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
		{ "ToolTip", "The command without its prefix (for example `dice` for a `!dice` command), or the phrase for a phrase trigger." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TriggerType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Description_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the streamer wrote the command is for, or `null` when they wrote nothing. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
		{ "ToolTip", "What the streamer wrote the command is for, or `null` when they wrote nothing." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResponseTemplate_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * What the bot replies with, template variables such as `{user}` and\n\x09 * `{commands}` still in it, or `null` for a command that only acts.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
		{ "ToolTip", "What the bot replies with, template variables such as `{user}` and\n`{commands}` still in it, or `null` for a command that only acts." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Actions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Permission_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platforms_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The platforms the command answers on. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
		{ "ToolTip", "The platforms the command answers on." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserCooldownSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How long one viewer waits before using the command again, in seconds. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
		{ "ToolTip", "How long one viewer waits before using the command again, in seconds." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GlobalCooldownSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How long everyone waits before the command answers again, in seconds. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
		{ "ToolTip", "How long everyone waits before the command answers again, in seconds." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIgnoreFirstTimeChatters_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Meant to ignore a viewer chatting in the channel for the first time. It\n\x09 * has no effect yet: Tentacle does not tell first-time chatters apart, so\n\x09 * the bot answers them like anyone else.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
		{ "ToolTip", "Meant to ignore a viewer chatting in the channel for the first time. It\nhas no effect yet: Tentacle does not tell first-time chatters apart, so\nthe bot answers them like anyone else." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinAccountAgeDays_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How old a viewer's account must be to use the command, in days. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommand.h" },
		{ "ToolTip", "How old a viewer's account must be to use the command, in days." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclBotCommand constinit property declarations ***************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FBytePropertyParams NewProp_TriggerType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_TriggerType;
	static void NewProp_bEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnabled;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Description;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ResponseTemplate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Actions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Actions;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Permission_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Permission;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platforms_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platforms_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Platforms;
	static const UECodeGen_Private::FIntPropertyParams NewProp_UserCooldownSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GlobalCooldownSeconds;
	static void NewProp_bIgnoreFirstTimeChatters_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIgnoreFirstTimeChatters;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinAccountAgeDays;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclBotCommand constinit property declarations *****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommand>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclBotCommand_Statics

// ********** Begin Class UTclBotCommand Property Definitions **************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_TriggerType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_TriggerType = { "TriggerType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, TriggerType), Z_Construct_UEnum_Tentacle_ETclBotCommandTriggerType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TriggerType_MetaData), NewProp_TriggerType_MetaData) }; // 229714355
void Z_Construct_UClass_UTclBotCommand_Statics::NewProp_bEnabled_SetBit(void* Obj)
{
	((UTclBotCommand*)Obj)->bEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_bEnabled = { "bEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclBotCommand), &Z_Construct_UClass_UTclBotCommand_Statics::NewProp_bEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnabled_MetaData), NewProp_bEnabled_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Description = { "Description", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, Description), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Description_MetaData), NewProp_Description_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_ResponseTemplate = { "ResponseTemplate", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, ResponseTemplate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResponseTemplate_MetaData), NewProp_ResponseTemplate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Actions_Inner = { "Actions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclBotCommandAction_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Actions = { "Actions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, Actions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Actions_MetaData), NewProp_Actions_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Permission_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Permission = { "Permission", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, Permission), Z_Construct_UEnum_Tentacle_ETclBotCommandPermission, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Permission_MetaData), NewProp_Permission_MetaData) }; // 2402909410
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Platforms_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Platforms_Inner = { "Platforms", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 2218283217
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Platforms = { "Platforms", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, Platforms), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platforms_MetaData), NewProp_Platforms_MetaData) }; // 2218283217
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_UserCooldownSeconds = { "UserCooldownSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, UserCooldownSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserCooldownSeconds_MetaData), NewProp_UserCooldownSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_GlobalCooldownSeconds = { "GlobalCooldownSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, GlobalCooldownSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GlobalCooldownSeconds_MetaData), NewProp_GlobalCooldownSeconds_MetaData) };
void Z_Construct_UClass_UTclBotCommand_Statics::NewProp_bIgnoreFirstTimeChatters_SetBit(void* Obj)
{
	((UTclBotCommand*)Obj)->bIgnoreFirstTimeChatters = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_bIgnoreFirstTimeChatters = { "bIgnoreFirstTimeChatters", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclBotCommand), &Z_Construct_UClass_UTclBotCommand_Statics::NewProp_bIgnoreFirstTimeChatters_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIgnoreFirstTimeChatters_MetaData), NewProp_bIgnoreFirstTimeChatters_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclBotCommand_Statics::NewProp_MinAccountAgeDays = { "MinAccountAgeDays", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommand, MinAccountAgeDays), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinAccountAgeDays_MetaData), NewProp_MinAccountAgeDays_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclBotCommand_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_TriggerType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_TriggerType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_bEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Description,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_ResponseTemplate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Actions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Actions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Permission_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Permission,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Platforms_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Platforms_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_Platforms,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_UserCooldownSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_GlobalCooldownSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_bIgnoreFirstTimeChatters,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommand_Statics::NewProp_MinAccountAgeDays,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommand_Statics::PropPointers) < 2048);
// ********** End Class UTclBotCommand Property Definitions ****************************************
UObject* (*const Z_Construct_UClass_UTclBotCommand_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommand_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommand_Statics::ClassParams = {
	&UTclBotCommand::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclBotCommand_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommand_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommand_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommand_Statics::Class_MetaDataParams)
};
void UTclBotCommand::StaticRegisterNativesUTclBotCommand()
{
}
UClass* Z_Construct_UClass_UTclBotCommand()
{
	if (!Z_Registration_Info_UClass_UTclBotCommand.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommand.OuterSingleton, Z_Construct_UClass_UTclBotCommand_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommand.OuterSingleton;
}
UTclBotCommand::UTclBotCommand(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclBotCommand);
UTclBotCommand::~UTclBotCommand() {}
// ********** End Class UTclBotCommand *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommand_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommand, UTclBotCommand::StaticClass, TEXT("UTclBotCommand"), &Z_Registration_Info_UClass_UTclBotCommand, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommand), 1190071111U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommand_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommand_h__Script_Tentacle_3116967803{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommand_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommand_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
