// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_YouTube_MemberMilestoneChat.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_YouTube_MemberMilestoneChat() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_YouTube_MemberMilestoneChat Function GetAnywhereEvent ****
struct Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_YouTube_MemberMilestoneChat_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_SubscriptionRenewal* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_MemberMilestoneChat.h" },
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_YouTube_MemberMilestoneChat_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat, nullptr, "GetAnywhereEvent", 	Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::TclStreamEvent_YouTube_MemberMilestoneChat_eventGetAnywhereEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::TclStreamEvent_YouTube_MemberMilestoneChat_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_YouTube_MemberMilestoneChat::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_SubscriptionRenewal**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_YouTube_MemberMilestoneChat Function GetAnywhereEvent ******

// ********** Begin Class UTclStreamEvent_YouTube_MemberMilestoneChat ******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat;
UClass* UTclStreamEvent_YouTube_MemberMilestoneChat::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_YouTube_MemberMilestoneChat;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_YouTube_MemberMilestoneChat"),
			Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_YouTube_MemberMilestoneChat,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_NoRegister()
{
	return UTclStreamEvent_YouTube_MemberMilestoneChat::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube membership milestone: a member celebrated how long they have been one. */" },
		{ "DisplayName", "StreamEvent_YouTube_MemberMilestoneChat" },
		{ "IncludePath", "Sdk/TclStreamEvent_YouTube_MemberMilestoneChat.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_MemberMilestoneChat.h" },
		{ "ToolTip", "YouTube membership milestone: a member celebrated how long they have been one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Snippet_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_MemberMilestoneChat.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_YouTube_MemberMilestoneChat constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Snippet;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_YouTube_MemberMilestoneChat constinit property declarations 
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_YouTube_MemberMilestoneChat::execGetAnywhereEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_YouTube_MemberMilestoneChat_GetAnywhereEvent, "GetAnywhereEvent" }, // 3162223074
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_YouTube_MemberMilestoneChat>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics

// ********** Begin Class UTclStreamEvent_YouTube_MemberMilestoneChat Property Definitions *********
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::NewProp_Snippet = { "Snippet", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_MemberMilestoneChat, Snippet), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Snippet_MetaData), NewProp_Snippet_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::NewProp_Snippet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_YouTube_MemberMilestoneChat Property Definitions ***********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_YouTube_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::ClassParams = {
	&UTclStreamEvent_YouTube_MemberMilestoneChat::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_YouTube_MemberMilestoneChat::StaticRegisterNativesUTclStreamEvent_YouTube_MemberMilestoneChat()
{
	UClass* Class = UTclStreamEvent_YouTube_MemberMilestoneChat::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat.OuterSingleton;
}
UTclStreamEvent_YouTube_MemberMilestoneChat::UTclStreamEvent_YouTube_MemberMilestoneChat(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_YouTube_MemberMilestoneChat);
UTclStreamEvent_YouTube_MemberMilestoneChat::~UTclStreamEvent_YouTube_MemberMilestoneChat() {}
// ********** End Class UTclStreamEvent_YouTube_MemberMilestoneChat ********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MemberMilestoneChat_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat, UTclStreamEvent_YouTube_MemberMilestoneChat::StaticClass, TEXT("UTclStreamEvent_YouTube_MemberMilestoneChat"), &Z_Registration_Info_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_YouTube_MemberMilestoneChat), 3660184237U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MemberMilestoneChat_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MemberMilestoneChat_h__Script_Tentacle_1928161972{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MemberMilestoneChat_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_MemberMilestoneChat_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
