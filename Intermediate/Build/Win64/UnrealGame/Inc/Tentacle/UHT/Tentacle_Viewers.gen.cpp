// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_Viewers.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_Viewers() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FOnViewerAdded ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Viewers_eventOnViewerAdded_Parms
	{
		const UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnViewerAdded constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnViewerAdded constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnViewerAdded Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventOnViewerAdded_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnViewerAdded Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Viewers, nullptr, "OnViewerAdded__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Viewers_eventOnViewerAdded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Viewers_eventOnViewerAdded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnViewerAdded **********************************************************

// ********** Begin Class UTentacle_Viewers Function DestroyAllViewers *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/** Forget every viewer, for a game that runs long enough to want to prune the cache. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "Forget every viewer, for a game that runs long enough to want to prune the cache." },
	};
#endif // WITH_METADATA

// ********** Begin Function DestroyAllViewers constinit property declarations *********************
// ********** End Function DestroyAllViewers constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Viewers, nullptr, "DestroyAllViewers", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_Viewers::execDestroyAllViewers)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DestroyAllViewers();
	P_NATIVE_END;
}
// ********** End Class UTentacle_Viewers Function DestroyAllViewers *******************************

// ********** Begin Class UTentacle_Viewers Function DestroyViewer *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer_Statics
struct UHT_STATICS
{
	struct Tentacle_Viewers_eventDestroyViewer_Parms
	{
		FString ViewerId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/**\n\x09 * Forget one viewer. Anything already holding the viewer keeps it; the next\n\x09 * event from that viewer creates a fresh one and fires On Viewer Added again.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "Forget one viewer. Anything already holding the viewer keeps it; the next\nevent from that viewer creates a fresh one and fires On Viewer Added again." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function DestroyViewer constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DestroyViewer constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DestroyViewer Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventDestroyViewer_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function DestroyViewer Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Viewers, nullptr, "DestroyViewer", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Viewers_eventDestroyViewer_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Viewers_eventDestroyViewer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_Viewers::execDestroyViewer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DestroyViewer(Z_Param_ViewerId);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Viewers Function DestroyViewer ***********************************

// ********** Begin Class UTentacle_Viewers Function FindViewerById ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Viewers_FindViewerById_Statics
struct UHT_STATICS
{
	struct Tentacle_Viewers_eventFindViewerById_Parms
	{
		FString ViewerId;
		bool Found;
		UTclViewer* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/** The cached viewer with this id, and whether there is one. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "The cached viewer with this id, and whether there is one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindViewerById constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static void NewProp_Found_SetBit(void* Obj)
	{
		((Tentacle_Viewers_eventFindViewerById_Parms*)Obj)->Found = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindViewerById constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindViewerById Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventFindViewerById_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_Viewers_eventFindViewerById_Parms), &UHT_STATICS::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventFindViewerById_Parms, ReturnValue), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FindViewerById Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Viewers, nullptr, "FindViewerById", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Viewers_eventFindViewerById_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Viewers_eventFindViewerById_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Viewers_FindViewerById(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_Viewers::execFindViewerById)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
	P_GET_UBOOL_REF(Z_Param_Out_Found);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclViewer**)Z_Param__Result=P_THIS->FindViewerById(Z_Param_ViewerId,Z_Param_Out_Found);
	P_NATIVE_END;
}
// ********** End Class UTentacle_Viewers Function FindViewerById **********************************

// ********** Begin Class UTentacle_Viewers Function GetAllViewers *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers_Statics
struct UHT_STATICS
{
	struct Tentacle_Viewers_eventGetAllViewers_Parms
	{
		TArray<UTclViewer*> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/** Every cached viewer, in no particular order. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "Every cached viewer, in no particular order." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAllViewers constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAllViewers constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAllViewers Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventGetAllViewers_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAllViewers Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Viewers, nullptr, "GetAllViewers", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Viewers_eventGetAllViewers_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Viewers_eventGetAllViewers_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_Viewers::execGetAllViewers)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<UTclViewer*>*)Z_Param__Result=P_THIS->GetAllViewers();
	P_NATIVE_END;
}
// ********** End Class UTentacle_Viewers Function GetAllViewers ***********************************

// ********** Begin Class UTentacle_Viewers Function GetViewerCount ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount_Statics
struct UHT_STATICS
{
	struct Tentacle_Viewers_eventGetViewerCount_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/** How many viewers are cached. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "How many viewers are cached." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetViewerCount constinit property declarations ************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetViewerCount constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetViewerCount Property Definitions ***********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Viewers_eventGetViewerCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetViewerCount Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Viewers, nullptr, "GetViewerCount", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Viewers_eventGetViewerCount_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Viewers_eventGetViewerCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_Viewers::execGetViewerCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetViewerCount();
	P_NATIVE_END;
}
// ********** End Class UTentacle_Viewers Function GetViewerCount **********************************

// ********** Begin Class UTentacle_Viewers ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacle_Viewers_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n * The viewer cache: every viewer Tentacle has told this session about, keyed by\n * viewer id.\n *\n * A viewer is one object for the whole session rather than one per message, so\n * an actor spawned for a chatter keeps receiving that chatter's updates, and\n * property values written to a viewer stay on the viewer the rest of the game\n * holds. Every stream event, chat join and custom event hands over the cached\n * viewer.\n *\n * Features:\n * - The same viewer id always gives back the same viewer\n * - On Viewer Added fires once per viewer, never when a known viewer's data is refreshed\n * - Unbounded on purpose: viewers are only removed when the game removes them\n */" },
		{ "IncludePath", "Base/Tentacle_Viewers.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "The viewer cache: every viewer Tentacle has told this session about, keyed by\nviewer id.\n\nA viewer is one object for the whole session rather than one per message, so\nan actor spawned for a chatter keeps receiving that chatter's updates, and\nproperty values written to a viewer stay on the viewer the rest of the game\nholds. Every stream event, chat join and custom event hands over the cached\nviewer.\n\nFeatures:\n- The same viewer id always gives back the same viewer\n- On Viewer Added fires once per viewer, never when a known viewer's data is refreshed\n- Unbounded on purpose: viewers are only removed when the game removes them" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnViewerAdded_MetaData[] = {
		{ "Category", "Tentacle|Viewers" },
		{ "Comment", "/**\n\x09 * Fires once per viewer, the first time Tentacle tells this session about\n\x09 * them; never when a known viewer's data is refreshed. It fires right after\n\x09 * the Tentacle actor's own On Viewer Added.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
		{ "ToolTip", "Fires once per viewer, the first time Tentacle tells this session about\nthem; never when a known viewer's data is refreshed. It fires right after\nthe Tentacle actor's own On Viewer Added." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewersById_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Viewers.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_Viewers constinit property declarations ************************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnViewerAdded;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ViewersById_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewersById_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_ViewersById;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_Viewers constinit property declarations **************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("DestroyAllViewers"), .Pointer = &UTentacle_Viewers::execDestroyAllViewers },
		{ .NameUTF8 = UTF8TEXT("DestroyViewer"), .Pointer = &UTentacle_Viewers::execDestroyViewer },
		{ .NameUTF8 = UTF8TEXT("FindViewerById"), .Pointer = &UTentacle_Viewers::execFindViewerById },
		{ .NameUTF8 = UTF8TEXT("GetAllViewers"), .Pointer = &UTentacle_Viewers::execGetAllViewers },
		{ .NameUTF8 = UTF8TEXT("GetViewerCount"), .Pointer = &UTentacle_Viewers::execGetViewerCount },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_Viewers_DestroyAllViewers, "DestroyAllViewers" }, // 203487e4132de5b3006a423494b40e7b7e5989d3
		{ &Z_Construct_UFunction_UTentacle_Viewers_DestroyViewer, "DestroyViewer" }, // cb10b8f12c3cf7eec03db90207d3eca7dcd681a2
		{ &Z_Construct_UFunction_UTentacle_Viewers_FindViewerById, "FindViewerById" }, // 830aa953140c3b74f44ad19e1d45cac610069788
		{ &Z_Construct_UFunction_UTentacle_Viewers_GetAllViewers, "GetAllViewers" }, // 841e01b814e1da2f0283a5b963444b1856b6a71d
		{ &Z_Construct_UFunction_UTentacle_Viewers_GetViewerCount, "GetViewerCount" }, // 200011bf49dfb2bd1b9497a6ef2072198fc82add
		{ &Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature, "OnViewerAdded__DelegateSignature" }, // 9345a59d29c00e83d66a88f30cc5ac124545828e
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Viewers>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacle_Viewers Property Definitions ***********************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnViewerAdded = { "OnViewerAdded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Viewers, OnViewerAdded), Z_Construct_UDelegateFunction_UTentacle_Viewers_OnViewerAdded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnViewerAdded_MetaData), NewProp_OnViewerAdded_MetaData) }; // 9345a59d29c00e83d66a88f30cc5ac124545828e
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ViewersById_ValueProp = { "ViewersById", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ViewersById_Key_KeyProp = { "ViewersById_Key", nullptr, (EPropertyFlags)0x0100000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_ViewersById = { "ViewersById", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Viewers, ViewersById), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewersById_MetaData), NewProp_ViewersById_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnViewerAdded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewersById_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewersById_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewersById,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacle_Viewers Property Definitions *************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacle_Viewers,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTentacle_Viewers_StaticRegisterNativesUTentacle_Viewers()
{
	UClass* Class = UTentacle_Viewers::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_Viewers;
UClass* Z_Construct_UClass_UTentacle_Viewers(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacle_Viewers;
		if (!Z_Registration_Info_UClass_UTentacle_Viewers.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("Tentacle_Viewers"),
				Z_Registration_Info_UClass_UTentacle_Viewers.InnerSingleton,
				UTentacle_Viewers_StaticRegisterNativesUTentacle_Viewers,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_UTentacle_Viewers.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacle_Viewers.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Viewers.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_Viewers.OuterSingleton;
}
#undef UHT_STATICS
UTentacle_Viewers::UTentacle_Viewers(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_Viewers);
UTentacle_Viewers::~UTentacle_Viewers() {}
// ********** End Class UTentacle_Viewers **********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Viewers_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Viewers, TEXT("UTentacle_Viewers"), &Z_Registration_Info_UClass_UTentacle_Viewers, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Viewers), 3866460538U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Viewers_h__Script_Tentacle_aeee4b5243e168ef92fd4b0f84da06f1b5836322{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
