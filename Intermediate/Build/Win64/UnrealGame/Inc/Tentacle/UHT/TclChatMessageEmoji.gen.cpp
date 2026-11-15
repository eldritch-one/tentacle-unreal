// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclChatMessageEmoji.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclChatMessageEmoji() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessageEmoji();
	TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessageEmoji_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessagePosition_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclChatMessageEmoji::StaticRegisterNativesUTclChatMessageEmoji()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclChatMessageEmoji);
	UClass* Z_Construct_UClass_UTclChatMessageEmoji_NoRegister()
	{
		return UTclChatMessageEmoji::StaticClass();
	}
	struct Z_Construct_UClass_UTclChatMessageEmoji_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Code_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Code;
		static const UECodeGen_Private::FStrPropertyParams NewProp_CodePoints_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CodePoints_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_CodePoints;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
		static const UECodeGen_Private::FBytePropertyParams NewProp_SkinTones_Inner_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_SkinTones_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SkinTones_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_SkinTones;
		static const UECodeGen_Private::FStrPropertyParams NewProp_Aliases_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Aliases_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Aliases;
		static const UECodeGen_Private::FStrPropertyParams NewProp_Components_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Components_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Components;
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
	UObject* (*const Z_Construct_UClass_UTclChatMessageEmoji_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmoji_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Emoji parsed from a chat message. */" },
		{ "DisplayName", "ChatMessageEmoji" },
		{ "IncludePath", "Sdk/TclChatMessageEmoji.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmoji.h" },
		{ "ToolTip", "Emoji parsed from a chat message." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Code_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmoji.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Code = { "Code", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmoji, Code), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Code_MetaData), Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Code_MetaData) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_CodePoints_Inner = { "CodePoints", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_CodePoints_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The emoji's code points in order, as Unicode writes them: uppercase hex, at least four digits (`[\"2764\", \"FE0F\"]`). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmoji.h" },
		{ "ToolTip", "The emoji's code points in order, as Unicode writes them: uppercase hex, at least four digits (`[\"2764\", \"FE0F\"]`)." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_CodePoints = { "CodePoints", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmoji, CodePoints), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_CodePoints_MetaData), Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_CodePoints_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmoji.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmoji, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Name_MetaData), Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Name_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_SkinTones_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_SkinTones_Inner = { "SkinTones", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclEmojiSkinTone, METADATA_PARAMS(0, nullptr) }; // 799110851
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_SkinTones_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmoji.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_SkinTones = { "SkinTones", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmoji, SkinTones), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_SkinTones_MetaData), Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_SkinTones_MetaData) }; // 799110851
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Aliases_Inner = { "Aliases", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Aliases_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmoji.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Aliases = { "Aliases", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmoji, Aliases), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Aliases_MetaData), Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Aliases_MetaData) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Components_Inner = { "Components", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Components_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmoji.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Components = { "Components", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmoji, Components), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Components_MetaData), Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Components_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Count_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmoji.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Count = { "Count", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmoji, Count), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Count_MetaData), Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Count_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Positions_Inner = { "Positions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclChatMessagePosition_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Positions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessageEmoji.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Positions = { "Positions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessageEmoji, Positions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Positions_MetaData), Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Positions_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclChatMessageEmoji_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Code,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_CodePoints_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_CodePoints,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_SkinTones_Inner_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_SkinTones_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_SkinTones,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Aliases_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Aliases,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Components_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Components,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Count,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Positions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessageEmoji_Statics::NewProp_Positions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclChatMessageEmoji_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclChatMessageEmoji>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclChatMessageEmoji_Statics::ClassParams = {
		&UTclChatMessageEmoji::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclChatMessageEmoji_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclChatMessageEmoji_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessageEmoji_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclChatMessageEmoji()
	{
		if (!Z_Registration_Info_UClass_UTclChatMessageEmoji.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclChatMessageEmoji.OuterSingleton, Z_Construct_UClass_UTclChatMessageEmoji_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclChatMessageEmoji.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclChatMessageEmoji>()
	{
		return UTclChatMessageEmoji::StaticClass();
	}
	UTclChatMessageEmoji::UTclChatMessageEmoji(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclChatMessageEmoji);
	UTclChatMessageEmoji::~UTclChatMessageEmoji() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmoji_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmoji_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclChatMessageEmoji, UTclChatMessageEmoji::StaticClass, TEXT("UTclChatMessageEmoji"), &Z_Registration_Info_UClass_UTclChatMessageEmoji, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclChatMessageEmoji), 2828331460U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmoji_h_3278755009(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmoji_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessageEmoji_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
