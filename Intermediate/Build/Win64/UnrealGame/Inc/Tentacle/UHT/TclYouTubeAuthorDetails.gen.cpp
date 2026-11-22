// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeAuthorDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeAuthorDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeAuthorDetails *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeAuthorDetails;
UClass* UTclYouTubeAuthorDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeAuthorDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeAuthorDetails"),
			Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeAuthorDetails,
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
	return Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails_NoRegister()
{
	return UTclYouTubeAuthorDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static void NewProp_bIsVerified_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVerified;
	static void NewProp_bIsChatOwner_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatOwner;
	static void NewProp_bIsChatSponsor_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatSponsor;
	static void NewProp_bIsChatModerator_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatModerator;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeAuthorDetails constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeAuthorDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics

// ********** Begin Class UTclYouTubeAuthorDetails Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelId = { "ChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, ChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelId_MetaData), NewProp_ChannelId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelUrl = { "ChannelUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, ChannelUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelUrl_MetaData), NewProp_ChannelUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ProfileImageUrl = { "ProfileImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, ProfileImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfileImageUrl_MetaData), NewProp_ProfileImageUrl_MetaData) };
void Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified_SetBit(void* Obj)
{
	((UTclYouTubeAuthorDetails*)Obj)->bIsVerified = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified = { "bIsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsVerified_MetaData), NewProp_bIsVerified_MetaData) };
void Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner_SetBit(void* Obj)
{
	((UTclYouTubeAuthorDetails*)Obj)->bIsChatOwner = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner = { "bIsChatOwner", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsChatOwner_MetaData), NewProp_bIsChatOwner_MetaData) };
void Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor_SetBit(void* Obj)
{
	((UTclYouTubeAuthorDetails*)Obj)->bIsChatSponsor = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor = { "bIsChatSponsor", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsChatSponsor_MetaData), NewProp_bIsChatSponsor_MetaData) };
void Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator_SetBit(void* Obj)
{
	((UTclYouTubeAuthorDetails*)Obj)->bIsChatModerator = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator = { "bIsChatModerator", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsChatModerator_MetaData), NewProp_bIsChatModerator_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ProfileImageUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeAuthorDetails Property Definitions ******************************
UObject* (*const Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::ClassParams = {
	&UTclYouTubeAuthorDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeAuthorDetails::StaticRegisterNativesUTclYouTubeAuthorDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.OuterSingleton;
}
UTclYouTubeAuthorDetails::UTclYouTubeAuthorDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeAuthorDetails);
UTclYouTubeAuthorDetails::~UTclYouTubeAuthorDetails() {}
// ********** End Class UTclYouTubeAuthorDetails ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeAuthorDetails, UTclYouTubeAuthorDetails::StaticClass, TEXT("UTclYouTubeAuthorDetails"), &Z_Registration_Info_UClass_UTclYouTubeAuthorDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeAuthorDetails), 2036902280U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h__Script_Tentacle_440242896{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
