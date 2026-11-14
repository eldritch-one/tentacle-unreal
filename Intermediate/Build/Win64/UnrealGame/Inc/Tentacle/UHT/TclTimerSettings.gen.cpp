// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/TclTimerSettings.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTimerSettings() {}
// Cross Module References
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclTimerSettings();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TclTimerSettings;
class UScriptStruct* FTclTimerSettings::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TclTimerSettings.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TclTimerSettings.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclTimerSettings, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclTimerSettings"));
	}
	return Z_Registration_Info_UScriptStruct_TclTimerSettings.OuterSingleton;
}
template<> TENTACLE_API UScriptStruct* StaticStruct<FTclTimerSettings>()
{
	return FTclTimerSettings::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FTclTimerSettings_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bRepeating_MetaData[];
#endif
		static void NewProp_bRepeating_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bRepeating;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bOnlyWhileLive_MetaData[];
#endif
		static void NewProp_bOnlyWhileLive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bOnlyWhileLive;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_IntervalMinSeconds_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_IntervalMinSeconds;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_IntervalMaxSeconds_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_IntervalMaxSeconds;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MinChatMessages_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_MinChatMessages;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTimerSettings_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * How a timer runs, for Create Timer and Update Timer on the Timers component.\n * Every setting is sent, so one left alone takes its default.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "How a timer runs, for Create Timer and Update Timer on the Timers component.\nEvery setting is sent, so one left alone takes its default." },
	};
#endif
	void* Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclTimerSettings>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** The timer's name, unique among the timers. On an update, empty keeps the timer's own name. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "The timer's name, unique among the timers. On an update, empty keeps the timer's own name." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTimerSettings, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_Name_MetaData), Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_Name_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** Whether it starts its countdown again after it fires, rather than stopping. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "Whether it starts its countdown again after it fires, rather than stopping." },
	};
#endif
	void Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating_SetBit(void* Obj)
	{
		((FTclTimerSettings*)Obj)->bRepeating = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating = { "bRepeating", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTclTimerSettings), &Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating_MetaData), Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "Comment", "/** Whether it counts down only while the stream is live on a connected platform. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "Whether it counts down only while the stream is live on a connected platform." },
	};
#endif
	void Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive_SetBit(void* Obj)
	{
		((FTclTimerSettings*)Obj)->bOnlyWhileLive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive = { "bOnlyWhileLive", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTclTimerSettings), &Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive_MetaData), Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMinSeconds_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "ClampMax", "86400" },
		{ "ClampMin", "1" },
		{ "Comment", "/**\n\x09 * The shortest countdown, in seconds, from 1 to 86400. Each countdown's\n\x09 * length is drawn from the range; equal ends make it fixed.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "The shortest countdown, in seconds, from 1 to 86400. Each countdown's\nlength is drawn from the range; equal ends make it fixed." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMinSeconds = { "IntervalMinSeconds", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTimerSettings, IntervalMinSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMinSeconds_MetaData), Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMinSeconds_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMaxSeconds_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "ClampMax", "86400" },
		{ "ClampMin", "1" },
		{ "Comment", "/** The longest countdown, in seconds, from 1 to 86400. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "The longest countdown, in seconds, from 1 to 86400." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMaxSeconds = { "IntervalMaxSeconds", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTimerSettings, IntervalMaxSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMaxSeconds_MetaData), Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMaxSeconds_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_MinChatMessages_MetaData[] = {
		{ "Category", "Tentacle|Timers" },
		{ "ClampMax", "1000" },
		{ "ClampMin", "0" },
		{ "Comment", "/** How many viewer chat messages must come between two fires, up to 1000. */" },
		{ "ModuleRelativePath", "Public/Base/TclTimerSettings.h" },
		{ "ToolTip", "How many viewer chat messages must come between two fires, up to 1000." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_MinChatMessages = { "MinChatMessages", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTimerSettings, MinChatMessages), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_MinChatMessages_MetaData), Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_MinChatMessages_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclTimerSettings_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bRepeating,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_bOnlyWhileLive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMinSeconds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_IntervalMaxSeconds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewProp_MinChatMessages,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclTimerSettings_Statics::ReturnStructParams = {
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTimerSettings_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FTclTimerSettings()
	{
		if (!Z_Registration_Info_UScriptStruct_TclTimerSettings.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TclTimerSettings.InnerSingleton, Z_Construct_UScriptStruct_FTclTimerSettings_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_TclTimerSettings.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h_Statics::ScriptStructInfo[] = {
		{ FTclTimerSettings::StaticStruct, Z_Construct_UScriptStruct_FTclTimerSettings_Statics::NewStructOps, TEXT("TclTimerSettings"), &Z_Registration_Info_UScriptStruct_TclTimerSettings, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclTimerSettings), 3272069868U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h_762917400(TEXT("/Script/Tentacle"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclTimerSettings_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
