// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchChatMessageReply.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchChatMessageReply() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageReply(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageReply(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTwitchChatMessageReply ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchChatMessageReply_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Reply / thread metadata when a Twitch chat message is a reply. */" },
		{ "DisplayName", "TwitchChatMessageReply" },
		{ "IncludePath", "Sdk/TclTwitchChatMessageReply.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
		{ "ToolTip", "Reply / thread metadata when a Twitch chat message is a reply." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ParentMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ParentMessageBody_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ParentUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ParentUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ParentUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ThreadMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ThreadUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ThreadUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ThreadUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageReply.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchChatMessageReply constinit property declarations ***************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ParentMessageId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ParentMessageBody;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ParentUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ParentUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ParentUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ThreadMessageId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ThreadUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ThreadUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ThreadUserName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchChatMessageReply constinit property declarations *****************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchChatMessageReply>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchChatMessageReply Property Definitions **************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ParentMessageId = { "ParentMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ParentMessageId_MetaData), NewProp_ParentMessageId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ParentMessageBody = { "ParentMessageBody", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentMessageBody), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ParentMessageBody_MetaData), NewProp_ParentMessageBody_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ParentUserId = { "ParentUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ParentUserId_MetaData), NewProp_ParentUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ParentUserLogin = { "ParentUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ParentUserLogin_MetaData), NewProp_ParentUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ParentUserName = { "ParentUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ParentUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ParentUserName_MetaData), NewProp_ParentUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ThreadMessageId = { "ThreadMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ThreadMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ThreadMessageId_MetaData), NewProp_ThreadMessageId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ThreadUserId = { "ThreadUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ThreadUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ThreadUserId_MetaData), NewProp_ThreadUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ThreadUserLogin = { "ThreadUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ThreadUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ThreadUserLogin_MetaData), NewProp_ThreadUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ThreadUserName = { "ThreadUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageReply, ThreadUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ThreadUserName_MetaData), NewProp_ThreadUserName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ParentMessageId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ParentMessageBody,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ParentUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ParentUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ParentUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ThreadMessageId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ThreadUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ThreadUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ThreadUserName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchChatMessageReply Property Definitions ****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchChatMessageReply,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchChatMessageReply;
UClass* Z_Construct_UClass_UTclTwitchChatMessageReply(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchChatMessageReply;
		if (!Z_Registration_Info_UClass_UTclTwitchChatMessageReply.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchChatMessageReply"),
				Z_Registration_Info_UClass_UTclTwitchChatMessageReply.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclTwitchChatMessageReply.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageReply.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchChatMessageReply.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchChatMessageReply.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchChatMessageReply::UTclTwitchChatMessageReply(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchChatMessageReply);
UTclTwitchChatMessageReply::~UTclTwitchChatMessageReply() {}
// ********** End Class UTclTwitchChatMessageReply *************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageReply_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchChatMessageReply, TEXT("UTclTwitchChatMessageReply"), &Z_Registration_Info_UClass_UTclTwitchChatMessageReply, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchChatMessageReply), 2372142435U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageReply_h__Script_Tentacle_a9f2d3162244dd422af8586159e7dd647af3e449{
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
