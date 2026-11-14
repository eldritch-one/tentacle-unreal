// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclTimerSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTimerSettings() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclTimerSettings();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FTclTimerSettings *************************************************
struct Z_Construct_UScriptStruct_FTclTimerSettings_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FTclTimerSettings); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTclTimerSettings); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * How a timer runs, for Create Timer and Update Timer on the Timers component.\n * Every setting is sent, so one left alone takes its default.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "How a timer runs, for Create Timer and Update Timer on the Timers component.\nEvery setting is sent, so one left alone takes its default." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** The timer's name, unique among the timers. On an update, empty keeps the timer's own name. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "The timer's name, unique among the timers. On an update, empty keeps the timer's own name." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRepeating_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** Whether it starts its countdown again after it fires, rather than stopping. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "Whether it starts its countdown again after it fires, rather than stopping." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOnlyWhileLive_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** Whether it counts down only while the stream is live on a connected platform. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "Whether it counts down only while the stream is live on a connected platform." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IntervalMinSeconds_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "ClampMax", "86400" },
		{ "ClampMin", "1" },
		{ "Comment", "/**\n\x09 * The shortest countdown, in seconds, from 1 to 86400. Each countdown's\n\x09 * length is drawn from the range; equal ends make it fixed.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "The shortest countdown, in seconds, from 1 to 86400. Each countdown's\nlength is drawn from the range; equal ends make it fixed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IntervalMaxSeconds_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "ClampMax", "86400" },
		{ "ClampMin", "1" },
		{ "Comment", "/** The longest countdown, in seconds, from 1 to 86400. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "The longest countdown, in seconds, from 1 to 86400." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinChatMessages_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "ClampMax", "1000" },
		{ "ClampMin", "0" },
		{ "Comment", "/** How many viewer chat messages must come between two fires, up to 1000. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "How many viewer chat messages must come between two fires, up to 1000." },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTclTimerSettings constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_bRepeating_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRepeating;
	static void NewProp_bOnlyWhileLive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOnlyWhileLive;
	static const UECodeGen_Private::FIntPropertyParams NewProp_IntervalMinSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_IntervalMaxSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinChatMessages;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTclTimerSettings constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclTimerSettings>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FTclTimerSettings_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTclTimerSettings;
class UScriptStruct* FTclTimerSettings::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTclTimerSettings.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTclTimerSettings.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclTimerSettings, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclTimerSettings"));
	}
	return Z_Registration_Info_UScriptStruct_FTclTimerSettings.OuterSingleton;
	}

// ********** Begin ScriptStruct FTclTimerSettings Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTimerSettings, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
void Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating_SetBit(void* Obj)
{
	((FTclTimerSettings*)Obj)->bRepeating = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating = { "bRepeating", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTclTimerSettings), &Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRepeating_MetaData), NewProp_bRepeating_MetaData) };
void Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive_SetBit(void* Obj)
{
	((FTclTimerSettings*)Obj)->bOnlyWhileLive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive = { "bOnlyWhileLive", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTclTimerSettings), &Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOnlyWhileLive_MetaData), NewProp_bOnlyWhileLive_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMinSeconds = { "IntervalMinSeconds", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTimerSettings, IntervalMinSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntervalMinSeconds_MetaData), NewProp_IntervalMinSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMaxSeconds = { "IntervalMaxSeconds", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTimerSettings, IntervalMaxSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntervalMaxSeconds_MetaData), NewProp_IntervalMaxSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_MinChatMessages = { "MinChatMessages", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTimerSettings, MinChatMessages), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinChatMessages_MetaData), NewProp_MinChatMessages_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclTimerSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMinSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMaxSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_MinChatMessages,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FTclTimerSettings Property Definitions ******************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	&NewStructOps,
	"TclTimerSettings",
	Z_Construct_UScriptStruct_FTclTimerSettings_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::PropPointers),
	sizeof(FTclTimerSettings),
	alignof(FTclTimerSettings),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTclTimerSettings_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTclTimerSettings()
{
	if (!Z_Registration_Info_UScriptStruct_FTclTimerSettings.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTclTimerSettings.InnerSingleton, Z_Construct_UScriptStruct_FTclTimerSettings_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTclTimerSettings.InnerSingleton);
}
// ********** End ScriptStruct FTclTimerSettings ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h__Script_Tentacle_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTclTimerSettings::StaticStruct, Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewStructOps, TEXT("TclTimerSettings"),&Z_Registration_Info_UScriptStruct_FTclTimerSettings, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclTimerSettings), 754400311U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h__Script_Tentacle_79638070{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h__Script_Tentacle_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h__Script_Tentacle_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
