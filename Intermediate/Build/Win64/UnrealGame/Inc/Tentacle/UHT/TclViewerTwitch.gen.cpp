// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerTwitch.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerTwitch() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatBadge_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerStanding_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerTwitch();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerTwitch_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclViewerTwitch *********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclViewerTwitch;
UClass* UTclViewerTwitch::GetPrivateStaticClass()
{
	using TClass = UTclViewerTwitch;
	if (!Z_Registration_Info_UClass_UTclViewerTwitch.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclViewerTwitch"),
			Z_Registration_Info_UClass_UTclViewerTwitch.InnerSingleton,
			StaticRegisterNativesUTclViewerTwitch,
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
	return Z_Registration_Info_UClass_UTclViewerTwitch.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclViewerTwitch_NoRegister()
{
	return UTclViewerTwitch::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclViewerTwitch_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Viewer Twitch profile data (as embedded in ViewerMinimalJson). */" },
		{ "DisplayName", "ViewerTwitch" },
		{ "IncludePath", "Sdk/TclViewerTwitch.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
		{ "ToolTip", "Viewer Twitch profile data (as embedded in ViewerMinimalJson)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Badges_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The badges the viewer last wore in the streamer's Twitch chat: each chat\n\x09 * message replaces them, and Twitch's moderator, VIP, and subscription-end\n\x09 * events keep them current between messages. `null` until the viewer chats\n\x09 * or is given a role. A Shared Chat message from another channel leaves\n\x09 * them as they were. Twitch has no way to ask for someone's badges, so a\n\x09 * badge that is not a role (bits, a hype train, the months subscribed) is\n\x09 * only as current as their last chat message; for roles, read `standing`.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
		{ "ToolTip", "The badges the viewer last wore in the streamer's Twitch chat: each chat\nmessage replaces them, and Twitch's moderator, VIP, and subscription-end\nevents keep them current between messages. `null` until the viewer chats\nor is given a role. A Shared Chat message from another channel leaves\nthem as they were. Twitch has no way to ask for someone's badges, so a\nbadge that is not a role (bits, a hype train, the months subscribed) is\nonly as current as their last chat message; for roles, read `standing`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Standing_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The viewer's standing in the streamer's channel: roles, subscription,\n\x09 * follow, ban, and bits, as Tentacle last learned them from Twitch.\n\x09 * Missing from viewers sent by a Tentacle older than this field.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
		{ "ToolTip", "The viewer's standing in the streamer's channel: roles, subscription,\nfollow, ban, and bits, as Tentacle last learned them from Twitch.\nMissing from viewers sent by a Tentacle older than this field." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The viewer's Twitch broadcaster type: \"partner\", \"affiliate\", or empty for any other channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
		{ "ToolTip", "The viewer's Twitch broadcaster type: \"partner\", \"affiliate\", or empty for any other channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Description_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsKnownBot_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OfflineImageUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProfileImageUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The viewer's Twitch-wide user type: \"staff\", \"admin\", or \"global_mod\" for Twitch staff,\n\x09 * administrators, and global moderators, and empty for everyone else, so it is empty for\n\x09 * almost every viewer. It is not the viewer's role in your channel; for that, read\n\x09 * `standing`.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
		{ "ToolTip", "The viewer's Twitch-wide user type: \"staff\", \"admin\", or \"global_mod\" for Twitch staff,\nadministrators, and global moderators, and empty for everyone else, so it is empty for\nalmost every viewer. It is not the viewer's role in your channel; for that, read\n`standing`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerTwitch.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclViewerTwitch constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Badges_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Badges;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Standing;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Color;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Description;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static void NewProp_bIsKnownBot_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsKnownBot;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OfflineImageUrl;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProfileImageUrl;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclViewerTwitch constinit property declarations ***************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerTwitch>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclViewerTwitch_Statics

// ********** Begin Class UTclViewerTwitch Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Badges_Inner = { "Badges", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchChatBadge_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Badges = { "Badges", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Badges), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Badges_MetaData), NewProp_Badges_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Standing = { "Standing", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Standing), Z_Construct_UClass_UTclTwitchViewerStanding_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Standing_MetaData), NewProp_Standing_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_BroadcasterType = { "BroadcasterType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, BroadcasterType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterType_MetaData), NewProp_BroadcasterType_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Color), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedAt_MetaData), NewProp_CreatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Description = { "Description", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Description), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Description_MetaData), NewProp_Description_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
void Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_bIsKnownBot_SetBit(void* Obj)
{
	((UTclViewerTwitch*)Obj)->bIsKnownBot = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_bIsKnownBot = { "bIsKnownBot", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerTwitch), &Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_bIsKnownBot_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsKnownBot_MetaData), NewProp_bIsKnownBot_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_OfflineImageUrl = { "OfflineImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, OfflineImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OfflineImageUrl_MetaData), NewProp_OfflineImageUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_ProfileImageUrl = { "ProfileImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, ProfileImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfileImageUrl_MetaData), NewProp_ProfileImageUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpdatedAt_MetaData), NewProp_UpdatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerTwitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Badges_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Badges,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Standing,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_BroadcasterType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_CreatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Description,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_bIsKnownBot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_OfflineImageUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_ProfileImageUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_UpdatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerTwitch_Statics::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerTwitch_Statics::PropPointers) < 2048);
// ********** End Class UTclViewerTwitch Property Definitions **************************************
UObject* (*const Z_Construct_UClass_UTclViewerTwitch_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerTwitch_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerTwitch_Statics::ClassParams = {
	&UTclViewerTwitch::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclViewerTwitch_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerTwitch_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerTwitch_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerTwitch_Statics::Class_MetaDataParams)
};
void UTclViewerTwitch::StaticRegisterNativesUTclViewerTwitch()
{
}
UClass* Z_Construct_UClass_UTclViewerTwitch()
{
	if (!Z_Registration_Info_UClass_UTclViewerTwitch.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerTwitch.OuterSingleton, Z_Construct_UClass_UTclViewerTwitch_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclViewerTwitch.OuterSingleton;
}
UTclViewerTwitch::UTclViewerTwitch(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclViewerTwitch);
UTclViewerTwitch::~UTclViewerTwitch() {}
// ********** End Class UTclViewerTwitch ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerTwitch_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerTwitch, UTclViewerTwitch::StaticClass, TEXT("UTclViewerTwitch"), &Z_Registration_Info_UClass_UTclViewerTwitch, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerTwitch), 482061160U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerTwitch_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerTwitch_h__Script_Tentacle_3798702589{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerTwitch_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerTwitch_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
