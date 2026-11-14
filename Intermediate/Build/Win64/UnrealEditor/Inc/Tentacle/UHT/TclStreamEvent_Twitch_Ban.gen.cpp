// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_Ban.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_Ban() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Ban();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_Ban Function GetAnywhereEvent *********************
struct Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_Twitch_Ban_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_Ban* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Twitch_Ban_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Ban, nullptr, "GetAnywhereEvent", 	Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_Ban_eventGetAnywhereEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_Ban_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Twitch_Ban::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_Ban**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Twitch_Ban Function GetAnywhereEvent ***********************

// ********** Begin Class UTclStreamEvent_Twitch_Ban ***********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Ban;
UClass* UTclStreamEvent_Twitch_Ban::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_Ban;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Ban.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_Ban"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Ban.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_Ban,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Ban.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_NoRegister()
{
	return UTclStreamEvent_Twitch_Ban::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch ban event. */" },
		{ "DisplayName", "StreamEvent_Twitch_Ban" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_Ban.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
		{ "ToolTip", "Twitch ban event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModeratorUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModeratorUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModeratorUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BannedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EndsAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsPermanent_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_Ban.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_Ban constinit property declarations ***************
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModeratorUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModeratorUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModeratorUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BannedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EndsAt;
	static void NewProp_bIsPermanent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsPermanent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_Ban constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Twitch_Ban::execGetAnywhereEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Twitch_Ban_GetAnywhereEvent, "GetAnywhereEvent" }, // 2612050258
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_Ban>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics

// ********** Begin Class UTclStreamEvent_Twitch_Ban Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserLogin_MetaData), NewProp_UserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserName_MetaData), NewProp_UserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_ModeratorUserId = { "ModeratorUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, ModeratorUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModeratorUserId_MetaData), NewProp_ModeratorUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_ModeratorUserLogin = { "ModeratorUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, ModeratorUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModeratorUserLogin_MetaData), NewProp_ModeratorUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_ModeratorUserName = { "ModeratorUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, ModeratorUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModeratorUserName_MetaData), NewProp_ModeratorUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_BannedAt = { "BannedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, BannedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BannedAt_MetaData), NewProp_BannedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_EndsAt = { "EndsAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_Ban, EndsAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EndsAt_MetaData), NewProp_EndsAt_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_bIsPermanent_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_Ban*)Obj)->bIsPermanent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_bIsPermanent = { "bIsPermanent", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_Ban), &Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_bIsPermanent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsPermanent_MetaData), NewProp_bIsPermanent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_UserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_UserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_ModeratorUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_ModeratorUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_ModeratorUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_Reason,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_BannedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_EndsAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::NewProp_bIsPermanent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_Ban Property Definitions ****************************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_Ban::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_Ban::StaticRegisterNativesUTclStreamEvent_Twitch_Ban()
{
	UClass* Class = UTclStreamEvent_Twitch_Ban::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Ban()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Ban.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Ban.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Ban.OuterSingleton;
}
UTclStreamEvent_Twitch_Ban::UTclStreamEvent_Twitch_Ban(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_Ban);
UTclStreamEvent_Twitch_Ban::~UTclStreamEvent_Twitch_Ban() {}
// ********** End Class UTclStreamEvent_Twitch_Ban *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Ban_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_Ban, UTclStreamEvent_Twitch_Ban::StaticClass, TEXT("UTclStreamEvent_Twitch_Ban"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_Ban, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_Ban), 2142266129U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Ban_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Ban_h__Script_Tentacle_3656308839{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Ban_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_Ban_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
