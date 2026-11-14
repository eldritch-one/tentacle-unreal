// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventDefinition.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomEventDefinition() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventDefinition();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventDefinition_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomEventDefinition ************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomEventDefinition;
UClass* UTclCustomEventDefinition::GetPrivateStaticClass()
{
	using TClass = UTclCustomEventDefinition;
	if (!Z_Registration_Info_UClass_UTclCustomEventDefinition.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclCustomEventDefinition"),
			Z_Registration_Info_UClass_UTclCustomEventDefinition.InnerSingleton,
			StaticRegisterNativesUTclCustomEventDefinition,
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
	return Z_Registration_Info_UClass_UTclCustomEventDefinition.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomEventDefinition_NoRegister()
{
	return UTclCustomEventDefinition::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomEventDefinition_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom event definition (the full configuration with triggers). */" },
		{ "DisplayName", "CustomEventDefinition" },
		{ "IncludePath", "Sdk/TclCustomEventDefinition.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
		{ "ToolTip", "Custom event definition (the full configuration with triggers)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Triggers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConditionsMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSuppressStreamEvent_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Whether a stream event that fires this custom event is withheld from your\n\x09 * app's stream events, so it arrives only as this custom event. When false,\n\x09 * the stream event arrives as usual, followed by this custom event.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
		{ "ToolTip", "Whether a stream event that fires this custom event is withheld from your\napp's stream events, so it arrives only as this custom event. When false,\nthe stream event arrives as usual, followed by this custom event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatCommands_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The chat commands that fire this custom event, without the command prefix\n\x09 * (`jump` for `!jump`), in the order its triggers name them. A command counts\n\x09 * when a trigger on a chat message requires the command to be exactly that\n\x09 * word; a condition that only excludes, contains or starts with something is\n\x09 * left out. Listed whether or not the event is enabled.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventDefinition.h" },
		{ "ToolTip", "The chat commands that fire this custom event, without the command prefix\n(`jump` for `!jump`), in the order its triggers name them. A command counts\nwhen a trigger on a chat message requires the command to be exactly that\nword; a condition that only excludes, contains or starts with something is\nleft out. Listed whether or not the event is enabled." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomEventDefinition constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_bEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnabled;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Triggers_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Triggers_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Triggers;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ConditionsMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ConditionsMode;
	static void NewProp_bSuppressStreamEvent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuppressStreamEvent;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ChatCommands_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ChatCommands;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclCustomEventDefinition constinit property declarations ******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventDefinition>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclCustomEventDefinition_Statics

// ********** Begin Class UTclCustomEventDefinition Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
void Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled_SetBit(void* Obj)
{
	((UTclCustomEventDefinition*)Obj)->bEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled = { "bEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomEventDefinition), &Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnabled_MetaData), NewProp_bEnabled_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers_ValueProp = { "Triggers", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers_Key_KeyProp = { "Triggers_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_Triggers = { "Triggers", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, Triggers), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Triggers_MetaData), NewProp_Triggers_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ConditionsMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ConditionsMode = { "ConditionsMode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, ConditionsMode), Z_Construct_UEnum_Tentacle_ETclCustomEventConditionsMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConditionsMode_MetaData), NewProp_ConditionsMode_MetaData) }; // 819519381
void Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent_SetBit(void* Obj)
{
	((UTclCustomEventDefinition*)Obj)->bSuppressStreamEvent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent = { "bSuppressStreamEvent", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomEventDefinition), &Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_bSuppressStreamEvent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSuppressStreamEvent_MetaData), NewProp_bSuppressStreamEvent_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedAt_MetaData), NewProp_CreatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpdatedAt_MetaData), NewProp_UpdatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ChatCommands_Inner = { "ChatCommands", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclCustomEventDefinition_Statics::NewProp_ChatCommands = { "ChatCommands", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventDefinition, ChatCommands), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatCommands_MetaData), NewProp_ChatCommands_MetaData) };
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
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::PropPointers) < 2048);
// ********** End Class UTclCustomEventDefinition Property Definitions *****************************
UObject* (*const Z_Construct_UClass_UTclCustomEventDefinition_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventDefinition_Statics::DependentSingletons) < 16);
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
void UTclCustomEventDefinition::StaticRegisterNativesUTclCustomEventDefinition()
{
}
UClass* Z_Construct_UClass_UTclCustomEventDefinition()
{
	if (!Z_Registration_Info_UClass_UTclCustomEventDefinition.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventDefinition.OuterSingleton, Z_Construct_UClass_UTclCustomEventDefinition_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomEventDefinition.OuterSingleton;
}
UTclCustomEventDefinition::UTclCustomEventDefinition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomEventDefinition);
UTclCustomEventDefinition::~UTclCustomEventDefinition() {}
// ********** End Class UTclCustomEventDefinition **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventDefinition, UTclCustomEventDefinition::StaticClass, TEXT("UTclCustomEventDefinition"), &Z_Registration_Info_UClass_UTclCustomEventDefinition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventDefinition), 902232657U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h__Script_Tentacle_2497174221{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventDefinition_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
