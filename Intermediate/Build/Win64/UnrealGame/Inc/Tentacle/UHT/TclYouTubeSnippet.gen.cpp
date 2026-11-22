// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSnippet() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeSnippet *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeSnippet_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bHasDisplayContent_SetBit(void* Obj)
	{
		((UTclYouTubeSnippet*)Obj)->bHasDisplayContent = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasDisplayContent;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeSnippet constinit property declarations *************************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeSnippet Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_LiveChatId = { "LiveChatId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, LiveChatId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LiveChatId_MetaData), NewProp_LiveChatId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AuthorChannelId = { "AuthorChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, AuthorChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AuthorChannelId_MetaData), NewProp_AuthorChannelId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PublishedAt = { "PublishedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, PublishedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PublishedAt_MetaData), NewProp_PublishedAt_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bHasDisplayContent = { "bHasDisplayContent", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeSnippet), &UHT_STATICS::NewProp_bHasDisplayContent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHasDisplayContent_MetaData), NewProp_bHasDisplayContent_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DisplayMessage = { "DisplayMessage", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSnippet, DisplayMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayMessage_MetaData), NewProp_DisplayMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LiveChatId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AuthorChannelId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PublishedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bHasDisplayContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayMessage,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeSnippet Property Definitions ************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeSnippet,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSnippet;
UClass* Z_Construct_UClass_UTclYouTubeSnippet(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeSnippet;
		if (!Z_Registration_Info_UClass_UTclYouTubeSnippet.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeSnippet"),
				Z_Registration_Info_UClass_UTclYouTubeSnippet.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclYouTubeSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSnippet.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSnippet.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeSnippet::UTclYouTubeSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSnippet);
UTclYouTubeSnippet::~UTclYouTubeSnippet() {}
// ********** End Class UTclYouTubeSnippet *********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSnippet, TEXT("UTclYouTubeSnippet"), &Z_Registration_Info_UClass_UTclYouTubeSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSnippet), 1119320611U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSnippet_h__Script_Tentacle_aefdaff619f5b762813893bcf7accd3b6ea0c8fa{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
