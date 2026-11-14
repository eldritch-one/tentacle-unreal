// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTimerDefinition.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTimerDefinition() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerDefinition();
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerDefinition_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTimerState();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTimerDefinition ******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTimerDefinition;
UClass* UTclTimerDefinition::GetPrivateStaticClass()
{
	using TClass = UTclTimerDefinition;
	if (!Z_Registration_Info_UClass_UTclTimerDefinition.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTimerDefinition"),
			Z_Registration_Info_UClass_UTclTimerDefinition.InnerSingleton,
			StaticRegisterNativesUTclTimerDefinition,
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
	return Z_Registration_Info_UClass_UTclTimerDefinition.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTimerDefinition_NoRegister()
{
	return UTclTimerDefinition::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTimerDefinition_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A timer the streamer defined in Tentacle: its configuration and whether it is counting down. */" },
		{ "DisplayName", "TimerDefinition" },
		{ "IncludePath", "Sdk/TclTimerDefinition.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "A timer the streamer defined in Tentacle: its configuration and whether it is counting down." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRepeating_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the timer starts its next countdown when it fires. A one-shot stops instead. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "Whether the timer starts its next countdown when it fires. A one-shot stops instead." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOnlyWhileLive_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the timer counts down only while the stream is live on a connected platform. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "Whether the timer counts down only while the stream is live on a connected platform." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IntervalMinSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The shortest countdown, in seconds. Each countdown lasts a random whole\n\x09 * number of seconds from this to the longest countdown; when both are equal,\n\x09 * the interval is fixed.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "The shortest countdown, in seconds. Each countdown lasts a random whole\nnumber of seconds from this to the longest countdown; when both are equal,\nthe interval is fixed." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IntervalMaxSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The longest countdown, in seconds. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "The longest countdown, in seconds." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinChatMessages_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Viewer chat messages that must arrive between two fires; 0 means none. A\n\x09 * timer whose countdown ends short of them waits, and fires on the message\n\x09 * that makes up the number.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTimerDefinition.h" },
		{ "ToolTip", "Viewer chat messages that must arrive between two fires; 0 means none. A\ntimer whose countdown ends short of them waits, and fires on the message\nthat makes up the number." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTimerDefinition constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FBytePropertyParams NewProp_State_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_State;
	static void NewProp_bRepeating_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRepeating;
	static void NewProp_bOnlyWhileLive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOnlyWhileLive;
	static const UECodeGen_Private::FIntPropertyParams NewProp_IntervalMinSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_IntervalMaxSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinChatMessages;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTimerDefinition constinit property declarations ************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTimerDefinition>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTimerDefinition_Statics

// ********** Begin Class UTclTimerDefinition Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_State_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, State), Z_Construct_UEnum_Tentacle_ETclTimerState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 362349911
void Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating_SetBit(void* Obj)
{
	((UTclTimerDefinition*)Obj)->bRepeating = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating = { "bRepeating", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTimerDefinition), &Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bRepeating_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRepeating_MetaData), NewProp_bRepeating_MetaData) };
void Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive_SetBit(void* Obj)
{
	((UTclTimerDefinition*)Obj)->bOnlyWhileLive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive = { "bOnlyWhileLive", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTimerDefinition), &Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_bOnlyWhileLive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOnlyWhileLive_MetaData), NewProp_bOnlyWhileLive_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMinSeconds = { "IntervalMinSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, IntervalMinSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntervalMinSeconds_MetaData), NewProp_IntervalMinSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_IntervalMaxSeconds = { "IntervalMaxSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, IntervalMaxSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntervalMaxSeconds_MetaData), NewProp_IntervalMaxSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTimerDefinition_Statics::NewProp_MinChatMessages = { "MinChatMessages", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, MinChatMessages), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinChatMessages_MetaData), NewProp_MinChatMessages_MetaData) };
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
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::PropPointers) < 2048);
// ********** End Class UTclTimerDefinition Property Definitions ***********************************
UObject* (*const Z_Construct_UClass_UTclTimerDefinition_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTimerDefinition_Statics::DependentSingletons) < 16);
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
void UTclTimerDefinition::StaticRegisterNativesUTclTimerDefinition()
{
}
UClass* Z_Construct_UClass_UTclTimerDefinition()
{
	if (!Z_Registration_Info_UClass_UTclTimerDefinition.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTimerDefinition.OuterSingleton, Z_Construct_UClass_UTclTimerDefinition_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTimerDefinition.OuterSingleton;
}
UTclTimerDefinition::UTclTimerDefinition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTimerDefinition);
UTclTimerDefinition::~UTclTimerDefinition() {}
// ********** End Class UTclTimerDefinition ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTimerDefinition, UTclTimerDefinition::StaticClass, TEXT("UTclTimerDefinition"), &Z_Registration_Info_UClass_UTclTimerDefinition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTimerDefinition), 214605388U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h__Script_Tentacle_77741000{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
