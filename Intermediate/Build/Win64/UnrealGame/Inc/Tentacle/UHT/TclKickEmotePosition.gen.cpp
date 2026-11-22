// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickEmotePosition.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclKickEmotePosition() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmotePosition();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmotePosition_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclKickEmotePosition::StaticRegisterNativesUTclKickEmotePosition()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclKickEmotePosition);
	UClass* Z_Construct_UClass_UTclKickEmotePosition_NoRegister()
	{
		return UTclKickEmotePosition::StaticClass();
	}
	struct Z_Construct_UClass_UTclKickEmotePosition_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_S_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_S;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_E_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_E;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclKickEmotePosition_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickEmotePosition_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick emote position. */" },
		{ "DisplayName", "KickEmotePosition" },
		{ "IncludePath", "Sdk/TclKickEmotePosition.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmotePosition.h" },
		{ "ToolTip", "Kick emote position." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_S_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmotePosition.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_S = { "S", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickEmotePosition, S), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_S_MetaData), Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_S_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_E_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmotePosition.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_E = { "E", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickEmotePosition, E), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_E_MetaData), Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_E_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclKickEmotePosition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_S,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_E,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclKickEmotePosition_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickEmotePosition>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclKickEmotePosition_Statics::ClassParams = {
		&UTclKickEmotePosition::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclKickEmotePosition_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclKickEmotePosition_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclKickEmotePosition()
	{
		if (!Z_Registration_Info_UClass_UTclKickEmotePosition.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickEmotePosition.OuterSingleton, Z_Construct_UClass_UTclKickEmotePosition_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclKickEmotePosition.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclKickEmotePosition>()
	{
		return UTclKickEmotePosition::StaticClass();
	}
	UTclKickEmotePosition::UTclKickEmotePosition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclKickEmotePosition);
	UTclKickEmotePosition::~UTclKickEmotePosition() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickEmotePosition, UTclKickEmotePosition::StaticClass, TEXT("UTclKickEmotePosition"), &Z_Registration_Info_UClass_UTclKickEmotePosition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickEmotePosition), 1306857393U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h_1478849522(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
