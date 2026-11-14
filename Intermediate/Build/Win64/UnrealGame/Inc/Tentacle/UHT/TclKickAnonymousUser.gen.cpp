// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickAnonymousUser.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickAnonymousUser() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclKickAnonymousUser(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclKickAnonymousUser(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclKickAnonymousUser ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclKickAnonymousUser_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick anonymous user (for gift sub gifters). */" },
		{ "DisplayName", "KickAnonymousUser" },
		{ "IncludePath", "Sdk/TclKickAnonymousUser.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
		{ "ToolTip", "Kick anonymous user (for gift sub gifters)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bChannelSlug_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Identity_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsAnonymous_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bProfilePicture_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickAnonymousUser.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclKickAnonymousUser constinit property declarations ********************
	static void NewProp_bChannelSlug_SetBit(void* Obj)
	{
		((UTclKickAnonymousUser*)Obj)->bChannelSlug = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bChannelSlug;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Identity;
	static void NewProp_bIsAnonymous_SetBit(void* Obj)
	{
		((UTclKickAnonymousUser*)Obj)->bIsAnonymous = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAnonymous;
	static const UECodeGen_Private::FStrPropertyParams NewProp_IsVerified;
	static void NewProp_bProfilePicture_SetBit(void* Obj)
	{
		((UTclKickAnonymousUser*)Obj)->bProfilePicture = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bProfilePicture;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclKickAnonymousUser constinit property declarations **********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickAnonymousUser>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclKickAnonymousUser Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bChannelSlug = { "bChannelSlug", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickAnonymousUser), &UHT_STATICS::NewProp_bChannelSlug_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bChannelSlug_MetaData), NewProp_bChannelSlug_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Identity = { "Identity", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, Identity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Identity_MetaData), NewProp_Identity_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsAnonymous = { "bIsAnonymous", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickAnonymousUser), &UHT_STATICS::NewProp_bIsAnonymous_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsAnonymous_MetaData), NewProp_bIsAnonymous_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_IsVerified = { "IsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, IsVerified), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IsVerified_MetaData), NewProp_IsVerified_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bProfilePicture = { "bProfilePicture", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclKickAnonymousUser), &UHT_STATICS::NewProp_bProfilePicture_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bProfilePicture_MetaData), NewProp_bProfilePicture_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickAnonymousUser, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bChannelSlug,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Identity,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsAnonymous,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IsVerified,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bProfilePicture,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclKickAnonymousUser Property Definitions *********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclKickAnonymousUser,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclKickAnonymousUser;
UClass* Z_Construct_UClass_UTclKickAnonymousUser(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclKickAnonymousUser;
		if (!Z_Registration_Info_UClass_UTclKickAnonymousUser.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclKickAnonymousUser"),
				Z_Registration_Info_UClass_UTclKickAnonymousUser.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclKickAnonymousUser.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclKickAnonymousUser.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickAnonymousUser.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclKickAnonymousUser.OuterSingleton;
}
#undef UHT_STATICS
UTclKickAnonymousUser::UTclKickAnonymousUser(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclKickAnonymousUser);
UTclKickAnonymousUser::~UTclKickAnonymousUser() {}
// ********** End Class UTclKickAnonymousUser ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickAnonymousUser, TEXT("UTclKickAnonymousUser"), &Z_Registration_Info_UClass_UTclKickAnonymousUser, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickAnonymousUser), 918799240U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickAnonymousUser_h__Script_Tentacle_4f80dd5231ffaad6d3983d01b7f58024c2c35568{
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
