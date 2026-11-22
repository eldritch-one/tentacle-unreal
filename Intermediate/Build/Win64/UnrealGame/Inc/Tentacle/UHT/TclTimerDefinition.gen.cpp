// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTimerDefinition.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTimerDefinition() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTimerState(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerDefinition(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerDefinition(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTimerDefinition ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTimerDefinition_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bRepeating_SetBit(void* Obj)
	{
		((UTclTimerDefinition*)Obj)->bRepeating = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRepeating;
	static void NewProp_bOnlyWhileLive_SetBit(void* Obj)
	{
		((UTclTimerDefinition*)Obj)->bOnlyWhileLive = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOnlyWhileLive;
	static const UECodeGen_Private::FIntPropertyParams NewProp_IntervalMinSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_IntervalMaxSeconds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinChatMessages;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTimerDefinition constinit property declarations ************************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTimerDefinition>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTimerDefinition Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_State_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, State), Z_Construct_UEnum_Tentacle_ETclTimerState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // f8d48990f5fa185c335083d11b5fb074f7e653b3
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bRepeating = { "bRepeating", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTimerDefinition), &UHT_STATICS::NewProp_bRepeating_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRepeating_MetaData), NewProp_bRepeating_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOnlyWhileLive = { "bOnlyWhileLive", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTimerDefinition), &UHT_STATICS::NewProp_bOnlyWhileLive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOnlyWhileLive_MetaData), NewProp_bOnlyWhileLive_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_IntervalMinSeconds = { "IntervalMinSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, IntervalMinSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntervalMinSeconds_MetaData), NewProp_IntervalMinSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_IntervalMaxSeconds = { "IntervalMaxSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, IntervalMaxSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntervalMaxSeconds_MetaData), NewProp_IntervalMaxSeconds_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MinChatMessages = { "MinChatMessages", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTimerDefinition, MinChatMessages), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinChatMessages_MetaData), NewProp_MinChatMessages_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bRepeating,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOnlyWhileLive,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IntervalMinSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IntervalMaxSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MinChatMessages,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTimerDefinition Property Definitions ***********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTimerDefinition,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTimerDefinition;
UClass* Z_Construct_UClass_UTclTimerDefinition(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTimerDefinition;
		if (!Z_Registration_Info_UClass_UTclTimerDefinition.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTimerDefinition"),
				Z_Registration_Info_UClass_UTclTimerDefinition.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclTimerDefinition.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTimerDefinition.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTimerDefinition.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTimerDefinition.OuterSingleton;
}
#undef UHT_STATICS
UTclTimerDefinition::UTclTimerDefinition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTimerDefinition);
UTclTimerDefinition::~UTclTimerDefinition() {}
// ********** End Class UTclTimerDefinition ********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTimerDefinition, TEXT("UTclTimerDefinition"), &Z_Registration_Info_UClass_UTclTimerDefinition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTimerDefinition), 4013072334U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTimerDefinition_h__Script_Tentacle_2e912764fde240abcfa8d44ab1a2e188cd9b674c{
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
