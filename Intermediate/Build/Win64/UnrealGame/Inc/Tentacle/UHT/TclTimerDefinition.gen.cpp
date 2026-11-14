// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTimerDefinition.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTimerDefinition() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTimerDefinition();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTimerDefinition_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTimerState();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTimerDefinition::StaticRegisterNativesUTclTimerDefinition()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTimerDefinition);
	UClass* Z_Construct_UClass_UTclTimerDefinition_NoRegister()
	{
		return UTclTimerDefinition::StaticClass();
	}
	struct Z_Construct_UClass_UTclTimerDefinition_Statics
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
		static const UECodeGen_Private::FBytePropertyParams NewProp_State_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_State;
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
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTimerDefinition_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTimerDefinition_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A timer the streamer defined in Tentacle: its configuration and whether it is counting down. */" },
		{ "DisplayName", "TimerDefinition" },
		{ "IncludePath", "Sdk/TclTimerDefinition.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "A timer the streamer defined in Tentacle: its configuration and whether it is counting down." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Name_MetaData), Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Name_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_State_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_State_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, State), Z_Construct_UEnum_Tentacle_ETclTimerState, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_State_MetaData), Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_State_MetaData) }; // 1826848893
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the timer starts its next countdown when it fires. A one-shot stops instead. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "Whether the timer starts its next countdown when it fires. A one-shot stops instead." },
	};
#endif
	void Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating_SetBit(void* Obj)
	{
		((UTclTimerDefinition*)Obj)->bRepeating = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating = { "bRepeating", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTimerDefinition), &Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating_MetaData), Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the timer counts down only while the stream is live on a connected platform. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "Whether the timer counts down only while the stream is live on a connected platform." },
	};
#endif
	void Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive_SetBit(void* Obj)
	{
		((UTclTimerDefinition*)Obj)->bOnlyWhileLive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive = { "bOnlyWhileLive", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTimerDefinition), &Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive_MetaData), Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMinSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The shortest countdown, in seconds. Each countdown lasts a random whole\n\x09 * number of seconds from this to the longest countdown; when both are equal,\n\x09 * the interval is fixed.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "The shortest countdown, in seconds. Each countdown lasts a random whole\nnumber of seconds from this to the longest countdown; when both are equal,\nthe interval is fixed." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMinSeconds = { "IntervalMinSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, IntervalMinSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMinSeconds_MetaData), Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMinSeconds_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMaxSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The longest countdown, in seconds. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "The longest countdown, in seconds." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMaxSeconds = { "IntervalMaxSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, IntervalMaxSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMaxSeconds_MetaData), Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMaxSeconds_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_MinChatMessages_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Viewer chat messages that must arrive between two fires; 0 means none. A\n\x09 * timer whose countdown ends short of them waits, and fires on the message\n\x09 * that makes up the number.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "Viewer chat messages that must arrive between two fires; 0 means none. A\ntimer whose countdown ends short of them waits, and fires on the message\nthat makes up the number." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_MinChatMessages = { "MinChatMessages", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, MinChatMessages), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_MinChatMessages_MetaData), Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_MinChatMessages_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTimerDefinition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_State_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_State,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMinSeconds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMaxSeconds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_MinChatMessages,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTimerDefinition_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTimerDefinition>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTimerDefinition_Statics::ClassParams = {
		&UTclTimerDefinition::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTimerDefinition_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTimerDefinition_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTimerDefinition()
	{
		if (!Z_Registration_Info_UClass_UTclTimerDefinition.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTimerDefinition.OuterSingleton, Z_Construct_UClass_UTclTimerDefinition_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTimerDefinition.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTimerDefinition>()
	{
		return UTclTimerDefinition::StaticClass();
	}
	UTclTimerDefinition::UTclTimerDefinition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTimerDefinition);
	UTclTimerDefinition::~UTclTimerDefinition() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTimerDefinition, UTclTimerDefinition::StaticClass, TEXT("UTclTimerDefinition"), &Z_Registration_Info_UClass_UTclTimerDefinition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTimerDefinition), 3695698472U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h_3366110878(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
