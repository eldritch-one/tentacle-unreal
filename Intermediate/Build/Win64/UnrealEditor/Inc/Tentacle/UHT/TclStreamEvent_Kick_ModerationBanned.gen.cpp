// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_ModerationBanned.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_ModerationBanned() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Kick_ModerationBanned_Metadata ***************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata;
UClass* UTclStreamEvent_Kick_ModerationBanned_Metadata::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_ModerationBanned_Metadata;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_ModerationBanned_Metadata"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_ModerationBanned_Metadata,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_NoRegister()
{
	return UTclStreamEvent_Kick_ModerationBanned_Metadata::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Kick_ModerationBanned_Metadata" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_ModerationBanned_Metadata constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ExpiresAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_ModerationBanned_Metadata constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ModerationBanned_Metadata>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics

// ********** Begin Class UTclStreamEvent_Kick_ModerationBanned_Metadata Property Definitions ******
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned_Metadata, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned_Metadata, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedAt_MetaData), NewProp_CreatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_ExpiresAt = { "ExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned_Metadata, ExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresAt_MetaData), NewProp_ExpiresAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_Reason,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_CreatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_ExpiresAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_ModerationBanned_Metadata Property Definitions ********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::ClassParams = {
	&UTclStreamEvent_Kick_ModerationBanned_Metadata::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_ModerationBanned_Metadata::StaticRegisterNativesUTclStreamEvent_Kick_ModerationBanned_Metadata()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata.OuterSingleton;
}
UTclStreamEvent_Kick_ModerationBanned_Metadata::UTclStreamEvent_Kick_ModerationBanned_Metadata(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_ModerationBanned_Metadata);
UTclStreamEvent_Kick_ModerationBanned_Metadata::~UTclStreamEvent_Kick_ModerationBanned_Metadata() {}
// ********** End Class UTclStreamEvent_Kick_ModerationBanned_Metadata *****************************

// ********** Begin Class UTclStreamEvent_Kick_ModerationBanned Function GetAnywhereEvent **********
struct Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_Kick_ModerationBanned_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_Ban* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_ModerationBanned_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned, nullptr, "GetAnywhereEvent", 	Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ModerationBanned_eventGetAnywhereEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ModerationBanned_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Kick_ModerationBanned::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_Ban**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_ModerationBanned Function GetAnywhereEvent ************

// ********** Begin Class UTclStreamEvent_Kick_ModerationBanned ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned;
UClass* UTclStreamEvent_Kick_ModerationBanned::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_ModerationBanned;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_ModerationBanned"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_ModerationBanned,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_NoRegister()
{
	return UTclStreamEvent_Kick_ModerationBanned::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick moderation banned event. */" },
		{ "DisplayName", "StreamEvent_Kick_ModerationBanned" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
		{ "ToolTip", "Kick moderation banned event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Moderator_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BannedUser_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Metadata_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_ModerationBanned constinit property declarations ****
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Moderator;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BannedUser;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Metadata;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_ModerationBanned constinit property declarations ******
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Kick_ModerationBanned::execGetAnywhereEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent, "GetAnywhereEvent" }, // 2800393393
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ModerationBanned>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics

// ********** Begin Class UTclStreamEvent_Kick_ModerationBanned Property Definitions ***************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned, Broadcaster), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Moderator = { "Moderator", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned, Moderator), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Moderator_MetaData), NewProp_Moderator_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_BannedUser = { "BannedUser", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned, BannedUser), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BannedUser_MetaData), NewProp_BannedUser_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Metadata = { "Metadata", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned, Metadata), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Metadata_MetaData), NewProp_Metadata_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Moderator,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_BannedUser,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Metadata,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_ModerationBanned Property Definitions *****************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::ClassParams = {
	&UTclStreamEvent_Kick_ModerationBanned::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_ModerationBanned::StaticRegisterNativesUTclStreamEvent_Kick_ModerationBanned()
{
	UClass* Class = UTclStreamEvent_Kick_ModerationBanned::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned.OuterSingleton;
}
UTclStreamEvent_Kick_ModerationBanned::UTclStreamEvent_Kick_ModerationBanned(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_ModerationBanned);
UTclStreamEvent_Kick_ModerationBanned::~UTclStreamEvent_Kick_ModerationBanned() {}
// ********** End Class UTclStreamEvent_Kick_ModerationBanned **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata, UTclStreamEvent_Kick_ModerationBanned_Metadata::StaticClass, TEXT("UTclStreamEvent_Kick_ModerationBanned_Metadata"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ModerationBanned_Metadata), 2847731225U) },
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned, UTclStreamEvent_Kick_ModerationBanned::StaticClass, TEXT("UTclStreamEvent_Kick_ModerationBanned"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ModerationBanned), 2391272334U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h__Script_Tentacle_1409650786{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
