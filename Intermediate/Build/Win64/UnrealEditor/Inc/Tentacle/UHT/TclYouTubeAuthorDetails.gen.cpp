// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeAuthorDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeAuthorDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeAuthorDetails *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Who sent a YouTube chat message, as YouTube describes them in the channel's chat. */" },
		{ "DisplayName", "YouTubeAuthorDetails" },
		{ "IncludePath", "Sdk/TclYouTubeAuthorDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Who sent a YouTube chat message, as YouTube describes them in the channel's chat." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Their YouTube channel id: YouTube names every user by their channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Their YouTube channel id: YouTube names every user by their channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProfileImageUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether YouTube has verified the channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Whether YouTube has verified the channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatOwner_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether they own the chat: the streamer. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Whether they own the chat: the streamer." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatSponsor_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether they are a member of the channel (YouTube's API calls members sponsors). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Whether they are a member of the channel (YouTube's API calls members sponsors)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatModerator_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeAuthorDetails constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelUrl;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProfileImageUrl;
	static void NewProp_bIsVerified_SetBit(void* Obj)
	{
		((UTclYouTubeAuthorDetails*)Obj)->bIsVerified = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVerified;
	static void NewProp_bIsChatOwner_SetBit(void* Obj)
	{
		((UTclYouTubeAuthorDetails*)Obj)->bIsChatOwner = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatOwner;
	static void NewProp_bIsChatSponsor_SetBit(void* Obj)
	{
		((UTclYouTubeAuthorDetails*)Obj)->bIsChatSponsor = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatSponsor;
	static void NewProp_bIsChatModerator_SetBit(void* Obj)
	{
		((UTclYouTubeAuthorDetails*)Obj)->bIsChatModerator = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatModerator;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeAuthorDetails constinit property declarations *******************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeAuthorDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeAuthorDetails Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ChannelId = { "ChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, ChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelId_MetaData), NewProp_ChannelId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ChannelUrl = { "ChannelUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, ChannelUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelUrl_MetaData), NewProp_ChannelUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ProfileImageUrl = { "ProfileImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, ProfileImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfileImageUrl_MetaData), NewProp_ProfileImageUrl_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsVerified = { "bIsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &UHT_STATICS::NewProp_bIsVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsVerified_MetaData), NewProp_bIsVerified_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsChatOwner = { "bIsChatOwner", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &UHT_STATICS::NewProp_bIsChatOwner_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsChatOwner_MetaData), NewProp_bIsChatOwner_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsChatSponsor = { "bIsChatSponsor", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &UHT_STATICS::NewProp_bIsChatSponsor_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsChatSponsor_MetaData), NewProp_bIsChatSponsor_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsChatModerator = { "bIsChatModerator", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &UHT_STATICS::NewProp_bIsChatModerator_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsChatModerator_MetaData), NewProp_bIsChatModerator_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChannelId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChannelUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ProfileImageUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsVerified,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsChatOwner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsChatSponsor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsChatModerator,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeAuthorDetails Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeAuthorDetails,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeAuthorDetails;
UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeAuthorDetails;
		if (!Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeAuthorDetails"),
				Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeAuthorDetails::UTclYouTubeAuthorDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeAuthorDetails);
UTclYouTubeAuthorDetails::~UTclYouTubeAuthorDetails() {}
// ********** End Class UTclYouTubeAuthorDetails ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeAuthorDetails, TEXT("UTclYouTubeAuthorDetails"), &Z_Registration_Info_UClass_UTclYouTubeAuthorDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeAuthorDetails), 2034367716U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h__Script_Tentacle_68efefab66caa1fda71c7dd99fcfd140f8c69a92{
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
