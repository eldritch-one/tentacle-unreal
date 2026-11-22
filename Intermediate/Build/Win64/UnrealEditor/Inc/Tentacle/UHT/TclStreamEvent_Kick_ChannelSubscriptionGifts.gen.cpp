// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_ChannelSubscriptionGifts.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_ChannelSubscriptionGifts() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionGifts Function GetAnywhereEvent **
struct Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_Kick_ChannelSubscriptionGifts_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_SubscriptionGift* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_ChannelSubscriptionGifts_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts, nullptr, "GetAnywhereEvent", 	Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ChannelSubscriptionGifts_eventGetAnywhereEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ChannelSubscriptionGifts_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Kick_ChannelSubscriptionGifts::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_SubscriptionGift**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionGifts Function GetAnywhereEvent ****

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionGifts ****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts;
UClass* UTclStreamEvent_Kick_ChannelSubscriptionGifts::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_ChannelSubscriptionGifts;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_ChannelSubscriptionGifts"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_ChannelSubscriptionGifts,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_NoRegister()
{
	return UTclStreamEvent_Kick_ChannelSubscriptionGifts::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionGifts_GetAnywhereEvent, "GetAnywhereEvent" }, // 2429588412
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ChannelSubscriptionGifts>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionGifts Property Definitions *******
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionGifts, Broadcaster), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_Gifter = { "Gifter", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionGifts, Gifter), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Gifter_MetaData), NewProp_Gifter_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_Giftees_Inner = { "Giftees", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_Giftees = { "Giftees", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionGifts, Giftees), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Giftees_MetaData), NewProp_Giftees_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_ExpiresAt = { "ExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionGifts, ExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresAt_MetaData), NewProp_ExpiresAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_Gifter,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_Giftees_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_Giftees,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::NewProp_ExpiresAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionGifts Property Definitions *********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::ClassParams = {
	&UTclStreamEvent_Kick_ChannelSubscriptionGifts::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_ChannelSubscriptionGifts::StaticRegisterNativesUTclStreamEvent_Kick_ChannelSubscriptionGifts()
{
	UClass* Class = UTclStreamEvent_Kick_ChannelSubscriptionGifts::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts.OuterSingleton;
}
UTclStreamEvent_Kick_ChannelSubscriptionGifts::UTclStreamEvent_Kick_ChannelSubscriptionGifts(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_ChannelSubscriptionGifts);
UTclStreamEvent_Kick_ChannelSubscriptionGifts::~UTclStreamEvent_Kick_ChannelSubscriptionGifts() {}
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionGifts ******************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionGifts_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts, UTclStreamEvent_Kick_ChannelSubscriptionGifts::StaticClass, TEXT("UTclStreamEvent_Kick_ChannelSubscriptionGifts"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ChannelSubscriptionGifts), 1804103357U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionGifts_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionGifts_h__Script_Tentacle_2611881071{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionGifts_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionGifts_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
