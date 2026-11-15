// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/Tentacle_Viewers.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacle_Viewers() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers_NoRegister();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics
	{
		struct Tentacle_Viewers_eventOnViewerAdded_Parms
		{
			const UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventOnViewerAdded_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer_MetaData), Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Viewers, nullptr, "OnViewerAdded__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::Tentacle_Viewers_eventOnViewerAdded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::Tentacle_Viewers_eventOnViewerAdded_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Viewers::FOnViewerAdded_DelegateWrapper(const FMulticastScriptDelegate& OnViewerAdded, const UTclViewer* Viewer)
{
	struct Tentacle_Viewers_eventOnViewerAdded_Parms
	{
		const UTclViewer* Viewer;
	};
	Tentacle_Viewers_eventOnViewerAdded_Parms Parms;
	Parms.Viewer=Viewer;
	OnViewerAdded.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(UTentacle_Viewers::execGetViewerCount)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetViewerCount();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacle_Viewers::execGetAllViewers)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UTclViewer*>*)Z_Param__Result=P_THIS->GetAllViewers();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacle_Viewers::execDestroyAllViewers)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->DestroyAllViewers();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacle_Viewers::execDestroyViewer)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->DestroyViewer(Z_Param_ViewerId);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacle_Viewers::execFindViewerById)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
		P_GET_UBOOL_REF(Z_Param_Out_Found);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclViewer**)Z_Param__Result=P_THIS->FindViewerById(Z_Param_ViewerId,Z_Param_Out_Found);
		P_NATIVE_END;
	}
	void UTentacle_Viewers::StaticRegisterNativesUTentacle_Viewers()
	{
		UClass* Class = UTentacle_Viewers::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "DestroyAllViewers", &UTentacle_Viewers::execDestroyAllViewers },
			{ "DestroyViewer", &UTentacle_Viewers::execDestroyViewer },
			{ "FindViewerById", &UTentacle_Viewers::execFindViewerById },
			{ "GetAllViewers", &UTentacle_Viewers::execGetAllViewers },
			{ "GetViewerCount", &UTentacle_Viewers::execGetViewerCount },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/** Forget every viewer, for a game that runs long enough to want to prune the cache. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "Forget every viewer, for a game that runs long enough to want to prune the cache." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Viewers, nullptr, "DestroyAllViewers", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics
	{
		struct Tentacle_Viewers_eventDestroyViewer_Parms
		{
			FString ViewerId;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::NewProp_ViewerId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventDestroyViewer_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::NewProp_ViewerId_MetaData), Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::NewProp_ViewerId_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::NewProp_ViewerId,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/**\n\x09 * Forget one viewer. Anything already holding the viewer keeps it; the next\n\x09 * event from that viewer creates a fresh one and fires On Viewer Added again.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "Forget one viewer. Anything already holding the viewer keeps it; the next\nevent from that viewer creates a fresh one and fires On Viewer Added again." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Viewers, nullptr, "DestroyViewer", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::Tentacle_Viewers_eventDestroyViewer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::Tentacle_Viewers_eventDestroyViewer_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics
	{
		struct Tentacle_Viewers_eventFindViewerById_Parms
		{
			FString ViewerId;
			bool Found;
			UTclViewer* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
		static void NewProp_Found_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_ViewerId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventFindViewerById_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_ViewerId_MetaData), Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_ViewerId_MetaData) };
	void Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_Found_SetBit(void* Obj)
	{
		((Tentacle_Viewers_eventFindViewerById_Parms*)Obj)->Found = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Viewers_eventFindViewerById_Parms), &Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventFindViewerById_Parms, ReturnValue), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_ViewerId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_Found,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/** The cached viewer with this id, and whether there is one. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "The cached viewer with this id, and whether there is one." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Viewers, nullptr, "FindViewerById", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::Tentacle_Viewers_eventFindViewerById_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::Tentacle_Viewers_eventFindViewerById_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacle_Viewers_FindViewerById()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics
	{
		struct Tentacle_Viewers_eventGetAllViewers_Parms
		{
			TArray<UTclViewer*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventGetAllViewers_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/** Every cached viewer, in no particular order. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "Every cached viewer, in no particular order." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Viewers, nullptr, "GetAllViewers", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::Tentacle_Viewers_eventGetAllViewers_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::Tentacle_Viewers_eventGetAllViewers_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics
	{
		struct Tentacle_Viewers_eventGetViewerCount_Parms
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
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventGetViewerCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/** How many viewers are cached. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "How many viewers are cached." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Viewers, nullptr, "GetViewerCount", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::Tentacle_Viewers_eventGetViewerCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::Tentacle_Viewers_eventGetViewerCount_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacle_Viewers);
	UClass* Z_Construct_UClass_UTentacle_Viewers_NoRegister()
	{
		return UTentacle_Viewers::StaticClass();
	}
	struct Z_Construct_UClass_UTentacle_Viewers_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnViewerAdded_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnViewerAdded;
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_ViewersById_ValueProp;
		static const UECodeGen_Private::FStrPropertyParams NewProp_ViewersById_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewersById_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_ViewersById;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacle_Viewers_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Viewers_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTentacle_Viewers_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers, "DestroyAllViewers" }, // 3298226395
		{ &Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer, "DestroyViewer" }, // 3654731753
		{ &Z_Construct_UFunction_UTentacle_Viewers_FindViewerById, "FindViewerById" }, // 3795746452
		{ &Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers, "GetAllViewers" }, // 3030996043
		{ &Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount, "GetViewerCount" }, // 1766744118
		{ &Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature, "OnViewerAdded__DelegateSignature" }, // 1262524230
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Viewers_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Viewers_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * The viewer cache: every viewer Tentacle has told this session about, keyed by\n * viewer id.\n *\n * A viewer is one object for the whole session rather than one per message, so\n * an actor spawned for a chatter keeps receiving that chatter's updates, and\n * property values written to a viewer stay on the viewer the rest of the game\n * holds. Every stream event, chat join and custom event hands over the cached\n * viewer.\n *\n * Features:\n * - The same viewer id always gives back the same viewer\n * - On Viewer Added fires once per viewer, never when a known viewer's data is refreshed\n * - Unbounded on purpose: viewers are only removed when the game removes them\n */" },
		{ "IncludePath", "Base/Tentacle_Viewers.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "The viewer cache: every viewer Tentacle has told this session about, keyed by\nviewer id.\n\nA viewer is one object for the whole session rather than one per message, so\nan actor spawned for a chatter keeps receiving that chatter's updates, and\nproperty values written to a viewer stay on the viewer the rest of the game\nholds. Every stream event, chat join and custom event hands over the cached\nviewer.\n\nFeatures:\n- The same viewer id always gives back the same viewer\n- On Viewer Added fires once per viewer, never when a known viewer's data is refreshed\n- Unbounded on purpose: viewers are only removed when the game removes them" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_OnViewerAdded_MetaData[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/**\n\x09 * Fires once per viewer, the first time Tentacle tells this session about\n\x09 * them; never when a known viewer's data is refreshed. It fires right after\n\x09 * the Tentacle actor's own On Viewer Added.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "Fires once per viewer, the first time Tentacle tells this session about\nthem; never when a known viewer's data is refreshed. It fires right after\nthe Tentacle actor's own On Viewer Added." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_OnViewerAdded = { "OnViewerAdded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Viewers, OnViewerAdded), Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_OnViewerAdded_MetaData), Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_OnViewerAdded_MetaData) }; // 1262524230
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_ViewersById_ValueProp = { "ViewersById", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_ViewersById_Key_KeyProp = { "ViewersById_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_ViewersById_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_ViewersById = { "ViewersById", nullptr, (EPropertyFlags)0x0044000000002000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Viewers, ViewersById), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_ViewersById_MetaData), Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_ViewersById_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_Viewers_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_OnViewerAdded,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_ViewersById_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_ViewersById_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Viewers_Statics::NewProp_ViewersById,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacle_Viewers_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Viewers>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_Viewers_Statics::ClassParams = {
		&UTentacle_Viewers::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTentacle_Viewers_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Viewers_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Viewers_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_Viewers_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Viewers_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTentacle_Viewers()
	{
		if (!Z_Registration_Info_UClass_UTentacle_Viewers.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Viewers.OuterSingleton, Z_Construct_UClass_UTentacle_Viewers_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacle_Viewers.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTentacle_Viewers>()
	{
		return UTentacle_Viewers::StaticClass();
	}
	UTentacle_Viewers::UTentacle_Viewers(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacle_Viewers);
	UTentacle_Viewers::~UTentacle_Viewers() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Viewers_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Viewers_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Viewers, UTentacle_Viewers::StaticClass, TEXT("UTentacle_Viewers"), &Z_Registration_Info_UClass_UTentacle_Viewers, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Viewers), 4112156167U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Viewers_h_4193641518(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Viewers_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Viewers_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
