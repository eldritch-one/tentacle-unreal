// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSnippet() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeSnippet *******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSnippet;
UClass* UTclYouTubeSnippet::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeSnippet;
	if (!Z_Registration_Info_UClass_UTclYouTubeSnippet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeSnippet"),
			Z_Registration_Info_UClass_UTclYouTubeSnippet.InnerSingleton,
			StaticRegisterNativesUTclYouTubeSnippet,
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
	return Z_Registration_Info_UClass_UTclYouTubeSnippet.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeSnippet_NoRegister()
{
	return UTclYouTubeSnippet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** What every YouTube chat message's `snippet` carries. */" },
		{ "DisplayName", "YouTubeSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
		{ "ToolTip", "What every YouTube chat message's `snippet` carries." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LiveChatId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AuthorChannelId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The channel id of whoever sent it. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
		{ "ToolTip", "The channel id of whoever sent it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PublishedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bHasDisplayContent_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the message has text for the chat to show (`displayMessage`). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
		{ "ToolTip", "Whether the message has text for the chat to show (`displayMessage`)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayMessage_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The text YouTube shows for the message, when it has any. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSnippet.h" },
		{ "ToolTip", "The text YouTube shows for the message, when it has any." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeSnippet constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_LiveChatId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AuthorChannelId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PublishedAt;
	static void NewProp_bHasDisplayContent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasDisplayContent;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeSnippet constinit property declarations *************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeSnippet_Statics

// ********** Begin Class UTclYouTubeSnippet Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_LiveChatId = { "LiveChatId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, LiveChatId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LiveChatId_MetaData), NewProp_LiveChatId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_AuthorChannelId = { "AuthorChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, AuthorChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AuthorChannelId_MetaData), NewProp_AuthorChannelId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_PublishedAt = { "PublishedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, PublishedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PublishedAt_MetaData), NewProp_PublishedAt_MetaData) };
void Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent_SetBit(void* Obj)
{
	((UTclYouTubeSnippet*)Obj)->bHasDisplayContent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent = { "bHasDisplayContent", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeSnippet), &Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHasDisplayContent_MetaData), NewProp_bHasDisplayContent_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_DisplayMessage = { "DisplayMessage", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, DisplayMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayMessage_MetaData), NewProp_DisplayMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_LiveChatId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_AuthorChannelId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_PublishedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_bHasDisplayContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSnippet_Statics::NewProp_DisplayMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeSnippet Property Definitions ************************************
UObject* (*const Z_Construct_UClass_UTclYouTubeSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSnippet_Statics::ClassParams = {
	&UTclYouTubeSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSnippet_Statics::Class_MetaDataParams)
};
void UTclYouTubeSnippet::StaticRegisterNativesUTclYouTubeSnippet()
{
}
UClass* Z_Construct_UClass_UTclYouTubeSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSnippet.OuterSingleton;
}
UTclYouTubeSnippet::UTclYouTubeSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSnippet);
UTclYouTubeSnippet::~UTclYouTubeSnippet() {}
// ********** End Class UTclYouTubeSnippet *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSnippet, UTclYouTubeSnippet::StaticClass, TEXT("UTclYouTubeSnippet"), &Z_Registration_Info_UClass_UTclYouTubeSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSnippet), 4038146502U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h__Script_Tentacle_4016133476{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
