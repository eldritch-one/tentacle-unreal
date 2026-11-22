// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/TclViewer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclViewer() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor();
	TENTACLE_API UClass* Z_Construct_UClass_ATentacle_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickBadge_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatBadge_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerStanding_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewer();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclFindPropertyResult();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclSetPropertyResult();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclViewerPropertyType();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclViewerPropertyEntry();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TclViewerPropertyEntry;
class UScriptStruct* FTclViewerPropertyEntry::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TclViewerPropertyEntry.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TclViewerPropertyEntry.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclViewerPropertyEntry, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclViewerPropertyEntry"));
	}
	return Z_Registration_Info_UScriptStruct_TclViewerPropertyEntry.OuterSingleton;
}
template<> TENTACLE_API UScriptStruct* StaticStruct<FTclViewerPropertyEntry>()
{
	return FTclViewerPropertyEntry::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics::Struct_MetaDataParams[] = {
		{ "Comment", "/**\n * Stored viewer property entry \xe2\x80\x94 local in-memory representation.\n * Keyed in Properties map by \"collectionId/definitionId/viewerId\".\n *\n * Name and TypeString (and the typed value) are resolved from the viewer-\n * property definitions cache at merge time, not from the per-viewer payload\n * (which carries only the slim value + isDefault). An entry merged before the\n * registry is cached is left \"unresolved\" (empty Name/TypeString) until a\n * re-merge fills it in; RawValue retains the wire value for that later typing.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Stored viewer property entry \xe2\x80\x94 local in-memory representation.\nKeyed in Properties map by \"collectionId/definitionId/viewerId\".\n\nName and TypeString (and the typed value) are resolved from the viewer-\nproperty definitions cache at merge time, not from the per-viewer payload\n(which carries only the slim value + isDefault). An entry merged before the\nregistry is cached is left \"unresolved\" (empty Name/TypeString) until a\nre-merge fills it in; RawValue retains the wire value for that later typing." },
	};
#endif
	void* Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclViewerPropertyEntry>();
	}
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		&NewStructOps,
		"TclViewerPropertyEntry",
		nullptr,
		0,
		sizeof(FTclViewerPropertyEntry),
		alignof(FTclViewerPropertyEntry),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics::Struct_MetaDataParams)
	};
	UScriptStruct* Z_Construct_UScriptStruct_FTclViewerPropertyEntry()
	{
		if (!Z_Registration_Info_UScriptStruct_TclViewerPropertyEntry.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TclViewerPropertyEntry.InnerSingleton, Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_TclViewerPropertyEntry.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclFindPropertyResult;
	static UEnum* ETclFindPropertyResult_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclFindPropertyResult.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclFindPropertyResult.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclFindPropertyResult"));
		}
		return Z_Registration_Info_UEnum_ETclFindPropertyResult.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclFindPropertyResult>()
	{
		return ETclFindPropertyResult_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics::Enumerators[] = {
		{ "ETclFindPropertyResult::Found", (int64)ETclFindPropertyResult::Found },
		{ "ETclFindPropertyResult::CollectionNotFound", (int64)ETclFindPropertyResult::CollectionNotFound },
		{ "ETclFindPropertyResult::PropertyNotFound", (int64)ETclFindPropertyResult::PropertyNotFound },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "CollectionNotFound.Name", "ETclFindPropertyResult::CollectionNotFound" },
		{ "Comment", "/**\n * Outcome of a viewer property lookup \xe2\x80\x94 lets callers distinguish\n * \"collection not found\" (e.g. collections still loading) from\n * \"property not found\" so they can report an accurate error.\n *\n * A registry that has not loaded yet is deliberately NOT a member here. It is a\n * transient state the plugin recovers from on its own - the registry is fetched\n * on connect, retried on failure, and re-fetched on demand - so a game has\n * nothing to do about it that waiting would not also do. Giving it an exec pin\n * would put a branch in every graph for a case that resolves itself; it is\n * reported to the log instead, and the lookup answers CollectionNotFound.\n */" },
		{ "Found.Name", "ETclFindPropertyResult::Found" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "PropertyNotFound.Name", "ETclFindPropertyResult::PropertyNotFound" },
		{ "ToolTip", "Outcome of a viewer property lookup \xe2\x80\x94 lets callers distinguish\n\"collection not found\" (e.g. collections still loading) from\n\"property not found\" so they can report an accurate error.\n\nA registry that has not loaded yet is deliberately NOT a member here. It is a\ntransient state the plugin recovers from on its own - the registry is fetched\non connect, retried on failure, and re-fetched on demand - so a game has\nnothing to do about it that waiting would not also do. Giving it an exec pin\nwould put a branch in every graph for a case that resolves itself; it is\nreported to the log instead, and the lookup answers CollectionNotFound." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclFindPropertyResult",
		"ETclFindPropertyResult",
		Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclFindPropertyResult()
	{
		if (!Z_Registration_Info_UEnum_ETclFindPropertyResult.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclFindPropertyResult.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclFindPropertyResult_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclFindPropertyResult.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclSetPropertyResult;
	static UEnum* ETclSetPropertyResult_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclSetPropertyResult.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclSetPropertyResult.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclSetPropertyResult"));
		}
		return Z_Registration_Info_UEnum_ETclSetPropertyResult.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclSetPropertyResult>()
	{
		return ETclSetPropertyResult_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics::Enumerators[] = {
		{ "ETclSetPropertyResult::Success", (int64)ETclSetPropertyResult::Success },
		{ "ETclSetPropertyResult::CollectionNotFound", (int64)ETclSetPropertyResult::CollectionNotFound },
		{ "ETclSetPropertyResult::PropertyNotFound", (int64)ETclSetPropertyResult::PropertyNotFound },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "CollectionNotFound.Name", "ETclSetPropertyResult::CollectionNotFound" },
		{ "Comment", "/**\n * Outcome of a viewer property set operation. The property must already\n * exist (defined server-side); setting never creates a property client-side.\n */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "PropertyNotFound.Name", "ETclSetPropertyResult::PropertyNotFound" },
		{ "Success.Name", "ETclSetPropertyResult::Success" },
		{ "ToolTip", "Outcome of a viewer property set operation. The property must already\nexist (defined server-side); setting never creates a property client-side." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclSetPropertyResult",
		"ETclSetPropertyResult",
		Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclSetPropertyResult()
	{
		if (!Z_Registration_Info_UEnum_ETclSetPropertyResult.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclSetPropertyResult.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclSetPropertyResult_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclSetPropertyResult.InnerSingleton;
	}
	DEFINE_FUNCTION(UTclViewer::execUpdateData)
	{
		P_GET_OBJECT(UTclViewerData,Z_Param_NewData);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->UpdateData(Z_Param_NewData);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execToggleProperty_Bool)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->ToggleProperty_Bool(Z_Param_CollectionName,Z_Param_PropertyName,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execAddToProperty_Int)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_PROPERTY(FInt64Property,Z_Param_Amount);
		P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int64*)Z_Param__Result=P_THIS->AddToProperty_Int(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Amount,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execAddToProperty_Float)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_PROPERTY(FDoubleProperty,Z_Param_Amount);
		P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(double*)Z_Param__Result=P_THIS->AddToProperty_Float(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Amount,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execSetProperty_String)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_PROPERTY(FStrProperty,Z_Param_Value);
		P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->SetProperty_String(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Value,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execSetProperty_Bool)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_UBOOL(Z_Param_Value);
		P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->SetProperty_Bool(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Value,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execSetProperty_Int)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_PROPERTY(FInt64Property,Z_Param_Value);
		P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int64*)Z_Param__Result=P_THIS->SetProperty_Int(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Value,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execSetProperty_Float)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_PROPERTY(FDoubleProperty,Z_Param_Value);
		P_GET_ENUM_REF(ETclSetPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(double*)Z_Param__Result=P_THIS->SetProperty_Float(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_Value,(ETclSetPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetProperty_String)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_ENUM_REF(ETclFindPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetProperty_String(Z_Param_CollectionName,Z_Param_PropertyName,(ETclFindPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetProperty_Bool)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_ENUM_REF(ETclFindPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->GetProperty_Bool(Z_Param_CollectionName,Z_Param_PropertyName,(ETclFindPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetProperty_Int)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_ENUM_REF(ETclFindPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int64*)Z_Param__Result=P_THIS->GetProperty_Int(Z_Param_CollectionName,Z_Param_PropertyName,(ETclFindPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetProperty_Float)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_ENUM_REF(ETclFindPropertyResult,Z_Param_Out_OutResult);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(double*)Z_Param__Result=P_THIS->GetProperty_Float(Z_Param_CollectionName,Z_Param_PropertyName,(ETclFindPropertyResult&)(Z_Param_Out_OutResult),Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetPropertyType)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_CollectionName);
		P_GET_PROPERTY(FStrProperty,Z_Param_PropertyName);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(ETclViewerPropertyType*)Z_Param__Result=P_THIS->GetPropertyType(Z_Param_CollectionName,Z_Param_PropertyName,Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsSubscriber_YouTube)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsSubscriber_YouTube();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsModerator_YouTube)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsModerator_YouTube();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsVerified_YouTube)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsVerified_YouTube();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetProfileImageUrl_YouTube)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetProfileImageUrl_YouTube();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetDisplayName_YouTube)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetDisplayName_YouTube();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetChannelUrl_YouTube)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetChannelUrl_YouTube();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetId_YouTube)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetId_YouTube();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execHasYouTubeData)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->HasYouTubeData();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsSubscriber_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsSubscriber_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsVip_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsVip_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsModerator_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsModerator_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsBroadcaster_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsBroadcaster_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execHasBadge_Kick)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_Type);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->HasBadge_Kick(Z_Param_Type,Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetUserName_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetUserName_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetProfilePicture_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetProfilePicture_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsVerified_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsVerified_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsAnonymous_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsAnonymous_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetId_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetId_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetColor_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetColor_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetChannelSlug_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetChannelSlug_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetBadges_Kick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UTclKickBadge*>*)Z_Param__Result=P_THIS->GetBadges_Kick();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execHasKickData)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->HasKickData();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsBanned_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsBanned_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsFollower_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsFollower_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsSubscriber_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsSubscriber_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsVip_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsVip_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsModerator_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsModerator_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsBroadcaster_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsBroadcaster_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execHasBadge_Twitch)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_SetId);
		P_GET_UBOOL(Z_Param_bCaseSensitive);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->HasBadge_Twitch(Z_Param_SetId,Z_Param_bCaseSensitive);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetBadges_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UTclTwitchChatBadge*>*)Z_Param__Result=P_THIS->GetBadges_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetStanding_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclTwitchViewerStanding**)Z_Param__Result=P_THIS->GetStanding_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetUserName_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetUserName_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetType_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetType_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetProfileImageUrl_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetProfileImageUrl_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetOfflineImageUrl_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetOfflineImageUrl_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsKnownBot_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsKnownBot_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetId_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetId_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetDisplayName_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetDisplayName_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetDescription_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetDescription_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetColor_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetColor_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetBroadcasterType_Twitch)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetBroadcasterType_Twitch();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execHasTwitchData)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->HasTwitchData();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsSubscriber)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsSubscriber();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsVip)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsVip();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsModerator)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsModerator();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execIsBroadcaster)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsBroadcaster();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetColor)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FLinearColor*)Z_Param__Result=P_THIS->GetColor();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetDisplayName)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetDisplayName();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetUserName)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetUserName();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetUpdatedAt)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetUpdatedAt();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetCreatedAt)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetCreatedAt();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclViewer::execGetViewerId)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetViewerId();
		P_NATIVE_END;
	}
	void UTclViewer::StaticRegisterNativesUTclViewer()
	{
		UClass* Class = UTclViewer::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "AddToProperty_Float", &UTclViewer::execAddToProperty_Float },
			{ "AddToProperty_Int", &UTclViewer::execAddToProperty_Int },
			{ "GetBadges_Kick", &UTclViewer::execGetBadges_Kick },
			{ "GetBadges_Twitch", &UTclViewer::execGetBadges_Twitch },
			{ "GetBroadcasterType_Twitch", &UTclViewer::execGetBroadcasterType_Twitch },
			{ "GetChannelSlug_Kick", &UTclViewer::execGetChannelSlug_Kick },
			{ "GetChannelUrl_YouTube", &UTclViewer::execGetChannelUrl_YouTube },
			{ "GetColor", &UTclViewer::execGetColor },
			{ "GetColor_Kick", &UTclViewer::execGetColor_Kick },
			{ "GetColor_Twitch", &UTclViewer::execGetColor_Twitch },
			{ "GetCreatedAt", &UTclViewer::execGetCreatedAt },
			{ "GetDescription_Twitch", &UTclViewer::execGetDescription_Twitch },
			{ "GetDisplayName", &UTclViewer::execGetDisplayName },
			{ "GetDisplayName_Twitch", &UTclViewer::execGetDisplayName_Twitch },
			{ "GetDisplayName_YouTube", &UTclViewer::execGetDisplayName_YouTube },
			{ "GetId_Kick", &UTclViewer::execGetId_Kick },
			{ "GetId_Twitch", &UTclViewer::execGetId_Twitch },
			{ "GetId_YouTube", &UTclViewer::execGetId_YouTube },
			{ "GetOfflineImageUrl_Twitch", &UTclViewer::execGetOfflineImageUrl_Twitch },
			{ "GetProfileImageUrl_Twitch", &UTclViewer::execGetProfileImageUrl_Twitch },
			{ "GetProfileImageUrl_YouTube", &UTclViewer::execGetProfileImageUrl_YouTube },
			{ "GetProfilePicture_Kick", &UTclViewer::execGetProfilePicture_Kick },
			{ "GetProperty_Bool", &UTclViewer::execGetProperty_Bool },
			{ "GetProperty_Float", &UTclViewer::execGetProperty_Float },
			{ "GetProperty_Int", &UTclViewer::execGetProperty_Int },
			{ "GetProperty_String", &UTclViewer::execGetProperty_String },
			{ "GetPropertyType", &UTclViewer::execGetPropertyType },
			{ "GetStanding_Twitch", &UTclViewer::execGetStanding_Twitch },
			{ "GetType_Twitch", &UTclViewer::execGetType_Twitch },
			{ "GetUpdatedAt", &UTclViewer::execGetUpdatedAt },
			{ "GetUserName", &UTclViewer::execGetUserName },
			{ "GetUserName_Kick", &UTclViewer::execGetUserName_Kick },
			{ "GetUserName_Twitch", &UTclViewer::execGetUserName_Twitch },
			{ "GetViewerId", &UTclViewer::execGetViewerId },
			{ "HasBadge_Kick", &UTclViewer::execHasBadge_Kick },
			{ "HasBadge_Twitch", &UTclViewer::execHasBadge_Twitch },
			{ "HasKickData", &UTclViewer::execHasKickData },
			{ "HasTwitchData", &UTclViewer::execHasTwitchData },
			{ "HasYouTubeData", &UTclViewer::execHasYouTubeData },
			{ "IsAnonymous_Kick", &UTclViewer::execIsAnonymous_Kick },
			{ "IsBanned_Twitch", &UTclViewer::execIsBanned_Twitch },
			{ "IsBroadcaster", &UTclViewer::execIsBroadcaster },
			{ "IsBroadcaster_Kick", &UTclViewer::execIsBroadcaster_Kick },
			{ "IsBroadcaster_Twitch", &UTclViewer::execIsBroadcaster_Twitch },
			{ "IsFollower_Twitch", &UTclViewer::execIsFollower_Twitch },
			{ "IsKnownBot_Twitch", &UTclViewer::execIsKnownBot_Twitch },
			{ "IsModerator", &UTclViewer::execIsModerator },
			{ "IsModerator_Kick", &UTclViewer::execIsModerator_Kick },
			{ "IsModerator_Twitch", &UTclViewer::execIsModerator_Twitch },
			{ "IsModerator_YouTube", &UTclViewer::execIsModerator_YouTube },
			{ "IsSubscriber", &UTclViewer::execIsSubscriber },
			{ "IsSubscriber_Kick", &UTclViewer::execIsSubscriber_Kick },
			{ "IsSubscriber_Twitch", &UTclViewer::execIsSubscriber_Twitch },
			{ "IsSubscriber_YouTube", &UTclViewer::execIsSubscriber_YouTube },
			{ "IsVerified_Kick", &UTclViewer::execIsVerified_Kick },
			{ "IsVerified_YouTube", &UTclViewer::execIsVerified_YouTube },
			{ "IsVip", &UTclViewer::execIsVip },
			{ "IsVip_Kick", &UTclViewer::execIsVip_Kick },
			{ "IsVip_Twitch", &UTclViewer::execIsVip_Twitch },
			{ "SetProperty_Bool", &UTclViewer::execSetProperty_Bool },
			{ "SetProperty_Float", &UTclViewer::execSetProperty_Float },
			{ "SetProperty_Int", &UTclViewer::execSetProperty_Int },
			{ "SetProperty_String", &UTclViewer::execSetProperty_String },
			{ "ToggleProperty_Bool", &UTclViewer::execToggleProperty_Bool },
			{ "UpdateData", &UTclViewer::execUpdateData },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics
	{
		struct TclViewer_eventAddToProperty_Float_Parms
		{
			FString CollectionName;
			FString PropertyName;
			double Amount;
			ETclSetPropertyResult OutResult;
			bool bCaseSensitive;
			double ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FDoublePropertyParams NewProp_Amount;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, Amount), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 2354866700
	void Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventAddToProperty_Float_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventAddToProperty_Float_Parms), &Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Float_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_Amount,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Add Amount (may be positive, negative, or zero) to an existing float property. Returns the resulting value. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Add To Property (Float)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Add Amount (may be positive, negative, or zero) to an existing float property. Returns the resulting value." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "AddToProperty_Float", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::TclViewer_eventAddToProperty_Float_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::TclViewer_eventAddToProperty_Float_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_AddToProperty_Float()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_AddToProperty_Float_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics
	{
		struct TclViewer_eventAddToProperty_Int_Parms
		{
			FString CollectionName;
			FString PropertyName;
			int64 Amount;
			ETclSetPropertyResult OutResult;
			bool bCaseSensitive;
			int64 ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FInt64PropertyParams NewProp_Amount;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FInt64PropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, Amount), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 2354866700
	void Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventAddToProperty_Int_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventAddToProperty_Int_Parms), &Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventAddToProperty_Int_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_Amount,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Add Amount (may be positive, negative, or zero) to an existing int property (64-bit). Returns the resulting value. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Add To Property (Int)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Add Amount (may be positive, negative, or zero) to an existing int property (64-bit). Returns the resulting value." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "AddToProperty_Int", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::TclViewer_eventAddToProperty_Int_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::TclViewer_eventAddToProperty_Int_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_AddToProperty_Int()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_AddToProperty_Int_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics
	{
		struct TclViewer_eventGetBadges_Kick_Parms
		{
			TArray<UTclKickBadge*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclKickBadge_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetBadges_Kick_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Badges (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetBadges_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::TclViewer_eventGetBadges_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::TclViewer_eventGetBadges_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetBadges_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetBadges_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics
	{
		struct TclViewer_eventGetBadges_Twitch_Parms
		{
			TArray<UTclTwitchChatBadge*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchChatBadge_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetBadges_Twitch_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The badges the viewer last wore in the streamer's Twitch chat. Twitch has\n\x09 * no way to ask for someone's badges, so these are only as current as their\n\x09 * last chat message; for their roles, use Is Moderator (Twitch) and its\n\x09 * siblings, which ask Twitch. Empty when they have none, have no Twitch\n\x09 * profile, or have not chatted yet.\n\x09 */" },
		{ "DisplayName", "Get Badges (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The badges the viewer last wore in the streamer's Twitch chat. Twitch has\nno way to ask for someone's badges, so these are only as current as their\nlast chat message; for their roles, use Is Moderator (Twitch) and its\nsiblings, which ask Twitch. Empty when they have none, have no Twitch\nprofile, or have not chatted yet." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetBadges_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::TclViewer_eventGetBadges_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::TclViewer_eventGetBadges_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetBadges_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetBadges_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics
	{
		struct TclViewer_eventGetBroadcasterType_Twitch_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetBroadcasterType_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's Twitch broadcaster type: \"partner\", \"affiliate\", or an empty string for\n\x09 * any other channel. Empty when the viewer has no Twitch data.\n\x09 */" },
		{ "DisplayName", "Get Broadcaster Type (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's Twitch broadcaster type: \"partner\", \"affiliate\", or an empty string for\nany other channel. Empty when the viewer has no Twitch data." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetBroadcasterType_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::TclViewer_eventGetBroadcasterType_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::TclViewer_eventGetBroadcasterType_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics
	{
		struct TclViewer_eventGetChannelSlug_Kick_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetChannelSlug_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Channel Slug (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetChannelSlug_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::TclViewer_eventGetChannelSlug_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::TclViewer_eventGetChannelSlug_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics
	{
		struct TclViewer_eventGetChannelUrl_YouTube_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetChannelUrl_YouTube_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Channel Url (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetChannelUrl_YouTube", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::TclViewer_eventGetChannelUrl_YouTube_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::TclViewer_eventGetChannelUrl_YouTube_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetColor_Statics
	{
		struct TclViewer_eventGetColor_Parms
		{
			FLinearColor ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclViewer_GetColor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetColor_Parms, ReturnValue), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetColor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetColor_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetColor_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's chat color, resolved across platforms.\n\x09 * Precedence: Twitch color first (when set), then Kick color. Defaults to\n\x09 * white when neither platform provides a color.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's chat color, resolved across platforms.\nPrecedence: Twitch color first (when set), then Kick color. Defaults to\nwhite when neither platform provides a color." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetColor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetColor", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetColor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetColor_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetColor_Statics::TclViewer_eventGetColor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetColor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetColor_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetColor_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetColor_Statics::TclViewer_eventGetColor_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetColor()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetColor_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics
	{
		struct TclViewer_eventGetColor_Kick_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetColor_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Color (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetColor_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::TclViewer_eventGetColor_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::TclViewer_eventGetColor_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetColor_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetColor_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics
	{
		struct TclViewer_eventGetColor_Twitch_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetColor_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Color (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetColor_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::TclViewer_eventGetColor_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::TclViewer_eventGetColor_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetColor_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetColor_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics
	{
		struct TclViewer_eventGetCreatedAt_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetCreatedAt_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetCreatedAt", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::TclViewer_eventGetCreatedAt_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::TclViewer_eventGetCreatedAt_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetCreatedAt()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetCreatedAt_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics
	{
		struct TclViewer_eventGetDescription_Twitch_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetDescription_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Description (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetDescription_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::TclViewer_eventGetDescription_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::TclViewer_eventGetDescription_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetDescription_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetDescription_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics
	{
		struct TclViewer_eventGetDisplayName_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetDisplayName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's display name, resolved across platforms.\n\x09 * Precedence: Twitch display name first (when set); otherwise falls back to\n\x09 * GetUserName() \xe2\x80\x94 i.e. Twitch name, then Kick username, then YouTube display\n\x09 * name, then \"Viewer <id>\".\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's display name, resolved across platforms.\nPrecedence: Twitch display name first (when set); otherwise falls back to\nGetUserName() \xe2\x80\x94 i.e. Twitch name, then Kick username, then YouTube display\nname, then \"Viewer <id>\"." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetDisplayName", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::TclViewer_eventGetDisplayName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::TclViewer_eventGetDisplayName_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetDisplayName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetDisplayName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics
	{
		struct TclViewer_eventGetDisplayName_Twitch_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetDisplayName_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Display Name (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetDisplayName_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::TclViewer_eventGetDisplayName_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::TclViewer_eventGetDisplayName_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics
	{
		struct TclViewer_eventGetDisplayName_YouTube_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetDisplayName_YouTube_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Display Name (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetDisplayName_YouTube", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::TclViewer_eventGetDisplayName_YouTube_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::TclViewer_eventGetDisplayName_YouTube_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics
	{
		struct TclViewer_eventGetId_Kick_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetId_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Id (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetId_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::TclViewer_eventGetId_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::TclViewer_eventGetId_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetId_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetId_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics
	{
		struct TclViewer_eventGetId_Twitch_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetId_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Id (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetId_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::TclViewer_eventGetId_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::TclViewer_eventGetId_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetId_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetId_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics
	{
		struct TclViewer_eventGetId_YouTube_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetId_YouTube_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** The viewer's YouTube channel id: YouTube names every user by their channel. */" },
		{ "DisplayName", "Get Id (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's YouTube channel id: YouTube names every user by their channel." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetId_YouTube", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::TclViewer_eventGetId_YouTube_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::TclViewer_eventGetId_YouTube_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetId_YouTube()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetId_YouTube_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics
	{
		struct TclViewer_eventGetOfflineImageUrl_Twitch_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetOfflineImageUrl_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Offline Image Url (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetOfflineImageUrl_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::TclViewer_eventGetOfflineImageUrl_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::TclViewer_eventGetOfflineImageUrl_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics
	{
		struct TclViewer_eventGetProfileImageUrl_Twitch_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProfileImageUrl_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Profile Image Url (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetProfileImageUrl_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::TclViewer_eventGetProfileImageUrl_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::TclViewer_eventGetProfileImageUrl_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics
	{
		struct TclViewer_eventGetProfileImageUrl_YouTube_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProfileImageUrl_YouTube_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Profile Image Url (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetProfileImageUrl_YouTube", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::TclViewer_eventGetProfileImageUrl_YouTube_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::TclViewer_eventGetProfileImageUrl_YouTube_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics
	{
		struct TclViewer_eventGetProfilePicture_Kick_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProfilePicture_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get Profile Picture (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetProfilePicture_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::TclViewer_eventGetProfilePicture_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::TclViewer_eventGetProfilePicture_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics
	{
		struct TclViewer_eventGetProperty_Bool_Parms
		{
			FString CollectionName;
			FString PropertyName;
			ETclFindPropertyResult OutResult;
			bool bCaseSensitive;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Bool_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Bool_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Bool_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, METADATA_PARAMS(0, nullptr) }; // 1863529648
	void Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_Bool_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_Bool_Parms), &Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_Bool_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_Bool_Parms), &Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Reads a viewer's bool property. Returns the stored value on the Found pin, or false on the failure pins. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Get Property (Bool)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Reads a viewer's bool property. Returns the stored value on the Found pin, or false on the failure pins." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetProperty_Bool", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::TclViewer_eventGetProperty_Bool_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::TclViewer_eventGetProperty_Bool_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetProperty_Bool()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetProperty_Bool_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics
	{
		struct TclViewer_eventGetProperty_Float_Parms
		{
			FString CollectionName;
			FString PropertyName;
			ETclFindPropertyResult OutResult;
			bool bCaseSensitive;
			double ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Float_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Float_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Float_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, METADATA_PARAMS(0, nullptr) }; // 1863529648
	void Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_Float_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_Float_Parms), &Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Float_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Reads a viewer's float property. Returns the stored value on the Found pin, or 0 on the failure pins. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Get Property (Float)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Reads a viewer's float property. Returns the stored value on the Found pin, or 0 on the failure pins." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetProperty_Float", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::TclViewer_eventGetProperty_Float_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::TclViewer_eventGetProperty_Float_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetProperty_Float()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetProperty_Float_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics
	{
		struct TclViewer_eventGetProperty_Int_Parms
		{
			FString CollectionName;
			FString PropertyName;
			ETclFindPropertyResult OutResult;
			bool bCaseSensitive;
			int64 ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FInt64PropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Int_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Int_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Int_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, METADATA_PARAMS(0, nullptr) }; // 1863529648
	void Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_Int_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_Int_Parms), &Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_Int_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Reads a viewer's int property as a 64-bit integer. Returns the stored whole number on the Found pin, or 0 on the failure pins. Exact up to 2^53, the most the JSON wire carries exactly. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Get Property (Int)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Reads a viewer's int property as a 64-bit integer. Returns the stored whole number on the Found pin, or 0 on the failure pins. Exact up to 2^53, the most the JSON wire carries exactly." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetProperty_Int", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::TclViewer_eventGetProperty_Int_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::TclViewer_eventGetProperty_Int_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetProperty_Int()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetProperty_Int_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics
	{
		struct TclViewer_eventGetProperty_String_Parms
		{
			FString CollectionName;
			FString PropertyName;
			ETclFindPropertyResult OutResult;
			bool bCaseSensitive;
			FString ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_String_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_String_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_String_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclFindPropertyResult, METADATA_PARAMS(0, nullptr) }; // 1863529648
	void Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetProperty_String_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetProperty_String_Parms), &Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetProperty_String_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Reads a viewer's string property. Returns the stored value on the Found pin, or an empty string on the failure pins. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Get Property (String)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Reads a viewer's string property. Returns the stored value on the Found pin, or an empty string on the failure pins." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetProperty_String", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::TclViewer_eventGetProperty_String_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::TclViewer_eventGetProperty_String_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetProperty_String()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetProperty_String_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics
	{
		struct TclViewer_eventGetPropertyType_Parms
		{
			FString CollectionName;
			FString PropertyName;
			bool bCaseSensitive;
			ETclViewerPropertyType ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetPropertyType_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetPropertyType_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_PropertyName_MetaData) };
	void Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventGetPropertyType_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventGetPropertyType_Parms), &Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetPropertyType_Parms, ReturnValue), Z_Construct_UEnum_Tentacle_ETclViewerPropertyType, METADATA_PARAMS(0, nullptr) }; // 321378101
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_ReturnValue_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Returns the value type (String, Number, or Bool) of a viewer property \xe2\x80\x94 or String if the property is not found. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Returns the value type (String, Number, or Bool) of a viewer property \xe2\x80\x94 or String if the property is not found." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetPropertyType", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::TclViewer_eventGetPropertyType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::TclViewer_eventGetPropertyType_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetPropertyType()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetPropertyType_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics
	{
		struct TclViewer_eventGetStanding_Twitch_Parms
		{
			UTclTwitchViewerStanding* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetStanding_Twitch_Parms, ReturnValue), Z_Construct_UClass_UTclTwitchViewerStanding_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's standing in the streamer's Twitch channel, as Tentacle last\n\x09 * learned it from Twitch: roles, subscription, follow, ban, and bits. None\n\x09 * when they have no Twitch profile, or the Tentacle that sent them predates\n\x09 * it.\n\x09 */" },
		{ "DisplayName", "Get Standing (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's standing in the streamer's Twitch channel, as Tentacle last\nlearned it from Twitch: roles, subscription, follow, ban, and bits. None\nwhen they have no Twitch profile, or the Tentacle that sent them predates\nit." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetStanding_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::TclViewer_eventGetStanding_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::TclViewer_eventGetStanding_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetStanding_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetStanding_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics
	{
		struct TclViewer_eventGetType_Twitch_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetType_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's Twitch-wide user type: \"staff\", \"admin\", or \"global_mod\" for Twitch\n\x09 * staff, administrators, and global moderators, and an empty string for everyone else,\n\x09 * so it is empty for almost every viewer. It is not the viewer's role in your channel;\n\x09 * for that, use Is Moderator (Twitch), Is Vip (Twitch), and Is Subscriber (Twitch).\n\x09 * Empty when the viewer has no Twitch data.\n\x09 */" },
		{ "DisplayName", "Get Type (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's Twitch-wide user type: \"staff\", \"admin\", or \"global_mod\" for Twitch\nstaff, administrators, and global moderators, and an empty string for everyone else,\nso it is empty for almost every viewer. It is not the viewer's role in your channel;\nfor that, use Is Moderator (Twitch), Is Vip (Twitch), and Is Subscriber (Twitch).\nEmpty when the viewer has no Twitch data." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetType_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::TclViewer_eventGetType_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::TclViewer_eventGetType_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetType_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetType_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics
	{
		struct TclViewer_eventGetUpdatedAt_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetUpdatedAt_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetUpdatedAt", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::TclViewer_eventGetUpdatedAt_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::TclViewer_eventGetUpdatedAt_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetUpdatedAt()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetUpdatedAt_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetUserName_Statics
	{
		struct TclViewer_eventGetUserName_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetUserName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetUserName_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetUserName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetUserName_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetUserName_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * The viewer's account/login name, resolved across platforms.\n\x09 * Precedence: Twitch name first, then Kick username, then YouTube display\n\x09 * name, since YouTube has no login name. Falls back to \"Viewer <id>\" when\n\x09 * the viewer has data for none of them.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The viewer's account/login name, resolved across platforms.\nPrecedence: Twitch name first, then Kick username, then YouTube display\nname, since YouTube has no login name. Falls back to \"Viewer <id>\" when\nthe viewer has data for none of them." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetUserName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetUserName", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetUserName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUserName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetUserName_Statics::TclViewer_eventGetUserName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUserName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetUserName_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUserName_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetUserName_Statics::TclViewer_eventGetUserName_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetUserName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetUserName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics
	{
		struct TclViewer_eventGetUserName_Kick_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetUserName_Kick_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get User Name (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetUserName_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::TclViewer_eventGetUserName_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::TclViewer_eventGetUserName_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetUserName_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetUserName_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics
	{
		struct TclViewer_eventGetUserName_Twitch_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetUserName_Twitch_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Get User Name (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetUserName_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::TclViewer_eventGetUserName_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::TclViewer_eventGetUserName_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetUserName_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetUserName_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_GetViewerId_Statics
	{
		struct TclViewer_eventGetViewerId_Parms
		{
			FString ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventGetViewerId_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- Core ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- Core ---" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "GetViewerId", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::TclViewer_eventGetViewerId_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::TclViewer_eventGetViewerId_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_GetViewerId()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_GetViewerId_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics
	{
		struct TclViewer_eventHasBadge_Kick_Parms
		{
			FString Type;
			bool bCaseSensitive;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_Type_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventHasBadge_Kick_Parms, Type), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_Type_MetaData), Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_Type_MetaData) };
	void Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventHasBadge_Kick_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasBadge_Kick_Parms), &Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasBadge_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasBadge_Kick_Parms), &Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_Type,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer last wore a Kick badge of this type, such as \"og\" or \"sub_gifter\". */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Has Badge (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer last wore a Kick badge of this type, such as \"og\" or \"sub_gifter\"." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "HasBadge_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::TclViewer_eventHasBadge_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::TclViewer_eventHasBadge_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_HasBadge_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_HasBadge_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics
	{
		struct TclViewer_eventHasBadge_Twitch_Parms
		{
			FString SetId;
			bool bCaseSensitive;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SetId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_SetId;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_SetId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_SetId = { "SetId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventHasBadge_Twitch_Parms, SetId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_SetId_MetaData), Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_SetId_MetaData) };
	void Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventHasBadge_Twitch_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasBadge_Twitch_Parms), &Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasBadge_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasBadge_Twitch_Parms), &Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_SetId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer last wore a Twitch badge of this set, such as \"bits\" or \"hype-train\". */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Has Badge (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer last wore a Twitch badge of this set, such as \"bits\" or \"hype-train\"." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "HasBadge_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::TclViewer_eventHasBadge_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::TclViewer_eventHasBadge_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_HasBadge_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_HasBadge_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_HasKickData_Statics
	{
		struct TclViewer_eventHasKickData_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_HasKickData_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasKickData_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_HasKickData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasKickData_Parms), &Z_Construct_UFunction_UTclViewer_HasKickData_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_HasKickData_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_HasKickData_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_HasKickData_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- Kick ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- Kick ---" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_HasKickData_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "HasKickData", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_HasKickData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasKickData_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_HasKickData_Statics::TclViewer_eventHasKickData_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasKickData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_HasKickData_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasKickData_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_HasKickData_Statics::TclViewer_eventHasKickData_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_HasKickData()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_HasKickData_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics
	{
		struct TclViewer_eventHasTwitchData_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasTwitchData_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasTwitchData_Parms), &Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- Twitch ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- Twitch ---" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "HasTwitchData", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::TclViewer_eventHasTwitchData_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::TclViewer_eventHasTwitchData_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_HasTwitchData()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_HasTwitchData_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics
	{
		struct TclViewer_eventHasYouTubeData_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventHasYouTubeData_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventHasYouTubeData_Parms), &Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- YouTube ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- YouTube ---" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "HasYouTubeData", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::TclViewer_eventHasYouTubeData_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::TclViewer_eventHasYouTubeData_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_HasYouTubeData()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_HasYouTubeData_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics
	{
		struct TclViewer_eventIsAnonymous_Kick_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsAnonymous_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsAnonymous_Kick_Parms), &Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Is Anonymous (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsAnonymous_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::TclViewer_eventIsAnonymous_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::TclViewer_eventIsAnonymous_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics
	{
		struct TclViewer_eventIsBanned_Twitch_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsBanned_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsBanned_Twitch_Parms), &Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer is banned from the streamer's Twitch chat, or in a\n\x09 * timeout that has not run out yet.\n\x09 */" },
		{ "DisplayName", "Is Banned (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is banned from the streamer's Twitch chat, or in a\ntimeout that has not run out yet." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsBanned_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::TclViewer_eventIsBanned_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::TclViewer_eventIsBanned_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsBanned_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsBanned_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics
	{
		struct TclViewer_eventIsBroadcaster_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsBroadcaster_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsBroadcaster_Parms), &Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer is the broadcaster on any platform, by their Twitch or Kick badges. */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is the broadcaster on any platform, by their Twitch or Kick badges." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsBroadcaster", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::TclViewer_eventIsBroadcaster_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::TclViewer_eventIsBroadcaster_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsBroadcaster()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsBroadcaster_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics
	{
		struct TclViewer_eventIsBroadcaster_Kick_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsBroadcaster_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsBroadcaster_Kick_Parms), &Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer wears Kick's broadcaster badge. */" },
		{ "DisplayName", "Is Broadcaster (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer wears Kick's broadcaster badge." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsBroadcaster_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::TclViewer_eventIsBroadcaster_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::TclViewer_eventIsBroadcaster_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics
	{
		struct TclViewer_eventIsBroadcaster_Twitch_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsBroadcaster_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsBroadcaster_Twitch_Parms), &Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer is the streamer, on Twitch. */" },
		{ "DisplayName", "Is Broadcaster (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is the streamer, on Twitch." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsBroadcaster_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::TclViewer_eventIsBroadcaster_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::TclViewer_eventIsBroadcaster_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics
	{
		struct TclViewer_eventIsFollower_Twitch_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsFollower_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsFollower_Twitch_Parms), &Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer follows the streamer on Twitch, as of Tentacle's last\n\x09 * check with Twitch. Twitch says nothing when someone unfollows, so an\n\x09 * unfollow shows once Tentacle next looks the viewer up, within a day.\n\x09 */" },
		{ "DisplayName", "Is Follower (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer follows the streamer on Twitch, as of Tentacle's last\ncheck with Twitch. Twitch says nothing when someone unfollows, so an\nunfollow shows once Tentacle next looks the viewer up, within a day." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsFollower_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::TclViewer_eventIsFollower_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::TclViewer_eventIsFollower_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsFollower_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsFollower_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics
	{
		struct TclViewer_eventIsKnownBot_Twitch_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsKnownBot_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsKnownBot_Twitch_Parms), &Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Is Known Bot (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsKnownBot_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::TclViewer_eventIsKnownBot_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::TclViewer_eventIsKnownBot_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsModerator_Statics
	{
		struct TclViewer_eventIsModerator_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsModerator_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsModerator_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsModerator_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsModerator_Parms), &Z_Construct_UFunction_UTclViewer_IsModerator_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsModerator_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsModerator_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsModerator_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's chat on any platform: by their\n\x09 * Twitch or Kick badges, or on YouTube as of their newest message there. The\n\x09 * broadcaster is not a moderator; ask Is Broadcaster as well.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's chat on any platform: by their\nTwitch or Kick badges, or on YouTube as of their newest message there. The\nbroadcaster is not a moderator; ask Is Broadcaster as well." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsModerator_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsModerator", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsModerator_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsModerator_Statics::TclViewer_eventIsModerator_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsModerator_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsModerator_Statics::TclViewer_eventIsModerator_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsModerator()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsModerator_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics
	{
		struct TclViewer_eventIsModerator_Kick_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsModerator_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsModerator_Kick_Parms), &Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's Kick chat. The broadcaster is\n\x09 * not a moderator; ask Is Broadcaster (Kick) as well.\n\x09 */" },
		{ "DisplayName", "Is Moderator (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's Kick chat. The broadcaster is\nnot a moderator; ask Is Broadcaster (Kick) as well." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsModerator_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::TclViewer_eventIsModerator_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::TclViewer_eventIsModerator_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsModerator_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsModerator_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics
	{
		struct TclViewer_eventIsModerator_Twitch_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsModerator_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsModerator_Twitch_Parms), &Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's Twitch channel, Lead\n\x09 * Moderators included. Tentacle asks Twitch rather than waiting for them to\n\x09 * chat. The broadcaster is not a moderator; ask Is Broadcaster (Twitch) as\n\x09 * well.\n\x09 */" },
		{ "DisplayName", "Is Moderator (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's Twitch channel, Lead\nModerators included. Tentacle asks Twitch rather than waiting for them to\nchat. The broadcaster is not a moderator; ask Is Broadcaster (Twitch) as\nwell." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsModerator_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::TclViewer_eventIsModerator_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::TclViewer_eventIsModerator_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsModerator_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsModerator_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics
	{
		struct TclViewer_eventIsModerator_YouTube_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsModerator_YouTube_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsModerator_YouTube_Parms), &Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer moderates the streamer's YouTube chat, as their newest\n\x09 * message there showed. False until they chat.\n\x09 */" },
		{ "DisplayName", "Is Moderator (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer moderates the streamer's YouTube chat, as their newest\nmessage there showed. False until they chat." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsModerator_YouTube", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::TclViewer_eventIsModerator_YouTube_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::TclViewer_eventIsModerator_YouTube_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsModerator_YouTube()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsModerator_YouTube_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics
	{
		struct TclViewer_eventIsSubscriber_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsSubscriber_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsSubscriber_Parms), &Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer subscribes to the streamer on any platform: by their\n\x09 * Twitch or Kick badges, or as a member of the streamer's YouTube channel,\n\x09 * as of their newest message there.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer subscribes to the streamer on any platform: by their\nTwitch or Kick badges, or as a member of the streamer's YouTube channel,\nas of their newest message there." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsSubscriber", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::TclViewer_eventIsSubscriber_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::TclViewer_eventIsSubscriber_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsSubscriber()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsSubscriber_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics
	{
		struct TclViewer_eventIsSubscriber_Kick_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsSubscriber_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsSubscriber_Kick_Parms), &Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer wears Kick's subscriber or founder badge. */" },
		{ "DisplayName", "Is Subscriber (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer wears Kick's subscriber or founder badge." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsSubscriber_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::TclViewer_eventIsSubscriber_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::TclViewer_eventIsSubscriber_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics
	{
		struct TclViewer_eventIsSubscriber_Twitch_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsSubscriber_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsSubscriber_Twitch_Parms), &Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer subscribes to the streamer on Twitch. Tentacle asks\n\x09 * Twitch rather than waiting for them to chat.\n\x09 */" },
		{ "DisplayName", "Is Subscriber (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer subscribes to the streamer on Twitch. Tentacle asks\nTwitch rather than waiting for them to chat." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsSubscriber_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::TclViewer_eventIsSubscriber_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::TclViewer_eventIsSubscriber_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics
	{
		struct TclViewer_eventIsSubscriber_YouTube_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsSubscriber_YouTube_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsSubscriber_YouTube_Parms), &Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer is a member of the streamer's YouTube channel, as their\n\x09 * newest message there showed. False until they chat.\n\x09 */" },
		{ "DisplayName", "Is Subscriber (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is a member of the streamer's YouTube channel, as their\nnewest message there showed. False until they chat." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsSubscriber_YouTube", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::TclViewer_eventIsSubscriber_YouTube_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::TclViewer_eventIsSubscriber_YouTube_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics
	{
		struct TclViewer_eventIsVerified_Kick_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVerified_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVerified_Kick_Parms), &Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "DisplayName", "Is Verified (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsVerified_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::TclViewer_eventIsVerified_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::TclViewer_eventIsVerified_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsVerified_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsVerified_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics
	{
		struct TclViewer_eventIsVerified_YouTube_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVerified_YouTube_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVerified_YouTube_Parms), &Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether YouTube has verified the viewer's channel. */" },
		{ "DisplayName", "Is Verified (YouTube)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether YouTube has verified the viewer's channel." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsVerified_YouTube", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::TclViewer_eventIsVerified_YouTube_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::TclViewer_eventIsVerified_YouTube_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsVerified_YouTube()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsVerified_YouTube_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsVip_Statics
	{
		struct TclViewer_eventIsVip_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsVip_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVip_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsVip_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVip_Parms), &Z_Construct_UFunction_UTclViewer_IsVip_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsVip_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsVip_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsVip_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer is a VIP on any platform, by their Twitch or Kick badges. */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is a VIP on any platform, by their Twitch or Kick badges." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsVip_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsVip", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsVip_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVip_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsVip_Statics::TclViewer_eventIsVip_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVip_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsVip_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVip_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsVip_Statics::TclViewer_eventIsVip_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsVip()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsVip_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics
	{
		struct TclViewer_eventIsVip_Kick_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVip_Kick_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVip_Kick_Parms), &Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Whether the viewer is a VIP in the streamer's Kick chat. */" },
		{ "DisplayName", "Is Vip (Kick)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is a VIP in the streamer's Kick chat." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsVip_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::TclViewer_eventIsVip_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::TclViewer_eventIsVip_Kick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsVip_Kick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsVip_Kick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics
	{
		struct TclViewer_eventIsVip_Twitch_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventIsVip_Twitch_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventIsVip_Twitch_Parms), &Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/**\n\x09 * Whether the viewer is a VIP in the streamer's Twitch channel. Tentacle\n\x09 * asks Twitch rather than waiting for them to chat.\n\x09 */" },
		{ "DisplayName", "Is Vip (Twitch)" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Whether the viewer is a VIP in the streamer's Twitch channel. Tentacle\nasks Twitch rather than waiting for them to chat." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "IsVip_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::TclViewer_eventIsVip_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::TclViewer_eventIsVip_Twitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_IsVip_Twitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_IsVip_Twitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics
	{
		struct TclViewer_eventSetProperty_Bool_Parms
		{
			FString CollectionName;
			FString PropertyName;
			bool Value;
			ETclSetPropertyResult OutResult;
			bool bCaseSensitive;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static void NewProp_Value_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_Value;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Bool_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Bool_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_PropertyName_MetaData) };
	void Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_Value_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Bool_Parms*)Obj)->Value = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Bool_Parms), &Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_Value_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Bool_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 2354866700
	void Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Bool_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Bool_Parms), &Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Bool_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Bool_Parms), &Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_Value,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Sets a viewer's bool property and syncs it. Returns Value unchanged, for pass-through chaining. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Set Property (Bool)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Sets a viewer's bool property and syncs it. Returns Value unchanged, for pass-through chaining." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "SetProperty_Bool", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::TclViewer_eventSetProperty_Bool_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::TclViewer_eventSetProperty_Bool_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_SetProperty_Bool()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_SetProperty_Bool_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics
	{
		struct TclViewer_eventSetProperty_Float_Parms
		{
			FString CollectionName;
			FString PropertyName;
			double Value;
			ETclSetPropertyResult OutResult;
			bool bCaseSensitive;
			double ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FDoublePropertyParams NewProp_Value;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, Value), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 2354866700
	void Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Float_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Float_Parms), &Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Float_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_Value,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Sets a viewer's float property and syncs it. Returns Value unchanged, for pass-through chaining. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Set Property (Float)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Sets a viewer's float property and syncs it. Returns Value unchanged, for pass-through chaining." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "SetProperty_Float", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::TclViewer_eventSetProperty_Float_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::TclViewer_eventSetProperty_Float_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_SetProperty_Float()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_SetProperty_Float_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics
	{
		struct TclViewer_eventSetProperty_Int_Parms
		{
			FString CollectionName;
			FString PropertyName;
			int64 Value;
			ETclSetPropertyResult OutResult;
			bool bCaseSensitive;
			int64 ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FInt64PropertyParams NewProp_Value;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FInt64PropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, Value), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 2354866700
	void Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_Int_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_Int_Parms), &Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_Int_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_Value,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Sets a viewer's int property (64-bit) and syncs it. Returns Value unchanged, for pass-through chaining. The value is carried to the server as a JSON number, so the effective range is 2^53. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Set Property (Int)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Sets a viewer's int property (64-bit) and syncs it. Returns Value unchanged, for pass-through chaining. The value is carried to the server as a JSON number, so the effective range is 2^53." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "SetProperty_Int", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::TclViewer_eventSetProperty_Int_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::TclViewer_eventSetProperty_Int_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_SetProperty_Int()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_SetProperty_Int_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics
	{
		struct TclViewer_eventSetProperty_String_Parms
		{
			FString CollectionName;
			FString PropertyName;
			FString Value;
			ETclSetPropertyResult OutResult;
			bool bCaseSensitive;
			FString ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_PropertyName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, Value), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_Value_MetaData), Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_Value_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 2354866700
	void Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventSetProperty_String_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventSetProperty_String_Parms), &Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventSetProperty_String_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_Value,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Sets a viewer's string property and syncs it. Returns Value unchanged, for pass-through chaining. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Set Property (String)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Sets a viewer's string property and syncs it. Returns Value unchanged, for pass-through chaining." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "SetProperty_String", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::TclViewer_eventSetProperty_String_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::TclViewer_eventSetProperty_String_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_SetProperty_String()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_SetProperty_String_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics
	{
		struct TclViewer_eventToggleProperty_Bool_Parms
		{
			FString CollectionName;
			FString PropertyName;
			ETclSetPropertyResult OutResult;
			bool bCaseSensitive;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollectionName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CollectionName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PropertyName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_PropertyName;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OutResult_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OutResult;
		static void NewProp_bCaseSensitive_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCaseSensitive;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_CollectionName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_CollectionName = { "CollectionName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventToggleProperty_Bool_Parms, CollectionName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_CollectionName_MetaData), Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_CollectionName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_PropertyName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_PropertyName = { "PropertyName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventToggleProperty_Bool_Parms, PropertyName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_PropertyName_MetaData), Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_PropertyName_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_OutResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_OutResult = { "OutResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventToggleProperty_Bool_Parms, OutResult), Z_Construct_UEnum_Tentacle_ETclSetPropertyResult, METADATA_PARAMS(0, nullptr) }; // 2354866700
	void Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_bCaseSensitive_SetBit(void* Obj)
	{
		((TclViewer_eventToggleProperty_Bool_Parms*)Obj)->bCaseSensitive = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_bCaseSensitive = { "bCaseSensitive", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventToggleProperty_Bool_Parms), &Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_bCaseSensitive_SetBit, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclViewer_eventToggleProperty_Bool_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclViewer_eventToggleProperty_Bool_Parms), &Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_CollectionName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_PropertyName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_OutResult_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_OutResult,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_bCaseSensitive,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** Flip an existing bool property to its opposite value. Returns the resulting value. */" },
		{ "CPP_Default_bCaseSensitive", "false" },
		{ "DisplayName", "Toggle Property (Bool)" },
		{ "ExpandEnumAsExecs", "OutResult" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "Flip an existing bool property to its opposite value. Returns the resulting value." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "ToggleProperty_Bool", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::TclViewer_eventToggleProperty_Bool_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::TclViewer_eventToggleProperty_Bool_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclViewer_UpdateData_Statics
	{
		struct TclViewer_eventUpdateData_Parms
		{
			UTclViewerData* NewData;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_NewData;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclViewer_UpdateData_Statics::NewProp_NewData = { "NewData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclViewer_eventUpdateData_Parms, NewData), Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclViewer_UpdateData_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclViewer_UpdateData_Statics::NewProp_NewData,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclViewer_UpdateData_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "// --- Mutators ---\n" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "--- Mutators ---" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclViewer_UpdateData_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclViewer, nullptr, "UpdateData", nullptr, nullptr, Z_Construct_UFunction_UTclViewer_UpdateData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_UpdateData_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclViewer_UpdateData_Statics::TclViewer_eventUpdateData_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_UpdateData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclViewer_UpdateData_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclViewer_UpdateData_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclViewer_UpdateData_Statics::TclViewer_eventUpdateData_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclViewer_UpdateData()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclViewer_UpdateData_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclViewer);
	UClass* Z_Construct_UClass_UTclViewer_NoRegister()
	{
		return UTclViewer::StaticClass();
	}
	struct Z_Construct_UClass_UTclViewer_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Tentacle_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Tentacle;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Data_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Data;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsHost_MetaData[];
#endif
		static void NewProp_bIsHost_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsHost;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclViewer_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewer_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclViewer_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclViewer_AddToProperty_Float, "AddToProperty_Float" }, // 640941526
		{ &Z_Construct_UFunction_UTclViewer_AddToProperty_Int, "AddToProperty_Int" }, // 3210090239
		{ &Z_Construct_UFunction_UTclViewer_GetBadges_Kick, "GetBadges_Kick" }, // 3642152810
		{ &Z_Construct_UFunction_UTclViewer_GetBadges_Twitch, "GetBadges_Twitch" }, // 1121283875
		{ &Z_Construct_UFunction_UTclViewer_GetBroadcasterType_Twitch, "GetBroadcasterType_Twitch" }, // 614369946
		{ &Z_Construct_UFunction_UTclViewer_GetChannelSlug_Kick, "GetChannelSlug_Kick" }, // 3833658079
		{ &Z_Construct_UFunction_UTclViewer_GetChannelUrl_YouTube, "GetChannelUrl_YouTube" }, // 1992534608
		{ &Z_Construct_UFunction_UTclViewer_GetColor, "GetColor" }, // 447887904
		{ &Z_Construct_UFunction_UTclViewer_GetColor_Kick, "GetColor_Kick" }, // 2809790750
		{ &Z_Construct_UFunction_UTclViewer_GetColor_Twitch, "GetColor_Twitch" }, // 2767831391
		{ &Z_Construct_UFunction_UTclViewer_GetCreatedAt, "GetCreatedAt" }, // 3066093284
		{ &Z_Construct_UFunction_UTclViewer_GetDescription_Twitch, "GetDescription_Twitch" }, // 1138542517
		{ &Z_Construct_UFunction_UTclViewer_GetDisplayName, "GetDisplayName" }, // 1272216347
		{ &Z_Construct_UFunction_UTclViewer_GetDisplayName_Twitch, "GetDisplayName_Twitch" }, // 511219339
		{ &Z_Construct_UFunction_UTclViewer_GetDisplayName_YouTube, "GetDisplayName_YouTube" }, // 1337005391
		{ &Z_Construct_UFunction_UTclViewer_GetId_Kick, "GetId_Kick" }, // 3838499714
		{ &Z_Construct_UFunction_UTclViewer_GetId_Twitch, "GetId_Twitch" }, // 1017120024
		{ &Z_Construct_UFunction_UTclViewer_GetId_YouTube, "GetId_YouTube" }, // 3440431184
		{ &Z_Construct_UFunction_UTclViewer_GetOfflineImageUrl_Twitch, "GetOfflineImageUrl_Twitch" }, // 3495211901
		{ &Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_Twitch, "GetProfileImageUrl_Twitch" }, // 278171847
		{ &Z_Construct_UFunction_UTclViewer_GetProfileImageUrl_YouTube, "GetProfileImageUrl_YouTube" }, // 904194446
		{ &Z_Construct_UFunction_UTclViewer_GetProfilePicture_Kick, "GetProfilePicture_Kick" }, // 3792119346
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_Bool, "GetProperty_Bool" }, // 2643158969
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_Float, "GetProperty_Float" }, // 53801733
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_Int, "GetProperty_Int" }, // 1251344365
		{ &Z_Construct_UFunction_UTclViewer_GetProperty_String, "GetProperty_String" }, // 3322624422
		{ &Z_Construct_UFunction_UTclViewer_GetPropertyType, "GetPropertyType" }, // 436122563
		{ &Z_Construct_UFunction_UTclViewer_GetStanding_Twitch, "GetStanding_Twitch" }, // 77211057
		{ &Z_Construct_UFunction_UTclViewer_GetType_Twitch, "GetType_Twitch" }, // 2936211016
		{ &Z_Construct_UFunction_UTclViewer_GetUpdatedAt, "GetUpdatedAt" }, // 659548970
		{ &Z_Construct_UFunction_UTclViewer_GetUserName, "GetUserName" }, // 3833610157
		{ &Z_Construct_UFunction_UTclViewer_GetUserName_Kick, "GetUserName_Kick" }, // 1301879558
		{ &Z_Construct_UFunction_UTclViewer_GetUserName_Twitch, "GetUserName_Twitch" }, // 3976804744
		{ &Z_Construct_UFunction_UTclViewer_GetViewerId, "GetViewerId" }, // 786578813
		{ &Z_Construct_UFunction_UTclViewer_HasBadge_Kick, "HasBadge_Kick" }, // 3842962626
		{ &Z_Construct_UFunction_UTclViewer_HasBadge_Twitch, "HasBadge_Twitch" }, // 203296261
		{ &Z_Construct_UFunction_UTclViewer_HasKickData, "HasKickData" }, // 265019503
		{ &Z_Construct_UFunction_UTclViewer_HasTwitchData, "HasTwitchData" }, // 3639880766
		{ &Z_Construct_UFunction_UTclViewer_HasYouTubeData, "HasYouTubeData" }, // 4191533383
		{ &Z_Construct_UFunction_UTclViewer_IsAnonymous_Kick, "IsAnonymous_Kick" }, // 1278741347
		{ &Z_Construct_UFunction_UTclViewer_IsBanned_Twitch, "IsBanned_Twitch" }, // 2168102897
		{ &Z_Construct_UFunction_UTclViewer_IsBroadcaster, "IsBroadcaster" }, // 4262937381
		{ &Z_Construct_UFunction_UTclViewer_IsBroadcaster_Kick, "IsBroadcaster_Kick" }, // 4120396155
		{ &Z_Construct_UFunction_UTclViewer_IsBroadcaster_Twitch, "IsBroadcaster_Twitch" }, // 2306034791
		{ &Z_Construct_UFunction_UTclViewer_IsFollower_Twitch, "IsFollower_Twitch" }, // 1604868774
		{ &Z_Construct_UFunction_UTclViewer_IsKnownBot_Twitch, "IsKnownBot_Twitch" }, // 470626040
		{ &Z_Construct_UFunction_UTclViewer_IsModerator, "IsModerator" }, // 1106481166
		{ &Z_Construct_UFunction_UTclViewer_IsModerator_Kick, "IsModerator_Kick" }, // 1969611763
		{ &Z_Construct_UFunction_UTclViewer_IsModerator_Twitch, "IsModerator_Twitch" }, // 3343735861
		{ &Z_Construct_UFunction_UTclViewer_IsModerator_YouTube, "IsModerator_YouTube" }, // 614021993
		{ &Z_Construct_UFunction_UTclViewer_IsSubscriber, "IsSubscriber" }, // 3230052373
		{ &Z_Construct_UFunction_UTclViewer_IsSubscriber_Kick, "IsSubscriber_Kick" }, // 1282834845
		{ &Z_Construct_UFunction_UTclViewer_IsSubscriber_Twitch, "IsSubscriber_Twitch" }, // 1368136638
		{ &Z_Construct_UFunction_UTclViewer_IsSubscriber_YouTube, "IsSubscriber_YouTube" }, // 3365200592
		{ &Z_Construct_UFunction_UTclViewer_IsVerified_Kick, "IsVerified_Kick" }, // 1632853173
		{ &Z_Construct_UFunction_UTclViewer_IsVerified_YouTube, "IsVerified_YouTube" }, // 682265982
		{ &Z_Construct_UFunction_UTclViewer_IsVip, "IsVip" }, // 3886571329
		{ &Z_Construct_UFunction_UTclViewer_IsVip_Kick, "IsVip_Kick" }, // 3621547756
		{ &Z_Construct_UFunction_UTclViewer_IsVip_Twitch, "IsVip_Twitch" }, // 1878327845
		{ &Z_Construct_UFunction_UTclViewer_SetProperty_Bool, "SetProperty_Bool" }, // 1873638807
		{ &Z_Construct_UFunction_UTclViewer_SetProperty_Float, "SetProperty_Float" }, // 1394223848
		{ &Z_Construct_UFunction_UTclViewer_SetProperty_Int, "SetProperty_Int" }, // 3754090236
		{ &Z_Construct_UFunction_UTclViewer_SetProperty_String, "SetProperty_String" }, // 3719015588
		{ &Z_Construct_UFunction_UTclViewer_ToggleProperty_Bool, "ToggleProperty_Bool" }, // 218759061
		{ &Z_Construct_UFunction_UTclViewer_UpdateData, "UpdateData" }, // 220212773
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewer_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewer_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Viewer" },
		{ "IncludePath", "Base/TclViewer.h" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewer_Statics::NewProp_Tentacle_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "Comment", "/** The owning Tentacle actor. Set at creation time. */" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
		{ "ToolTip", "The owning Tentacle actor. Set at creation time." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewer_Statics::NewProp_Tentacle = { "Tentacle", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewer, Tentacle), Z_Construct_UClass_ATentacle_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewer_Statics::NewProp_Tentacle_MetaData), Z_Construct_UClass_UTclViewer_Statics::NewProp_Tentacle_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewer_Statics::NewProp_Data_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewer_Statics::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewer, Data), Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewer_Statics::NewProp_Data_MetaData), Z_Construct_UClass_UTclViewer_Statics::NewProp_Data_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewer_Statics::NewProp_bIsHost_MetaData[] = {
		{ "Category", "Tentacle|Viewer" },
		{ "ModuleRelativePath", "Public/Base/TclViewer.h" },
	};
#endif
	void Z_Construct_UClass_UTclViewer_Statics::NewProp_bIsHost_SetBit(void* Obj)
	{
		((UTclViewer*)Obj)->bIsHost = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewer_Statics::NewProp_bIsHost = { "bIsHost", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewer), &Z_Construct_UClass_UTclViewer_Statics::NewProp_bIsHost_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewer_Statics::NewProp_bIsHost_MetaData), Z_Construct_UClass_UTclViewer_Statics::NewProp_bIsHost_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewer_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewer_Statics::NewProp_Tentacle,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewer_Statics::NewProp_Data,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewer_Statics::NewProp_bIsHost,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclViewer_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewer>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewer_Statics::ClassParams = {
		&UTclViewer::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclViewer_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewer_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewer_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewer_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewer_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclViewer()
	{
		if (!Z_Registration_Info_UClass_UTclViewer.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewer.OuterSingleton, Z_Construct_UClass_UTclViewer_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclViewer.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclViewer>()
	{
		return UTclViewer::StaticClass();
	}
	UTclViewer::UTclViewer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclViewer);
	UTclViewer::~UTclViewer() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics::EnumInfo[] = {
		{ ETclFindPropertyResult_StaticEnum, TEXT("ETclFindPropertyResult"), &Z_Registration_Info_UEnum_ETclFindPropertyResult, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1863529648U) },
		{ ETclSetPropertyResult_StaticEnum, TEXT("ETclSetPropertyResult"), &Z_Registration_Info_UEnum_ETclSetPropertyResult, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2354866700U) },
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics::ScriptStructInfo[] = {
		{ FTclViewerPropertyEntry::StaticStruct, Z_Construct_UScriptStruct_FTclViewerPropertyEntry_Statics::NewStructOps, TEXT("TclViewerPropertyEntry"), &Z_Registration_Info_UScriptStruct_TclViewerPropertyEntry, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclViewerPropertyEntry), 3841835645U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewer, UTclViewer::StaticClass, TEXT("UTclViewer"), &Z_Registration_Info_UClass_UTclViewer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewer), 372694841U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_257078198(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics::ClassInfo),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics::ScriptStructInfo),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclViewer_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
