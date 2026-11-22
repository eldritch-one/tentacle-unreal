// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../TclBlueprintLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclBlueprintLibrary() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
	TENTACLE_API UClass* Z_Construct_UClass_ATentacle_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBlueprintLibrary();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBlueprintLibrary_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomEvents_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Stream_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Timers_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Twitch_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_TwitchExtras_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleConnections)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_Connections**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleConnections(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleTimers)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_Timers**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleTimers(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleBot)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_Bot**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleBot(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleViewers)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_Viewers**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleViewers(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleCustomControls)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_CustomControls**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleCustomControls(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleCustomEvents)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_CustomEvents**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleCustomEvents(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleViewerProperties)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_ViewerProperties**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleViewerProperties(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleObs)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_Obs**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleObs(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleYouTube)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_YouTube**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleYouTube(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleKick)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_Kick**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleKick(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleTwitchExtras)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_TwitchExtras**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleTwitchExtras(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleTwitch)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_Twitch**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleTwitch(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacleStream)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTentacle_Stream**)Z_Param__Result=UTclBlueprintLibrary::GetTentacleStream(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclBlueprintLibrary::execGetTentacle)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(ATentacle**)Z_Param__Result=UTclBlueprintLibrary::GetTentacle(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	void UTclBlueprintLibrary::StaticRegisterNativesUTclBlueprintLibrary()
	{
		UClass* Class = UTclBlueprintLibrary::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetTentacle", &UTclBlueprintLibrary::execGetTentacle },
			{ "GetTentacleBot", &UTclBlueprintLibrary::execGetTentacleBot },
			{ "GetTentacleConnections", &UTclBlueprintLibrary::execGetTentacleConnections },
			{ "GetTentacleCustomControls", &UTclBlueprintLibrary::execGetTentacleCustomControls },
			{ "GetTentacleCustomEvents", &UTclBlueprintLibrary::execGetTentacleCustomEvents },
			{ "GetTentacleKick", &UTclBlueprintLibrary::execGetTentacleKick },
			{ "GetTentacleObs", &UTclBlueprintLibrary::execGetTentacleObs },
			{ "GetTentacleStream", &UTclBlueprintLibrary::execGetTentacleStream },
			{ "GetTentacleTimers", &UTclBlueprintLibrary::execGetTentacleTimers },
			{ "GetTentacleTwitch", &UTclBlueprintLibrary::execGetTentacleTwitch },
			{ "GetTentacleTwitchExtras", &UTclBlueprintLibrary::execGetTentacleTwitchExtras },
			{ "GetTentacleViewerProperties", &UTclBlueprintLibrary::execGetTentacleViewerProperties },
			{ "GetTentacleViewers", &UTclBlueprintLibrary::execGetTentacleViewers },
			{ "GetTentacleYouTube", &UTclBlueprintLibrary::execGetTentacleYouTube },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacle_Parms
		{
			const UObject* WorldContextObject;
			ATentacle* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacle_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_WorldContextObject_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacle_Parms, ReturnValue), Z_Construct_UClass_ATentacle_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacle", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::TclBlueprintLibrary_eventGetTentacle_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::TclBlueprintLibrary_eventGetTentacle_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleBot_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_Bot* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleBot_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleBot_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Bot_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's chat bot, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Bot" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's chat bot, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleBot", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::TclBlueprintLibrary_eventGetTentacleBot_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::TclBlueprintLibrary_eventGetTentacleBot_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleConnections_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_Connections* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleConnections_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleConnections_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Connections_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's platform connections, for signing in from the game, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Connections" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's platform connections, for signing in from the game, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleConnections", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::TclBlueprintLibrary_eventGetTentacleConnections_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::TclBlueprintLibrary_eventGetTentacleConnections_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleCustomControls_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_CustomControls* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomControls_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomControls_Parms, ReturnValue), Z_Construct_UClass_UTentacle_CustomControls_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle Custom Controls" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleCustomControls", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::TclBlueprintLibrary_eventGetTentacleCustomControls_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::TclBlueprintLibrary_eventGetTentacleCustomControls_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_CustomEvents* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms, ReturnValue), Z_Construct_UClass_UTentacle_CustomEvents_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle Custom Events" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleCustomEvents", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::TclBlueprintLibrary_eventGetTentacleCustomEvents_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleKick_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_Kick* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleKick_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleKick_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Kick_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's Kick component: every Kick event and call, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Kick" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's Kick component: every Kick event and call, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleKick", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::TclBlueprintLibrary_eventGetTentacleKick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::TclBlueprintLibrary_eventGetTentacleKick_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleObs_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_Obs* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleObs_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleObs_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Obs_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle OBS" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleObs", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::TclBlueprintLibrary_eventGetTentacleObs_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::TclBlueprintLibrary_eventGetTentacleObs_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleStream_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_Stream* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleStream_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleStream_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Stream_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Deprecated" },
		{ "Comment", "/**\n\x09 * Deprecated, like the Stream component it returns. Cross-platform stream\n\x09 * events and chat live on the Tentacle actor (Get Tentacle), and each\n\x09 * platform's own on Get Tentacle Twitch and Get Tentacle Kick.\n\x09 */" },
		{ "CompactNodeTitle", "Tentacle Stream" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "DeprecatedFunction", "" },
		{ "DeprecationMessage", "Use Get Tentacle for cross-platform stream events and chat, and Get Tentacle Twitch or Get Tentacle Kick for each platform's own." },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "Deprecated, like the Stream component it returns. Cross-platform stream\nevents and chat live on the Tentacle actor (Get Tentacle), and each\nplatform's own on Get Tentacle Twitch and Get Tentacle Kick." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleStream", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::TclBlueprintLibrary_eventGetTentacleStream_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::TclBlueprintLibrary_eventGetTentacleStream_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleTimers_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_Timers* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTimers_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTimers_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Timers_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's timers, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Timers" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's timers, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleTimers", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::TclBlueprintLibrary_eventGetTentacleTimers_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::TclBlueprintLibrary_eventGetTentacleTimers_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleTwitch_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_Twitch* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitch_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitch_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Twitch_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's Twitch component: every Twitch event and call, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Twitch" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's Twitch component: every Twitch event and call, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleTwitch", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::TclBlueprintLibrary_eventGetTentacleTwitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::TclBlueprintLibrary_eventGetTentacleTwitch_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_TwitchExtras* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_WorldContextObject_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms, ReturnValue), Z_Construct_UClass_UTentacle_TwitchExtras_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle Twitch Extras" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "DeprecatedFunction", "" },
		{ "DeprecationMessage", "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Get Tentacle Twitch and clear it when your raid sequence ends." },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleTwitchExtras", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::TclBlueprintLibrary_eventGetTentacleTwitchExtras_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_ViewerProperties* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms, ReturnValue), Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "CompactNodeTitle", "Tentacle Viewer Properties" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleViewerProperties", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::TclBlueprintLibrary_eventGetTentacleViewerProperties_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleViewers_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_Viewers* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewers_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleViewers_Parms, ReturnValue), Z_Construct_UClass_UTentacle_Viewers_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's viewer cache, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle Viewers" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's viewer cache, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleViewers", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::TclBlueprintLibrary_eventGetTentacleViewers_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::TclBlueprintLibrary_eventGetTentacleViewers_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics
	{
		struct TclBlueprintLibrary_eventGetTentacleYouTube_Parms
		{
			const UObject* WorldContextObject;
			UTentacle_YouTube* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleYouTube_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_WorldContextObject_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_WorldContextObject_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclBlueprintLibrary_eventGetTentacleYouTube_Parms, ReturnValue), Z_Construct_UClass_UTentacle_YouTube_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Tentacle actor's YouTube component: every YouTube event and call, or null when the level has no Tentacle actor. */" },
		{ "CompactNodeTitle", "Tentacle YouTube" },
		{ "DefaultToSelf", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "The Tentacle actor's YouTube component: every YouTube event and call, or null when the level has no Tentacle actor." },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclBlueprintLibrary, nullptr, "GetTentacleYouTube", nullptr, nullptr, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::TclBlueprintLibrary_eventGetTentacleYouTube_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::TclBlueprintLibrary_eventGetTentacleYouTube_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclBlueprintLibrary);
	UClass* Z_Construct_UClass_UTclBlueprintLibrary_NoRegister()
	{
		return UTclBlueprintLibrary::StaticClass();
	}
	struct Z_Construct_UClass_UTclBlueprintLibrary_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclBlueprintLibrary_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBlueprintLibrary_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclBlueprintLibrary_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacle, "GetTentacle" }, // 1200303357
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleBot, "GetTentacleBot" }, // 3055804128
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleConnections, "GetTentacleConnections" }, // 1554762676
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomControls, "GetTentacleCustomControls" }, // 2487878521
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleCustomEvents, "GetTentacleCustomEvents" }, // 2946437911
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleKick, "GetTentacleKick" }, // 1786997431
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleObs, "GetTentacleObs" }, // 981437821
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleStream, "GetTentacleStream" }, // 1264971551
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTimers, "GetTentacleTimers" }, // 4207776620
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitch, "GetTentacleTwitch" }, // 3309287683
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleTwitchExtras, "GetTentacleTwitchExtras" }, // 131119144
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewerProperties, "GetTentacleViewerProperties" }, // 2468236054
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleViewers, "GetTentacleViewers" }, // 2836783868
		{ &Z_Construct_UFunction_UTclBlueprintLibrary_GetTentacleYouTube, "GetTentacleYouTube" }, // 839427760
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBlueprintLibrary_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBlueprintLibrary_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Blueprint function library for accessing Tentacle subsystems.\n */" },
		{ "IncludePath", "TclBlueprintLibrary.h" },
		{ "ModuleRelativePath", "Public/TclBlueprintLibrary.h" },
		{ "ToolTip", "Blueprint function library for accessing Tentacle subsystems." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclBlueprintLibrary_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBlueprintLibrary>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBlueprintLibrary_Statics::ClassParams = {
		&UTclBlueprintLibrary::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBlueprintLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBlueprintLibrary_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UTclBlueprintLibrary()
	{
		if (!Z_Registration_Info_UClass_UTclBlueprintLibrary.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBlueprintLibrary.OuterSingleton, Z_Construct_UClass_UTclBlueprintLibrary_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclBlueprintLibrary.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclBlueprintLibrary>()
	{
		return UTclBlueprintLibrary::StaticClass();
	}
	UTclBlueprintLibrary::UTclBlueprintLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclBlueprintLibrary);
	UTclBlueprintLibrary::~UTclBlueprintLibrary() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclBlueprintLibrary, UTclBlueprintLibrary::StaticClass, TEXT("UTclBlueprintLibrary"), &Z_Registration_Info_UClass_UTclBlueprintLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBlueprintLibrary), 3023825682U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_1141900759(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclBlueprintLibrary_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
