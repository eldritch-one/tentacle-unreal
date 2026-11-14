// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerSubscription.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerSubscription() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerSubscription(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerSubscription(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTwitchViewerSubscription *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchViewerSubscription_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A viewer's subscription to the streamer's Twitch channel. */" },
		{ "DisplayName", "TwitchViewerSubscription" },
		{ "IncludePath", "Sdk/TclTwitchViewerSubscription.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "A viewer's subscription to the streamer's Twitch channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The subscription tier: \"1000\", \"2000\", or \"3000\" for Tier 1, 2, or 3 (Prime counts as Tier 1). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The subscription tier: \"1000\", \"2000\", or \"3000\" for Tier 1, 2, or 3 (Prime counts as Tier 1)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsGift_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether someone else gifted the subscription. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "Whether someone else gifted the subscription." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Twitch user id of whoever gifted it, or `null` when it is not a gift or Twitch has not said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The Twitch user id of whoever gifted it, or `null` when it is not a gift or Twitch has not said." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The login name of whoever gifted it, or `null` when it is not a gift or Twitch has not said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The login name of whoever gifted it, or `null` when it is not a gift or Twitch has not said." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The display name of whoever gifted it, or `null` when it is not a gift or Twitch has not said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerSubscription.h" },
		{ "ToolTip", "The display name of whoever gifted it, or `null` when it is not a gift or Twitch has not said." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchViewerSubscription constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tier;
	static void NewProp_bIsGift_SetBit(void* Obj)
	{
		((UTclTwitchViewerSubscription*)Obj)->bIsGift = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsGift;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchViewerSubscription constinit property declarations ***************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerSubscription>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchViewerSubscription Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsGift = { "bIsGift", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchViewerSubscription), &UHT_STATICS::NewProp_bIsGift_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsGift_MetaData), NewProp_bIsGift_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_GifterId = { "GifterId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, GifterId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterId_MetaData), NewProp_GifterId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_GifterLogin = { "GifterLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, GifterLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterLogin_MetaData), NewProp_GifterLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_GifterName = { "GifterName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerSubscription, GifterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterName_MetaData), NewProp_GifterName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tier,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsGift,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GifterId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GifterLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GifterName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchViewerSubscription Property Definitions **************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchViewerSubscription,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchViewerSubscription;
UClass* Z_Construct_UClass_UTclTwitchViewerSubscription(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchViewerSubscription;
		if (!Z_Registration_Info_UClass_UTclTwitchViewerSubscription.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchViewerSubscription"),
				Z_Registration_Info_UClass_UTclTwitchViewerSubscription.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclTwitchViewerSubscription.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTwitchViewerSubscription.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerSubscription.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchViewerSubscription.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchViewerSubscription::UTclTwitchViewerSubscription(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchViewerSubscription);
UTclTwitchViewerSubscription::~UTclTwitchViewerSubscription() {}
// ********** End Class UTclTwitchViewerSubscription ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerSubscription, TEXT("UTclTwitchViewerSubscription"), &Z_Registration_Info_UClass_UTclTwitchViewerSubscription, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerSubscription), 3883400048U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerSubscription_h__Script_Tentacle_e1192d28feb9b2be78119cf667443353441feac1{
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
