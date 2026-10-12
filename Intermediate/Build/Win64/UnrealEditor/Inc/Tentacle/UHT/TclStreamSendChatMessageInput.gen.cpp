// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamSendChatMessageInput.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamSendChatMessageInput() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamSendChatMessageInput();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamSendChatMessageInput_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclStreamSendChatMessageInput::StaticRegisterNativesUTclStreamSendChatMessageInput()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamSendChatMessageInput);
	UClass* Z_Construct_UClass_UTclStreamSendChatMessageInput_NoRegister()
	{
		return UTclStreamSendChatMessageInput::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsBot_MetaData[];
#endif
		static void NewProp_bIsBot_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBot;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Input for sending a chat message to the connected stream chats.\n\nOmitting `platform` sends to every connected platform. `isBot` (default\nfalse) sends as the bot identity where the platform supports one (Kick);\non Twitch the message is sent from the broadcaster account. `viewerId`\ntargets a viewer by mentioning them (`@name message`) using their\nper-platform name. */" },
		{ "DisplayName", "StreamSendChatMessageInput" },
		{ "IncludePath", "Sdk/TclStreamSendChatMessageInput.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
		{ "ToolTip", "Input for sending a chat message to the connected stream chats.\n\nOmitting `platform` sends to every connected platform. `isBot` (default\nfalse) sends as the bot identity where the platform supports one (Kick);\non Twitch the message is sent from the broadcaster account. `viewerId`\ntargets a viewer by mentioning them (`@name message`) using their\nper-platform name." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamSendChatMessageInput, Message), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Message_MetaData), Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Message_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamSendChatMessageInput, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Platform_MetaData), Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Platform_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
	};
#endif
	void Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot_SetBit(void* Obj)
	{
		((UTclStreamSendChatMessageInput*)Obj)->bIsBot = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot = { "bIsBot", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamSendChatMessageInput), &Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot_MetaData), Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_ViewerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageInput.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamSendChatMessageInput, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_ViewerId_MetaData), Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_ViewerId_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Message,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_Platform,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_bIsBot,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::NewProp_ViewerId,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamSendChatMessageInput>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamSendChatMessageInput()
	{
		if (!Z_Registration_Info_UClass_UTclStreamSendChatMessageInput.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamSendChatMessageInput.OuterSingleton, Z_Construct_UClass_UTclStreamSendChatMessageInput_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamSendChatMessageInput.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamSendChatMessageInput>()
	{
		return UTclStreamSendChatMessageInput::StaticClass();
	}
	UTclStreamSendChatMessageInput::UTclStreamSendChatMessageInput(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamSendChatMessageInput);
	UTclStreamSendChatMessageInput::~UTclStreamSendChatMessageInput() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamSendChatMessageInput, UTclStreamSendChatMessageInput::StaticClass, TEXT("UTclStreamSendChatMessageInput"), &Z_Registration_Info_UClass_UTclStreamSendChatMessageInput, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamSendChatMessageInput), 1087595220U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h_3626661690(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageInput_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
