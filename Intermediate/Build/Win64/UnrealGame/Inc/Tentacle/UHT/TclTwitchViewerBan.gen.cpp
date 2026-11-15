// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerBan.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerBan() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBan(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBan(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTwitchViewerBan ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchViewerBan_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A ban or timeout in force on a viewer in the streamer's Twitch channel. */" },
		{ "DisplayName", "TwitchViewerBan" },
		{ "IncludePath", "Sdk/TclTwitchViewerBan.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "A ban or timeout in force on a viewer in the streamer's Twitch channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BannedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** When the ban or timeout began, when Twitch has said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "When the ban or timeout began, when Twitch has said." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** When a timeout ends; `null` for a ban, which lasts until it is lifted. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "When a timeout ends; `null` for a ban, which lasts until it is lifted." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The reason the moderator gave, if any. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "The reason the moderator gave, if any." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchViewerBan constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_BannedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ExpiresAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchViewerBan constinit property declarations ************************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerBan>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchViewerBan Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BannedAt = { "BannedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBan, BannedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BannedAt_MetaData), NewProp_BannedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ExpiresAt = { "ExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBan, ExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresAt_MetaData), NewProp_ExpiresAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBan, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BannedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ExpiresAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Reason,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchViewerBan Property Definitions ***********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchViewerBan,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchViewerBan;
UClass* Z_Construct_UClass_UTclTwitchViewerBan(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchViewerBan;
		if (!Z_Registration_Info_UClass_UTclTwitchViewerBan.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchViewerBan"),
				Z_Registration_Info_UClass_UTclTwitchViewerBan.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclTwitchViewerBan.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTwitchViewerBan.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerBan.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchViewerBan.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchViewerBan::UTclTwitchViewerBan(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchViewerBan);
UTclTwitchViewerBan::~UTclTwitchViewerBan() {}
// ********** End Class UTclTwitchViewerBan ********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerBan, TEXT("UTclTwitchViewerBan"), &Z_Registration_Info_UClass_UTclTwitchViewerBan, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerBan), 636908432U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h__Script_Tentacle_c516ad74b22cb32bb02fb6e805bf41d7caa221ec{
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
