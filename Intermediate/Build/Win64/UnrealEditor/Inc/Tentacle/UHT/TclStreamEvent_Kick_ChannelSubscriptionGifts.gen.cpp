// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_ChannelSubscriptionGifts.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_ChannelSubscriptionGifts() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionGifts Function GetAnywhereEvent **
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics
struct UHT_STATICS
{
	struct TclStreamEvent_Kick_ChannelSubscriptionGifts_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_SubscriptionGift* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionGifts.h" },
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_ChannelSubscriptionGifts_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts, nullptr, "GetAnywhereEvent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStreamEvent_Kick_ChannelSubscriptionGifts_eventGetAnywhereEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStreamEvent_Kick_ChannelSubscriptionGifts_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStreamEvent_Kick_ChannelSubscriptionGifts::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_SubscriptionGift**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionGifts Function GetAnywhereEvent ****

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionGifts ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick channel subscription gifts event. */" },
		{ "DisplayName", "StreamEvent_Kick_ChannelSubscriptionGifts" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ChannelSubscriptionGifts.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionGifts.h" },
		{ "ToolTip", "Kick channel subscription gifts event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionGifts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Gifter_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionGifts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Giftees_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionGifts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionGifts.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionGifts constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Gifter;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Giftees_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Giftees;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ExpiresAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionGifts constinit property declarations 
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Kick_ChannelSubscriptionGifts::execGetAnywhereEvent },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent, "GetAnywhereEvent" }, // 69115c1d922a89f5d7e064ea33d1cbe05f731eb9
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ChannelSubscriptionGifts>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionGifts Property Definitions *******
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionGifts, Broadcaster), Z_Construct_UClass_UTclKickUser, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Gifter = { "Gifter", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionGifts, Gifter), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Gifter_MetaData), NewProp_Gifter_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Giftees_Inner = { "Giftees", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclKickUser, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Giftees = { "Giftees", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionGifts, Giftees), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Giftees_MetaData), NewProp_Giftees_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ExpiresAt = { "ExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionGifts, ExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresAt_MetaData), NewProp_ExpiresAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Gifter,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Giftees_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Giftees,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ExpiresAt,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionGifts Property Definitions *********
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts,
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
static void UTclStreamEvent_Kick_ChannelSubscriptionGifts_StaticRegisterNativesUTclStreamEvent_Kick_ChannelSubscriptionGifts()
{
	UClass* Class = UTclStreamEvent_Kick_ChannelSubscriptionGifts::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts;
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Kick_ChannelSubscriptionGifts;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Kick_ChannelSubscriptionGifts"),
				Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.InnerSingleton,
				UTclStreamEvent_Kick_ChannelSubscriptionGifts_StaticRegisterNativesUTclStreamEvent_Kick_ChannelSubscriptionGifts,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Kick_ChannelSubscriptionGifts::UTclStreamEvent_Kick_ChannelSubscriptionGifts(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_ChannelSubscriptionGifts);
UTclStreamEvent_Kick_ChannelSubscriptionGifts::~UTclStreamEvent_Kick_ChannelSubscriptionGifts() {}
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionGifts ******************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionGifts_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts, TEXT("UTclStreamEvent_Kick_ChannelSubscriptionGifts"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ChannelSubscriptionGifts), 2506151753U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionGifts_h__Script_Tentacle_ffc15eace050d21187afcfd3416eef6f3a9d8554{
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
