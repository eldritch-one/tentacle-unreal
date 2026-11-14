// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickChatMessageType.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclKickChatMessageType() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclKickChatMessageType();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclKickChatMessageType;
	static UEnum* ETclKickChatMessageType_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclKickChatMessageType.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclKickChatMessageType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclKickChatMessageType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclKickChatMessageType"));
		}
		return Z_Registration_Info_UEnum_ETclKickChatMessageType.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclKickChatMessageType>()
	{
		return ETclKickChatMessageType_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics::Enumerators[] = {
		{ "ETclKickChatMessageType::User", (int64)ETclKickChatMessageType::User },
		{ "ETclKickChatMessageType::Bot", (int64)ETclKickChatMessageType::Bot },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Bot.Comment", "/** \"bot\" */" },
		{ "Bot.Name", "ETclKickChatMessageType::Bot" },
		{ "Bot.ToolTip", "\"bot\"" },
		{ "Comment", "/** Who a Kick chat message is posted as: the broadcaster (`user`) or the channel's bot (`bot`). */" },
		{ "DisplayName", "KickChatMessageType" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickChatMessageType.h" },
		{ "ToolTip", "Who a Kick chat message is posted as: the broadcaster (`user`) or the channel's bot (`bot`)." },
		{ "User.Comment", "/** \"user\" */" },
		{ "User.Name", "ETclKickChatMessageType::User" },
		{ "User.ToolTip", "\"user\"" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclKickChatMessageType",
		"ETclKickChatMessageType",
		Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclKickChatMessageType()
	{
		if (!Z_Registration_Info_UEnum_ETclKickChatMessageType.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclKickChatMessageType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclKickChatMessageType_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclKickChatMessageType.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickChatMessageType_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickChatMessageType_h_Statics::EnumInfo[] = {
		{ ETclKickChatMessageType_StaticEnum, TEXT("ETclKickChatMessageType"), &Z_Registration_Info_UEnum_ETclKickChatMessageType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2518739542U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickChatMessageType_h_1091802175(TEXT("/Script/Tentacle"),
		nullptr, 0,
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickChatMessageType_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_2_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickChatMessageType_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
