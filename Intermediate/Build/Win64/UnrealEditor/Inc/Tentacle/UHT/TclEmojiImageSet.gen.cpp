// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclEmojiImageSet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclEmojiImageSet() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiImageSet();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclEmojiImageSet;
	static UEnum* ETclEmojiImageSet_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclEmojiImageSet.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclEmojiImageSet.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclEmojiImageSet, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclEmojiImageSet"));
		}
		return Z_Registration_Info_UEnum_ETclEmojiImageSet.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclEmojiImageSet>()
	{
		return ETclEmojiImageSet_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enumerators[] = {
		{ "ETclEmojiImageSet::Noto", (int64)ETclEmojiImageSet::Noto },
		{ "ETclEmojiImageSet::Twemoji", (int64)ETclEmojiImageSet::Twemoji },
		{ "ETclEmojiImageSet::OpenMoji", (int64)ETclEmojiImageSet::OpenMoji },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** An open emoji image set: Google's Noto, Twemoji, or OpenMoji. Each names an\nemoji's image file its own way, so get the name from the emoji image file\nname helper rather than joining the code points yourself. */" },
		{ "DisplayName", "EmojiImageSet" },
		{ "ModuleRelativePath", "Public/Sdk/TclEmojiImageSet.h" },
		{ "Noto.Comment", "/** \"noto\" */" },
		{ "Noto.Name", "ETclEmojiImageSet::Noto" },
		{ "Noto.ToolTip", "\"noto\"" },
		{ "OpenMoji.Comment", "/** \"open_moji\" */" },
		{ "OpenMoji.Name", "ETclEmojiImageSet::OpenMoji" },
		{ "OpenMoji.ToolTip", "\"open_moji\"" },
		{ "ToolTip", "An open emoji image set: Google's Noto, Twemoji, or OpenMoji. Each names an\nemoji's image file its own way, so get the name from the emoji image file\nname helper rather than joining the code points yourself." },
		{ "Twemoji.Comment", "/** \"twemoji\" */" },
		{ "Twemoji.Name", "ETclEmojiImageSet::Twemoji" },
		{ "Twemoji.ToolTip", "\"twemoji\"" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclEmojiImageSet",
		"ETclEmojiImageSet",
		Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiImageSet()
	{
		if (!Z_Registration_Info_UEnum_ETclEmojiImageSet.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclEmojiImageSet.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclEmojiImageSet.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h_Statics::EnumInfo[] = {
		{ ETclEmojiImageSet_StaticEnum, TEXT("ETclEmojiImageSet"), &Z_Registration_Info_UEnum_ETclEmojiImageSet, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2320190463U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h_3624446933(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
