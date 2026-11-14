// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventDefinition.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomEventDefinition() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventDefinition();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventDefinition_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclCustomEventDefinition::StaticRegisterNativesUTclCustomEventDefinition()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclCustomEventDefinition);
	UClass* Z_Construct_UClass_UTclCustomEventDefinition_NoRegister()
	{
		return UTclCustomEventDefinition::StaticClass();
	}
	struct Z_Construct_UClass_UTclCustomEventDefinition_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bEnabled_MetaData[];
#endif
		static void NewProp_bEnabled_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnabled;
		static const UECodeGen_Private::FStrPropertyParams NewProp_Triggers_ValueProp;
		static const UECodeGen_Private::FStrPropertyParams NewProp_Triggers_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Triggers_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_Triggers;
		static const UECodeGen_Private::FBytePropertyParams NewProp_ConditionsMode_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ConditionsMode_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_ConditionsMode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bSuppressStreamEvent_MetaData[];
#endif
		static void NewProp_bSuppressStreamEvent_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuppressStreamEvent;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UpdatedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
		static const UECodeGen_Private::FStrPropertyParams NewProp_ChatCommands_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChatCommands_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ChatCommands;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclCustomEventDefinition_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom event definition (the full configuration with triggers). */" },
		{ "DisplayName", "CustomEventDefinition" },
		{ "IncludePath", "Sdk/TclCustomEventDefinition.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
		{ "ToolTip", "Custom event definition (the full configuration with triggers)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Name_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Name_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
#endif
	void Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled_SetBit(void* Obj)
	{
		((UTclCustomEventDefinition*)Obj)->bEnabled = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled = { "bEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomEventDefinition), &Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled_MetaData) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers_ValueProp = { "Triggers", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers_Key_KeyProp = { "Triggers_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers = { "Triggers", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, Triggers), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ConditionsMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ConditionsMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ConditionsMode = { "ConditionsMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, ConditionsMode), Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ConditionsMode_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ConditionsMode_MetaData) }; // 3936592620
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Whether a stream event that fires this custom event is withheld from your\n\x09 * app's stream events, so it arrives only as this custom event. When false,\n\x09 * the stream event arrives as usual, followed by this custom event.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
		{ "ToolTip", "Whether a stream event that fires this custom event is withheld from your\napp's stream events, so it arrives only as this custom event. When false,\nthe stream event arrives as usual, followed by this custom event." },
	};
#endif
	void Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent_SetBit(void* Obj)
	{
		((UTclCustomEventDefinition*)Obj)->bSuppressStreamEvent = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent = { "bSuppressStreamEvent", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomEventDefinition), &Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_CreatedAt_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_CreatedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UpdatedAt_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UpdatedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UserId_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UserId_MetaData) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ChatCommands_Inner = { "ChatCommands", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ChatCommands_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The chat commands that fire this custom event, without the command prefix\n\x09 * (`jump` for `!jump`), in the order its triggers name them. A command counts\n\x09 * when a trigger on a chat message requires the command to be exactly that\n\x09 * word; a condition that only excludes, contains or starts with something is\n\x09 * left out. Listed whether or not the event is enabled.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
		{ "ToolTip", "The chat commands that fire this custom event, without the command prefix\n(`jump` for `!jump`), in the order its triggers name them. A command counts\nwhen a trigger on a chat message requires the command to be exactly that\nword; a condition that only excludes, contains or starts with something is\nleft out. Listed whether or not the event is enabled." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ChatCommands = { "ChatCommands", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, ChatCommands), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ChatCommands_MetaData), Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ChatCommands_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomEventDefinition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ConditionsMode_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ConditionsMode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_CreatedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UpdatedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ChatCommands_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ChatCommands,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclCustomEventDefinition_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventDefinition>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::ClassParams = {
		&UTclCustomEventDefinition::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclCustomEventDefinition_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomEventDefinition_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclCustomEventDefinition()
	{
		if (!Z_Registration_Info_UClass_UTclCustomEventDefinition.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventDefinition.OuterSingleton, Z_Construct_UClass_UTclCustomEventDefinition_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclCustomEventDefinition.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclCustomEventDefinition>()
	{
		return UTclCustomEventDefinition::StaticClass();
	}
	UTclCustomEventDefinition::UTclCustomEventDefinition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomEventDefinition);
	UTclCustomEventDefinition::~UTclCustomEventDefinition() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventDefinition, UTclCustomEventDefinition::StaticClass, TEXT("UTclCustomEventDefinition"), &Z_Registration_Info_UClass_UTclCustomEventDefinition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventDefinition), 2154085413U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h_2180497558(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
