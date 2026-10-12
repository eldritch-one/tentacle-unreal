// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteType.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteType() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchEmoteType;
	static UEnum* ETclTwitchEmoteType_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchEmoteType.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclTwitchEmoteType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchEmoteType"));
		}
		return Z_Registration_Info_UEnum_ETclTwitchEmoteType.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclTwitchEmoteType>()
	{
		return ETclTwitchEmoteType_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enumerators[] = {
		{ "ETclTwitchEmoteType::Bitstier", (int64)ETclTwitchEmoteType::Bitstier },
		{ "ETclTwitchEmoteType::Follower", (int64)ETclTwitchEmoteType::Follower },
		{ "ETclTwitchEmoteType::Subscriptions", (int64)ETclTwitchEmoteType::Subscriptions },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enum_MetaDataParams[] = {
		{ "Bitstier.Comment", "/** \"bitstier\" */" },
		{ "Bitstier.Name", "ETclTwitchEmoteType::Bitstier" },
		{ "Bitstier.ToolTip", "\"bitstier\"" },
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote type. */" },
		{ "DisplayName", "TwitchEmoteType" },
		{ "Follower.Comment", "/** \"follower\" */" },
		{ "Follower.Name", "ETclTwitchEmoteType::Follower" },
		{ "Follower.ToolTip", "\"follower\"" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteType.h" },
		{ "Subscriptions.Comment", "/** \"subscriptions\" */" },
		{ "Subscriptions.Name", "ETclTwitchEmoteType::Subscriptions" },
		{ "Subscriptions.ToolTip", "\"subscriptions\"" },
		{ "ToolTip", "Twitch emote type." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclTwitchEmoteType",
		"ETclTwitchEmoteType",
		Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchEmoteType.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchEmoteType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchEmoteType_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclTwitchEmoteType.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h_Statics::EnumInfo[] = {
		{ ETclTwitchEmoteType_StaticEnum, TEXT("ETclTwitchEmoteType"), &Z_Registration_Info_UEnum_ETclTwitchEmoteType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 299137722U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h_2350309179(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteType_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
