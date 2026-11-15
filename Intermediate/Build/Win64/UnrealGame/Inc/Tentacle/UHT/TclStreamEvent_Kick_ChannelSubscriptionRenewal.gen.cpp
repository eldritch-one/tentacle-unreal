// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_ChannelSubscriptionRenewal.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_ChannelSubscriptionRenewal() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionRenewal Function GetAnywhereEvent 
struct Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_Kick_ChannelSubscriptionRenewal_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_SubscriptionRenewal* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionRenewal.h" },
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_ChannelSubscriptionRenewal_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal, nullptr, "GetAnywhereEvent", 	Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ChannelSubscriptionRenewal_eventGetAnywhereEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ChannelSubscriptionRenewal_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Kick_ChannelSubscriptionRenewal::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_SubscriptionRenewal**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionRenewal Function GetAnywhereEvent **

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionRenewal **************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal;
UClass* UTclStreamEvent_Kick_ChannelSubscriptionRenewal::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_ChannelSubscriptionRenewal;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_ChannelSubscriptionRenewal"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_ChannelSubscriptionRenewal,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_NoRegister()
{
	return UTclStreamEvent_Kick_ChannelSubscriptionRenewal::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick channel subscription renewal event. */" },
		{ "DisplayName", "StreamEvent_Kick_ChannelSubscriptionRenewal" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ChannelSubscriptionRenewal.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionRenewal.h" },
		{ "ToolTip", "Kick channel subscription renewal event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionRenewal.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Subscriber_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionRenewal.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Duration_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionRenewal.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelSubscriptionRenewal.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionRenewal constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Subscriber;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Duration;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ExpiresAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionRenewal constinit property declarations 
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Kick_ChannelSubscriptionRenewal::execGetAnywhereEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_GetAnywhereEvent, "GetAnywhereEvent" }, // 1177016042
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ChannelSubscriptionRenewal>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics

// ********** Begin Class UTclStreamEvent_Kick_ChannelSubscriptionRenewal Property Definitions *****
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionRenewal, Broadcaster), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::NewProp_Subscriber = { "Subscriber", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionRenewal, Subscriber), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Subscriber_MetaData), NewProp_Subscriber_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::NewProp_Duration = { "Duration", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionRenewal, Duration), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Duration_MetaData), NewProp_Duration_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::NewProp_ExpiresAt = { "ExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelSubscriptionRenewal, ExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresAt_MetaData), NewProp_ExpiresAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::NewProp_Subscriber,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::NewProp_Duration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::NewProp_ExpiresAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionRenewal Property Definitions *******
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::ClassParams = {
	&UTclStreamEvent_Kick_ChannelSubscriptionRenewal::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_ChannelSubscriptionRenewal::StaticRegisterNativesUTclStreamEvent_Kick_ChannelSubscriptionRenewal()
{
	UClass* Class = UTclStreamEvent_Kick_ChannelSubscriptionRenewal::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal.OuterSingleton;
}
UTclStreamEvent_Kick_ChannelSubscriptionRenewal::UTclStreamEvent_Kick_ChannelSubscriptionRenewal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_ChannelSubscriptionRenewal);
UTclStreamEvent_Kick_ChannelSubscriptionRenewal::~UTclStreamEvent_Kick_ChannelSubscriptionRenewal() {}
// ********** End Class UTclStreamEvent_Kick_ChannelSubscriptionRenewal ****************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionRenewal_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal, UTclStreamEvent_Kick_ChannelSubscriptionRenewal::StaticClass, TEXT("UTclStreamEvent_Kick_ChannelSubscriptionRenewal"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ChannelSubscriptionRenewal), 1997783087U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionRenewal_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionRenewal_h__Script_Tentacle_1341548199{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionRenewal_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelSubscriptionRenewal_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
