// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclEmojiImageSet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclEmojiImageSet() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiImageSet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclEmojiImageSet *********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclEmojiImageSet;
static UEnum* ETclEmojiImageSet_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclEmojiImageSet.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclEmojiImageSet.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclEmojiImageSet, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclEmojiImageSet"));
	}
	return Z_Registration_Info_UEnum_ETclEmojiImageSet.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclEmojiImageSet>()
{
	return ETclEmojiImageSet_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclEmojiImageSet::Noto", (int64)ETclEmojiImageSet::Noto },
		{ "ETclEmojiImageSet::Twemoji", (int64)ETclEmojiImageSet::Twemoji },
		{ "ETclEmojiImageSet::OpenMoji", (int64)ETclEmojiImageSet::OpenMoji },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclEmojiImageSet",
	"ETclEmojiImageSet",
	Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclEmojiImageSet()
{
	if (!Z_Registration_Info_UEnum_ETclEmojiImageSet.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclEmojiImageSet.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclEmojiImageSet_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclEmojiImageSet.InnerSingleton;
}
// ********** End Enum ETclEmojiImageSet ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclEmojiImageSet_StaticEnum, TEXT("ETclEmojiImageSet"), &Z_Registration_Info_UEnum_ETclEmojiImageSet, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1530798510U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h__Script_Tentacle_3932113151{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclEmojiImageSet_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
