// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperChatDetails.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperChatDetails() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeSuperChatDetails::StaticRegisterNativesUTclYouTubeSuperChatDetails()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeSuperChatDetails);
	UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails_NoRegister()
	{
		return UTclYouTubeSuperChatDetails::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AmountMicros_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AmountMicros;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Currency_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Currency;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AmountDisplayString_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AmountDisplayString;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserComment_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserComment;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Tier;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Super Chat's own details. */" },
		{ "DisplayName", "YouTubeSuperChatDetails" },
		{ "IncludePath", "Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "A Super Chat's own details." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountMicros_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the viewer paid, in millionths of `currency`, as a string of digits. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "What the viewer paid, in millionths of `currency`, as a string of digits." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountMicros = { "AmountMicros", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, AmountMicros), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountMicros_MetaData), Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountMicros_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Currency_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The currency's ISO 4217 code. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "The currency's ISO 4217 code." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Currency = { "Currency", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, Currency), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Currency_MetaData), Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Currency_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountDisplayString_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the viewer paid as YouTube shows it (\"$1.00\"). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "What the viewer paid as YouTube shows it (\"$1.00\")." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountDisplayString = { "AmountDisplayString", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, AmountDisplayString), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountDisplayString_MetaData), Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountDisplayString_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_UserComment_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The viewer's message, when they wrote one. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "The viewer's message, when they wrote one." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_UserComment = { "UserComment", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, UserComment), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_UserComment_MetaData), Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_UserComment_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Super Chat's tier, from 1 for the smallest. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "The Super Chat's tier, from 1 for the smallest." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Tier_MetaData), Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Tier_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountMicros,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Currency,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountDisplayString,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_UserComment,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Tier,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperChatDetails>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::ClassParams = {
		&UTclYouTubeSuperChatDetails::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeSuperChatDetails>()
	{
		return UTclYouTubeSuperChatDetails::StaticClass();
	}
	UTclYouTubeSuperChatDetails::UTclYouTubeSuperChatDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeSuperChatDetails);
	UTclYouTubeSuperChatDetails::~UTclYouTubeSuperChatDetails() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperChatDetails, UTclYouTubeSuperChatDetails::StaticClass, TEXT("UTclYouTubeSuperChatDetails"), &Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperChatDetails), 2298110990U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h_3789452101(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
