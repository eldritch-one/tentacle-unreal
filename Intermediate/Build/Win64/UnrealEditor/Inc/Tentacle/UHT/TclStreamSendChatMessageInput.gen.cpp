// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamSendChatMessageInput.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamSendChatMessageInput() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamSendChatMessageInput();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamSendChatMessageInput_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamSendChatMessageInput *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamSendChatMessageInput;
UClass* UTclStreamSendChatMessageInput::GetPrivateStaticClass()
{
	using TClass = UTclStreamSendChatMessageInput;
	if (!Z_Registration_Info_UClass_UTclStreamSendChatMessageInput.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamSendChatMessageInput"),
			Z_Registration_Info_UClass_UTclStreamSendChatMessageInput.InnerSingleton,
			StaticRegisterNativesUTclStreamSendChatMessageInput,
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
	return Z_Registration_Info_UClass_UTclStreamSendChatMessageInput.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamSendChatMessageInput_NoRegister()
{
	return UTclStreamSendChatMessageInput::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Input for sending a chat message to the connected stream chats.\n\nOmitting `platform` sends to every connected platform. `isBot` (default\nfalse) sends as the bot identity where the platform supports one (Kick);\non Twitch the message is sent from the broadcaster account. `viewerId`\ntargets a viewer by mentioning them (`@name message`) using their\nper-platform name. */" },
		{ "DisplayName", "StreamSendChatMessageInput" },
		{ "IncludePath", "Sdk/TclStreamSendChatMessageInput.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
		{ "ToolTip", "Input for sending a chat message to the connected stream chats.\n\nOmitting `platform` sends to every connected platform. `isBot` (default\nfalse) sends as the bot identity where the platform supports one (Kick);\non Twitch the message is sent from the broadcaster account. `viewerId`\ntargets a viewer by mentioning them (`@name message`) using their\nper-platform name." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsBot_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamSendChatMessageInput constinit property declarations ***********
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static void NewProp_bIsBot_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBot;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamSendChatMessageInput constinit property declarations *************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamSendChatMessageInput>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics

// ********** Begin Class UTclStreamSendChatMessageInput Property Definitions **********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamSendChatMessageInput, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamSendChatMessageInput, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
void Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot_SetBit(void* Obj)
{
	((UTclStreamSendChatMessageInput*)Obj)->bIsBot = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot = { "bIsBot", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamSendChatMessageInput), &Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsBot_MetaData), NewProp_bIsBot_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamSendChatMessageInput, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamSendChatMessageInput Property Definitions ************************
UObject* (*const Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::ClassParams = {
	&UTclStreamSendChatMessageInput::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::Class_MetaDataParams)
};
void UTclStreamSendChatMessageInput::StaticRegisterNativesUTclStreamSendChatMessageInput()
{
}
UClass* Z_Construct_UClass_UTclStreamSendChatMessageInput()
{
	if (!Z_Registration_Info_UClass_UTclStreamSendChatMessageInput.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamSendChatMessageInput.OuterSingleton, Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamSendChatMessageInput.OuterSingleton;
}
UTclStreamSendChatMessageInput::UTclStreamSendChatMessageInput(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamSendChatMessageInput);
UTclStreamSendChatMessageInput::~UTclStreamSendChatMessageInput() {}
// ********** End Class UTclStreamSendChatMessageInput *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamSendChatMessageInput, UTclStreamSendChatMessageInput::StaticClass, TEXT("UTclStreamSendChatMessageInput"), &Z_Registration_Info_UClass_UTclStreamSendChatMessageInput, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamSendChatMessageInput), 3603967062U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h__Script_Tentacle_169143838{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
