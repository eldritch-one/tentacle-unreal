// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_WhisperMessage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_WhisperMessage() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_WhisperMessage_Whisper ****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper;
UClass* UTclStreamEvent_Twitch_WhisperMessage_Whisper::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_WhisperMessage_Whisper;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_WhisperMessage_Whisper"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_WhisperMessage_Whisper,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_NoRegister()
{
	return UTclStreamEvent_Twitch_WhisperMessage_Whisper::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_WhisperMessage_Whisper" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_WhisperMessage_Whisper constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_WhisperMessage_Whisper constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_WhisperMessage_Whisper>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics

// ********** Begin Class UTclStreamEvent_Twitch_WhisperMessage_Whisper Property Definitions *******
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_WhisperMessage_Whisper, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::NewProp_Text,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_WhisperMessage_Whisper Property Definitions *********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_WhisperMessage_Whisper::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_WhisperMessage_Whisper::StaticRegisterNativesUTclStreamEvent_Twitch_WhisperMessage_Whisper()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper.OuterSingleton;
}
UTclStreamEvent_Twitch_WhisperMessage_Whisper::UTclStreamEvent_Twitch_WhisperMessage_Whisper(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_WhisperMessage_Whisper);
UTclStreamEvent_Twitch_WhisperMessage_Whisper::~UTclStreamEvent_Twitch_WhisperMessage_Whisper() {}
// ********** End Class UTclStreamEvent_Twitch_WhisperMessage_Whisper ******************************

// ********** Begin Class UTclStreamEvent_Twitch_WhisperMessage ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage;
UClass* UTclStreamEvent_Twitch_WhisperMessage::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_WhisperMessage;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_WhisperMessage"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_WhisperMessage,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_NoRegister()
{
	return UTclStreamEvent_Twitch_WhisperMessage::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch whisper message event. */" },
		{ "DisplayName", "StreamEvent_Twitch_WhisperMessage" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
		{ "ToolTip", "Twitch whisper message event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FromUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FromUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FromUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WhisperId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Whisper_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_WhisperMessage.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_WhisperMessage constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_FromUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FromUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FromUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_WhisperId;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Whisper;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_WhisperMessage constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_WhisperMessage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics

// ********** Begin Class UTclStreamEvent_Twitch_WhisperMessage Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_FromUserId = { "FromUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_WhisperMessage, FromUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FromUserId_MetaData), NewProp_FromUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_FromUserLogin = { "FromUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_WhisperMessage, FromUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FromUserLogin_MetaData), NewProp_FromUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_FromUserName = { "FromUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_WhisperMessage, FromUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FromUserName_MetaData), NewProp_FromUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_ToUserId = { "ToUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_WhisperMessage, ToUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToUserId_MetaData), NewProp_ToUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_ToUserLogin = { "ToUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_WhisperMessage, ToUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToUserLogin_MetaData), NewProp_ToUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_ToUserName = { "ToUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_WhisperMessage, ToUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToUserName_MetaData), NewProp_ToUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_WhisperId = { "WhisperId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_WhisperMessage, WhisperId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WhisperId_MetaData), NewProp_WhisperId_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_Whisper = { "Whisper", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_WhisperMessage, Whisper), Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Whisper_MetaData), NewProp_Whisper_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_FromUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_FromUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_FromUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_ToUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_ToUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_ToUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_WhisperId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::NewProp_Whisper,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_WhisperMessage Property Definitions *****************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_WhisperMessage::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_WhisperMessage::StaticRegisterNativesUTclStreamEvent_Twitch_WhisperMessage()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage.OuterSingleton;
}
UTclStreamEvent_Twitch_WhisperMessage::UTclStreamEvent_Twitch_WhisperMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_WhisperMessage);
UTclStreamEvent_Twitch_WhisperMessage::~UTclStreamEvent_Twitch_WhisperMessage() {}
// ********** End Class UTclStreamEvent_Twitch_WhisperMessage **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_WhisperMessage_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper, UTclStreamEvent_Twitch_WhisperMessage_Whisper::StaticClass, TEXT("UTclStreamEvent_Twitch_WhisperMessage_Whisper"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage_Whisper, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_WhisperMessage_Whisper), 1115655503U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_WhisperMessage, UTclStreamEvent_Twitch_WhisperMessage::StaticClass, TEXT("UTclStreamEvent_Twitch_WhisperMessage"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_WhisperMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_WhisperMessage), 1045468376U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_WhisperMessage_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_WhisperMessage_h__Script_Tentacle_3179308707{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_WhisperMessage_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_WhisperMessage_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
