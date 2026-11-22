// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_KicksGifted.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_KicksGifted() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclKickSimpleUser(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted_Gift ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Kick_KicksGifted_Gift" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Amount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The gift's worth, in Kicks. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "The gift's worth, in Kicks." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the sender wrote with it, or an empty string. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "What the sender wrote with it, or an empty string." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PinnedTimeSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How long the gift stays pinned in chat, in seconds. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "How long the gift stays pinned in chat, in seconds." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted_Gift constinit property declarations ****
	static const UECodeGen_Private::FIntPropertyParams NewProp_Amount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tier;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PinnedTimeSeconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_KicksGifted_Gift constinit property declarations ******
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_KicksGifted_Gift>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted_Gift Property Definitions ***************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Amount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Amount_MetaData), NewProp_Amount_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_PinnedTimeSeconds = { "PinnedTimeSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, PinnedTimeSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PinnedTimeSeconds_MetaData), NewProp_PinnedTimeSeconds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Amount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tier,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PinnedTimeSeconds,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_KicksGifted_Gift Property Definitions *****************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift;
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Kick_KicksGifted_Gift;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Kick_KicksGifted_Gift"),
				Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Kick_KicksGifted_Gift::UTclStreamEvent_Kick_KicksGifted_Gift(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_KicksGifted_Gift);
UTclStreamEvent_Kick_KicksGifted_Gift::~UTclStreamEvent_Kick_KicksGifted_Gift() {}
// ********** End Class UTclStreamEvent_Kick_KicksGifted_Gift **************************************

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted Function GetAnywhereEvent ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics
struct UHT_STATICS
{
	struct TclStreamEvent_Kick_KicksGifted_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_Donation* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAnywhereEvent constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAnywhereEvent constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAnywhereEvent Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_KicksGifted_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted, nullptr, "GetAnywhereEvent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStreamEvent_Kick_KicksGifted_eventGetAnywhereEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStreamEvent_Kick_KicksGifted_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStreamEvent_Kick_KicksGifted::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_Donation**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_KicksGifted Function GetAnywhereEvent *****************

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick Kicks gifted event (a viewer sent the streamer Kicks, Kick's own currency). */" },
		{ "DisplayName", "StreamEvent_Kick_KicksGifted" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "Kick Kicks gifted event (a viewer sent the streamer Kicks, Kick's own currency)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sender_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Gift_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Sender;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Gift;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_KicksGifted constinit property declarations ***********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Kick_KicksGifted::execGetAnywhereEvent },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent, "GetAnywhereEvent" }, // dabfc32261015dfbcce2a1dafcde33ec32a76760
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_KicksGifted>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted, Broadcaster), Z_Construct_UClass_UTclKickSimpleUser, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Sender = { "Sender", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted, Sender), Z_Construct_UClass_UTclKickSimpleUser, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sender_MetaData), NewProp_Sender_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Gift = { "Gift", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted, Gift), Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Gift_MetaData), NewProp_Gift_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Sender,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Gift,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_KicksGifted Property Definitions **********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclStreamEvent_Kick_KicksGifted_StaticRegisterNativesUTclStreamEvent_Kick_KicksGifted()
{
	UClass* Class = UTclStreamEvent_Kick_KicksGifted::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted;
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Kick_KicksGifted;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Kick_KicksGifted"),
				Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.InnerSingleton,
				UTclStreamEvent_Kick_KicksGifted_StaticRegisterNativesUTclStreamEvent_Kick_KicksGifted,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Kick_KicksGifted::UTclStreamEvent_Kick_KicksGifted(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_KicksGifted);
UTclStreamEvent_Kick_KicksGifted::~UTclStreamEvent_Kick_KicksGifted() {}
// ********** End Class UTclStreamEvent_Kick_KicksGifted *******************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_KicksGifted_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift, TEXT("UTclStreamEvent_Kick_KicksGifted_Gift"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_KicksGifted_Gift), 2307612471U) },
		{ Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted, TEXT("UTclStreamEvent_Kick_KicksGifted"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_KicksGifted), 900882293U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_KicksGifted_h__Script_Tentacle_32920c626e3caf8dfdb469bc2884a43f6b92d2e5{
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
