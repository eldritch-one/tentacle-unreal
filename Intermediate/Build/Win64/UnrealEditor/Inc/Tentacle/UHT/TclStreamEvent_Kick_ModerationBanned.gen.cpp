// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_ModerationBanned.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_ModerationBanned() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclStreamEvent_Kick_ModerationBanned_Metadata::StaticRegisterNativesUTclStreamEvent_Kick_ModerationBanned_Metadata()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Kick_ModerationBanned_Metadata);
	UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_NoRegister()
	{
		return UTclStreamEvent_Kick_ModerationBanned_Metadata::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ExpiresAt;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Kick_ModerationBanned_Metadata" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned_Metadata, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_Reason_MetaData), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_Reason_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned_Metadata, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_CreatedAt_MetaData), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_CreatedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_ExpiresAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_ExpiresAt = { "ExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned_Metadata, ExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_ExpiresAt_MetaData), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_ExpiresAt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_Reason,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_CreatedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::NewProp_ExpiresAt,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ModerationBanned_Metadata>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Kick_ModerationBanned_Metadata>()
	{
		return UTclStreamEvent_Kick_ModerationBanned_Metadata::StaticClass();
	}
	UTclStreamEvent_Kick_ModerationBanned_Metadata::UTclStreamEvent_Kick_ModerationBanned_Metadata(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Kick_ModerationBanned_Metadata);
	UTclStreamEvent_Kick_ModerationBanned_Metadata::~UTclStreamEvent_Kick_ModerationBanned_Metadata() {}
	DEFINE_FUNCTION(UTclStreamEvent_Kick_ModerationBanned::execGetAnywhereEvent)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclStreamEvent_Anywhere_Ban**)Z_Param__Result=P_THIS->GetAnywhereEvent();
		P_NATIVE_END;
	}
	void UTclStreamEvent_Kick_ModerationBanned::StaticRegisterNativesUTclStreamEvent_Kick_ModerationBanned()
	{
		UClass* Class = UTclStreamEvent_Kick_ModerationBanned::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetAnywhereEvent", &UTclStreamEvent_Kick_ModerationBanned::execGetAnywhereEvent },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics
	{
		struct TclStreamEvent_Kick_ModerationBanned_eventGetAnywhereEvent_Parms
		{
			UTclStreamEvent_Anywhere_Ban* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_ModerationBanned_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned, nullptr, "GetAnywhereEvent", nullptr, nullptr, Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ModerationBanned_eventGetAnywhereEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent_Statics::PropPointers) < 2048);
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
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Kick_ModerationBanned);
	UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_NoRegister()
	{
		return UTclStreamEvent_Kick_ModerationBanned::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Moderator_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Moderator;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BannedUser_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_BannedUser;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Metadata_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Metadata;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Kick_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_ModerationBanned_GetAnywhereEvent, "GetAnywhereEvent" }, // 3465022136
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick moderation banned event. */" },
		{ "DisplayName", "StreamEvent_Kick_ModerationBanned" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
		{ "ToolTip", "Kick moderation banned event." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned, Broadcaster), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Broadcaster_MetaData), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Broadcaster_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Moderator_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Moderator = { "Moderator", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned, Moderator), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Moderator_MetaData), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Moderator_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_BannedUser_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_BannedUser = { "BannedUser", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned, BannedUser), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_BannedUser_MetaData), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_BannedUser_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Metadata_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ModerationBanned.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Metadata = { "Metadata", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ModerationBanned, Metadata), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Metadata_MetaData), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Metadata_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Broadcaster,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Moderator,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_BannedUser,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::NewProp_Metadata,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ModerationBanned>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Kick_ModerationBanned>()
	{
		return UTclStreamEvent_Kick_ModerationBanned::StaticClass();
	}
	UTclStreamEvent_Kick_ModerationBanned::UTclStreamEvent_Kick_ModerationBanned(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Kick_ModerationBanned);
	UTclStreamEvent_Kick_ModerationBanned::~UTclStreamEvent_Kick_ModerationBanned() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata, UTclStreamEvent_Kick_ModerationBanned_Metadata::StaticClass, TEXT("UTclStreamEvent_Kick_ModerationBanned_Metadata"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned_Metadata, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ModerationBanned_Metadata), 913706060U) },
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned, UTclStreamEvent_Kick_ModerationBanned::StaticClass, TEXT("UTclStreamEvent_Kick_ModerationBanned"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ModerationBanned, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ModerationBanned), 509645807U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h_3013602229(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ModerationBanned_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
