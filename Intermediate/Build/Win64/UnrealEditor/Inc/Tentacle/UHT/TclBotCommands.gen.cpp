// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommands.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommands() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommand_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommands();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommands_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclBotCommands **********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBotCommands;
UClass* UTclBotCommands::GetPrivateStaticClass()
{
	using TClass = UTclBotCommands;
	if (!Z_Registration_Info_UClass_UTclBotCommands.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclBotCommands"),
			Z_Registration_Info_UClass_UTclBotCommands.InnerSingleton,
			StaticRegisterNativesUTclBotCommands,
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
	return Z_Registration_Info_UClass_UTclBotCommands.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclBotCommands_NoRegister()
{
	return UTclBotCommands::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclBotCommands_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Every bot command the streamer configured, with the bot-wide settings that\ndecide whether any of them answer. */" },
		{ "DisplayName", "BotCommands" },
		{ "IncludePath", "Sdk/TclBotCommands.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "Every bot command the streamer configured, with the bot-wide settings that\ndecide whether any of them answer." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bBotEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the bot answers in chat at all. When false, no command answers. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "Whether the bot answers in chat at all. When false, no command answers." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommandPrefix_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What a chat message starts with to be read as a command, such as `!`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "What a chat message starts with to be read as a command, such as `!`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GlobalCooldownSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The bot-wide cooldown that spaces out every command, in seconds. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "The bot-wide cooldown that spaces out every command, in seconds." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Commands_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Every command and phrase, enabled or not, ordered by name. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommands.h" },
		{ "ToolTip", "Every command and phrase, enabled or not, ordered by name." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclBotCommands constinit property declarations **************************
	static void NewProp_bBotEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bBotEnabled;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CommandPrefix;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GlobalCooldownSeconds;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Commands_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Commands;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclBotCommands constinit property declarations ****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommands>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclBotCommands_Statics

// ********** Begin Class UTclBotCommands Property Definitions *************************************
void Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled_SetBit(void* Obj)
{
	((UTclBotCommands*)Obj)->bBotEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled = { "bBotEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclBotCommands), &Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bBotEnabled_MetaData), NewProp_bBotEnabled_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_CommandPrefix = { "CommandPrefix", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommands, CommandPrefix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommandPrefix_MetaData), NewProp_CommandPrefix_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_GlobalCooldownSeconds = { "GlobalCooldownSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommands, GlobalCooldownSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GlobalCooldownSeconds_MetaData), NewProp_GlobalCooldownSeconds_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands_Inner = { "Commands", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclBotCommand_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands = { "Commands", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommands, Commands), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Commands_MetaData), NewProp_Commands_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclBotCommands_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_bBotEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_CommandPrefix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_GlobalCooldownSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommands_Statics::NewProp_Commands,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::PropPointers) < 2048);
// ********** End Class UTclBotCommands Property Definitions ***************************************
UObject* (*const Z_Construct_UClass_UTclBotCommands_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommands_Statics::DependentSingletons) < 16);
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
void UTclBotCommands::StaticRegisterNativesUTclBotCommands()
{
}
UClass* Z_Construct_UClass_UTclBotCommands()
{
	if (!Z_Registration_Info_UClass_UTclBotCommands.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommands.OuterSingleton, Z_Construct_UClass_UTclBotCommands_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommands.OuterSingleton;
}
UTclBotCommands::UTclBotCommands(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclBotCommands);
UTclBotCommands::~UTclBotCommands() {}
// ********** End Class UTclBotCommands ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommands, UTclBotCommands::StaticClass, TEXT("UTclBotCommands"), &Z_Registration_Info_UClass_UTclBotCommands, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommands), 675362417U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h__Script_Tentacle_3442836870{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
