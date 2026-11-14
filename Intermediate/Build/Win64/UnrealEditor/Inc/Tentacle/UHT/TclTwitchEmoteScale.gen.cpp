// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchEmoteScale.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchEmoteScale() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchEmoteScale;
	static UEnum* ETclTwitchEmoteScale_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchEmoteScale.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclTwitchEmoteScale.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchEmoteScale"));
		}
		return Z_Registration_Info_UEnum_ETclTwitchEmoteScale.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclTwitchEmoteScale>()
	{
		return ETclTwitchEmoteScale_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enumerators[] = {
		{ "ETclTwitchEmoteScale::V_1_0", (int64)ETclTwitchEmoteScale::V_1_0 },
		{ "ETclTwitchEmoteScale::V_2_0", (int64)ETclTwitchEmoteScale::V_2_0 },
		{ "ETclTwitchEmoteScale::V_3_0", (int64)ETclTwitchEmoteScale::V_3_0 },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch emote scale. */" },
		{ "DisplayName", "TwitchEmoteScale" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchEmoteScale.h" },
		{ "ToolTip", "Twitch emote scale." },
		{ "V_1_0.Comment", "/** \"1.0\" */" },
		{ "V_1_0.Name", "ETclTwitchEmoteScale::V_1_0" },
		{ "V_1_0.ToolTip", "\"1.0\"" },
		{ "V_2_0.Comment", "/** \"2.0\" */" },
		{ "V_2_0.Name", "ETclTwitchEmoteScale::V_2_0" },
		{ "V_2_0.ToolTip", "\"2.0\"" },
		{ "V_3_0.Comment", "/** \"3.0\" */" },
		{ "V_3_0.Name", "ETclTwitchEmoteScale::V_3_0" },
		{ "V_3_0.ToolTip", "\"3.0\"" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclTwitchEmoteScale",
		"ETclTwitchEmoteScale",
		Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchEmoteScale.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchEmoteScale.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchEmoteScale_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclTwitchEmoteScale.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h_Statics::EnumInfo[] = {
		{ ETclTwitchEmoteScale_StaticEnum, TEXT("ETclTwitchEmoteScale"), &Z_Registration_Info_UEnum_ETclTwitchEmoteScale, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3724756329U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h_2497843166(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchEmoteScale_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
