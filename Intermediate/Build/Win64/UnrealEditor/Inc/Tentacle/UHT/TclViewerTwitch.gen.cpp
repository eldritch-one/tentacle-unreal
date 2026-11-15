// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerTwitch.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerTwitch() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerTwitch(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatBadge(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerStanding(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerTwitch(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclViewerTwitch *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclViewerTwitch_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bIsKnownBot_SetBit(void* Obj)
	{
		((UTclViewerTwitch*)Obj)->bIsKnownBot = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsKnownBot;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OfflineImageUrl;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProfileImageUrl;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclViewerTwitch constinit property declarations ***************************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerTwitch>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclViewerTwitch Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Badges_Inner = { "Badges", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchChatBadge, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Badges = { "Badges", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Badges), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Badges_MetaData), NewProp_Badges_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Standing = { "Standing", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Standing), Z_Construct_UClass_UTclTwitchViewerStanding, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Standing_MetaData), NewProp_Standing_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterType = { "BroadcasterType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, BroadcasterType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterType_MetaData), NewProp_BroadcasterType_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Color), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedAt_MetaData), NewProp_CreatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Description = { "Description", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Description), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Description_MetaData), NewProp_Description_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsKnownBot = { "bIsKnownBot", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerTwitch), &UHT_STATICS::NewProp_bIsKnownBot_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsKnownBot_MetaData), NewProp_bIsKnownBot_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OfflineImageUrl = { "OfflineImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, OfflineImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OfflineImageUrl_MetaData), NewProp_OfflineImageUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ProfileImageUrl = { "ProfileImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, ProfileImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfileImageUrl_MetaData), NewProp_ProfileImageUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpdatedAt_MetaData), NewProp_UpdatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerTwitch, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Badges_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Badges,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Standing,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterType,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Color,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CreatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Description,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsKnownBot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OfflineImageUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ProfileImageUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UpdatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclViewerTwitch Property Definitions **************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclViewerTwitch,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclViewerTwitch;
UClass* Z_Construct_UClass_UTclViewerTwitch(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclViewerTwitch;
		if (!Z_Registration_Info_UClass_UTclViewerTwitch.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclViewerTwitch"),
				Z_Registration_Info_UClass_UTclViewerTwitch.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclViewerTwitch.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclViewerTwitch.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerTwitch.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclViewerTwitch.OuterSingleton;
}
#undef UHT_STATICS
UTclViewerTwitch::UTclViewerTwitch(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclViewerTwitch);
UTclViewerTwitch::~UTclViewerTwitch() {}
// ********** End Class UTclViewerTwitch ***********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerTwitch_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerTwitch, TEXT("UTclViewerTwitch"), &Z_Registration_Info_UClass_UTclViewerTwitch, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerTwitch), 2418513034U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerTwitch_h__Script_Tentacle_c9f8e3a7c6c4abe8197d503c34ae301c9ddcbc87{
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
