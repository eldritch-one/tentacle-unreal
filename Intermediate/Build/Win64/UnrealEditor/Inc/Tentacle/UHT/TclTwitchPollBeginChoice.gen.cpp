// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPollBeginChoice.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchPollBeginChoice() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchPollBeginChoice::StaticRegisterNativesUTclTwitchPollBeginChoice()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchPollBeginChoice);
	UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice_NoRegister()
	{
		return UTclTwitchPollBeginChoice::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Twitch poll choice as carried on channel.poll.begin (no tallies yet). */" },
		{ "DisplayName", "TwitchPollBeginChoice" },
		{ "IncludePath", "Sdk/TclTwitchPollBeginChoice.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollBeginChoice.h" },
		{ "ToolTip", "A Twitch poll choice as carried on channel.poll.begin (no tallies yet)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollBeginChoice.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollBeginChoice, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollBeginChoice.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollBeginChoice, Title), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Title_MetaData), Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Title_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Title,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPollBeginChoice>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::ClassParams = {
		&UTclTwitchPollBeginChoice::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchPollBeginChoice.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPollBeginChoice.OuterSingleton, Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchPollBeginChoice.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchPollBeginChoice>()
	{
		return UTclTwitchPollBeginChoice::StaticClass();
	}
	UTclTwitchPollBeginChoice::UTclTwitchPollBeginChoice(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchPollBeginChoice);
	UTclTwitchPollBeginChoice::~UTclTwitchPollBeginChoice() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPollBeginChoice, UTclTwitchPollBeginChoice::StaticClass, TEXT("UTclTwitchPollBeginChoice"), &Z_Registration_Info_UClass_UTclTwitchPollBeginChoice, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPollBeginChoice), 17832984U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h_1985452917(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
