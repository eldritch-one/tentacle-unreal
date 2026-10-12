// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_UnbanRequestCreate.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_UnbanRequestCreate() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStreamEvent_Twitch_UnbanRequestCreate ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch unban request create event. */" },
		{ "DisplayName", "StreamEvent_Twitch_UnbanRequestCreate" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h" },
		{ "ToolTip", "Twitch unban request create event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_UnbanRequestCreate.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_UnbanRequestCreate constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_UnbanRequestCreate constinit property declarations **
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_UnbanRequestCreate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Twitch_UnbanRequestCreate Property Definitions ***********
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UnbanRequestCreate, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UnbanRequestCreate, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UnbanRequestCreate, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UnbanRequestCreate, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UnbanRequestCreate, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserLogin_MetaData), NewProp_UserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UnbanRequestCreate, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserName_MetaData), NewProp_UserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_UnbanRequestCreate, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Text,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_UnbanRequestCreate Property Definitions *************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate;
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Twitch_UnbanRequestCreate;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Twitch_UnbanRequestCreate"),
				Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Twitch_UnbanRequestCreate::UTclStreamEvent_Twitch_UnbanRequestCreate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_UnbanRequestCreate);
UTclStreamEvent_Twitch_UnbanRequestCreate::~UTclStreamEvent_Twitch_UnbanRequestCreate() {}
// ********** End Class UTclStreamEvent_Twitch_UnbanRequestCreate **********************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_UnbanRequestCreate_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate, TEXT("UTclStreamEvent_Twitch_UnbanRequestCreate"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_UnbanRequestCreate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_UnbanRequestCreate), 2271519961U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_UnbanRequestCreate_h__Script_Tentacle_01bbdc60e8a162768f858c89230513b1a8e3a988{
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
