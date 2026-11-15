// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommands.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclBotCommands() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommands(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommand(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommands(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclBotCommands **********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclBotCommands_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bBotEnabled_SetBit(void* Obj)
	{
		((UTclBotCommands*)Obj)->bBotEnabled = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bBotEnabled;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CommandPrefix;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GlobalCooldownSeconds;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Commands_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Commands;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclBotCommands constinit property declarations ****************************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommands>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclBotCommands Property Definitions *************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bBotEnabled = { "bBotEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclBotCommands), &UHT_STATICS::NewProp_bBotEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bBotEnabled_MetaData), NewProp_bBotEnabled_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CommandPrefix = { "CommandPrefix", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommands, CommandPrefix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommandPrefix_MetaData), NewProp_CommandPrefix_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GlobalCooldownSeconds = { "GlobalCooldownSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommands, GlobalCooldownSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GlobalCooldownSeconds_MetaData), NewProp_GlobalCooldownSeconds_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Commands_Inner = { "Commands", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclBotCommand, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Commands = { "Commands", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommands, Commands), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Commands_MetaData), NewProp_Commands_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bBotEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CommandPrefix,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GlobalCooldownSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Commands_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Commands,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclBotCommands Property Definitions ***************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclBotCommands,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclBotCommands;
UClass* Z_Construct_UClass_UTclBotCommands(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclBotCommands;
		if (!Z_Registration_Info_UClass_UTclBotCommands.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclBotCommands"),
				Z_Registration_Info_UClass_UTclBotCommands.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclBotCommands.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclBotCommands.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommands.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommands.OuterSingleton;
}
#undef UHT_STATICS
UTclBotCommands::UTclBotCommands(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclBotCommands);
UTclBotCommands::~UTclBotCommands() {}
// ********** End Class UTclBotCommands ************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommands, TEXT("UTclBotCommands"), &Z_Registration_Info_UClass_UTclBotCommands, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommands), 176158893U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommands_h__Script_Tentacle_66af35049fdb7b55764e3838667cacd6dfff52aa{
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
