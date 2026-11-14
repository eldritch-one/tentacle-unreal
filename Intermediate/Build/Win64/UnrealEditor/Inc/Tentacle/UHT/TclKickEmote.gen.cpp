// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickEmote.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclKickEmote() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmote();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmote_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmotePosition_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclKickEmote::StaticRegisterNativesUTclKickEmote()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclKickEmote);
	UClass* Z_Construct_UClass_UTclKickEmote_NoRegister()
	{
		return UTclKickEmote::StaticClass();
	}
	struct Z_Construct_UClass_UTclKickEmote_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EmoteId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_EmoteId;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Positions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Positions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Positions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclKickEmote_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickEmote_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick emote (from chat messages). */" },
		{ "DisplayName", "KickEmote" },
		{ "IncludePath", "Sdk/TclKickEmote.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmote.h" },
		{ "ToolTip", "Kick emote (from chat messages)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickEmote_Statics::NewProp_EmoteId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmote.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickEmote_Statics::NewProp_EmoteId = { "EmoteId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickEmote, EmoteId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::NewProp_EmoteId_MetaData), Z_Construct_UClass_UTclKickEmote_Statics::NewProp_EmoteId_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions_Inner = { "Positions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclKickEmotePosition_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmote.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions = { "Positions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickEmote, Positions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions_MetaData), Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclKickEmote_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmote_Statics::NewProp_EmoteId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclKickEmote_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickEmote>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclKickEmote_Statics::ClassParams = {
		&UTclKickEmote::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclKickEmote_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclKickEmote_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclKickEmote()
	{
		if (!Z_Registration_Info_UClass_UTclKickEmote.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickEmote.OuterSingleton, Z_Construct_UClass_UTclKickEmote_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclKickEmote.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclKickEmote>()
	{
		return UTclKickEmote::StaticClass();
	}
	UTclKickEmote::UTclKickEmote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclKickEmote);
	UTclKickEmote::~UTclKickEmote() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickEmote, UTclKickEmote::StaticClass, TEXT("UTclKickEmote"), &Z_Registration_Info_UClass_UTclKickEmote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickEmote), 1701913559U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h_457009210(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
