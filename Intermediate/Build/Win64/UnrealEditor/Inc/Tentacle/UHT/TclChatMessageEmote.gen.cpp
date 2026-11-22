// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclChatMessageEmote.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclChatMessageEmote() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessageEmote();
	TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessageEmote_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessagePosition_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclChatMessageEmote::StaticRegisterNativesUTclChatMessageEmote()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclChatMessageEmote);
	UClass* Z_Construct_UClass_UTclChatMessageEmote_NoRegister()
	{
		return UTclChatMessageEmote::StaticClass();
	}
	struct Z_Construct_UClass_UTclChatMessageEmote_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Count_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Count;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Positions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Positions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Positions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclChatMessageEmote_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmote_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmote_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Emote parsed from a chat message. */" },
		{ "DisplayName", "ChatMessageEmote" },
		{ "IncludePath", "Sdk/TclChatMessageEmote.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmote.h" },
		{ "ToolTip", "Emote parsed from a chat message." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmote.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmote, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmote.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmote, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Name_MetaData), Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Name_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Count_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmote.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Count = { "Count", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmote, Count), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Count_MetaData), Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Count_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Positions_Inner = { "Positions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclChatMessagePosition_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Positions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmote.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Positions = { "Positions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmote, Positions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Positions_MetaData), Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Positions_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclChatMessageEmote_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Count,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Positions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmote_Statics::NewProp_Positions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclChatMessageEmote_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclChatMessageEmote>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclChatMessageEmote_Statics::ClassParams = {
		&UTclChatMessageEmote::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclChatMessageEmote_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmote_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclChatMessageEmote_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmote_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclChatMessageEmote()
	{
		if (!Z_Registration_Info_UClass_UTclChatMessageEmote.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclChatMessageEmote.OuterSingleton, Z_Construct_UClass_UTclChatMessageEmote_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclChatMessageEmote.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclChatMessageEmote>()
	{
		return UTclChatMessageEmote::StaticClass();
	}
	UTclChatMessageEmote::UTclChatMessageEmote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclChatMessageEmote);
	UTclChatMessageEmote::~UTclChatMessageEmote() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmote_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmote_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclChatMessageEmote, UTclChatMessageEmote::StaticClass, TEXT("UTclChatMessageEmote"), &Z_Registration_Info_UClass_UTclChatMessageEmote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclChatMessageEmote), 3327434186U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmote_h_3876400427(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmote_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmote_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
