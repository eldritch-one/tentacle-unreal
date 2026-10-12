// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
TENTACLE_API UClass* Z_Construct_UClass_ATentacle();
TENTACLE_API UClass* Z_Construct_UClass_ATentacle_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclSettings_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomEvents_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Stream_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacleHttpClient_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclConnectionStatus();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnViewerAdded ********************************************************
struct Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics
{
	struct Tentacle_eventOnViewerAdded_Parms
	{
		const UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnViewerAdded_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnViewerAdded Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnViewerAdded__DelegateSignature", 	Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::Tentacle_eventOnViewerAdded_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::Tentacle_eventOnViewerAdded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void ATentacle::FOnViewerAdded_DelegateWrapper(const FMulticastScriptDelegate& OnViewerAdded, const UTclViewer* Viewer)
{
	struct Tentacle_eventOnViewerAdded_Parms
	{
		const UTclViewer* Viewer;
	};
	Tentacle_eventOnViewerAdded_Parms Parms;
	Parms.Viewer=Viewer;
	OnViewerAdded.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnViewerAdded **********************************************************

// ********** Begin Delegate FOnConnectionStatusChanged ********************************************
struct Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics
{
	struct Tentacle_eventOnConnectionStatusChanged_Parms
	{
		ETclConnectionStatus ConnectionStatus;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnConnectionStatusChanged constinit property declarations ************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ConnectionStatus_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ConnectionStatus;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnConnectionStatusChanged constinit property declarations **************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnConnectionStatusChanged Property Definitions ***********************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::NewProp_ConnectionStatus_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::NewProp_ConnectionStatus = { "ConnectionStatus", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnConnectionStatusChanged_Parms, ConnectionStatus), Z_Construct_UEnum_Tentacle_ETclConnectionStatus, METADATA_PARAMS(0, nullptr) }; // 2736468102
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::NewProp_ConnectionStatus_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::NewProp_ConnectionStatus,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnConnectionStatusChanged Property Definitions *************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnConnectionStatusChanged__DelegateSignature", 	Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::Tentacle_eventOnConnectionStatusChanged_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::Tentacle_eventOnConnectionStatusChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void ATentacle::FOnConnectionStatusChanged_DelegateWrapper(const FMulticastScriptDelegate& OnConnectionStatusChanged, ETclConnectionStatus ConnectionStatus)
{
	struct Tentacle_eventOnConnectionStatusChanged_Parms
	{
		ETclConnectionStatus ConnectionStatus;
	};
	Tentacle_eventOnConnectionStatusChanged_Parms Parms;
	Parms.ConnectionStatus=ConnectionStatus;
	OnConnectionStatusChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnConnectionStatusChanged **********************************************

// ********** Begin Class ATentacle Function Connect ***********************************************
struct Z_Construct_UFunction_ATentacle_Connect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Start connecting, and keep retrying until Disconnect(). Idempotent, so a\n\x09 * game that is unsure whether it already connected can just call it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Start connecting, and keep retrying until Disconnect(). Idempotent, so a\ngame that is unsure whether it already connected can just call it." },
	};
#endif // WITH_METADATA

// ********** Begin Function Connect constinit property declarations *******************************
// ********** End Function Connect constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_Connect_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "Connect", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_Connect_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_Connect_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ATentacle_Connect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_Connect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATentacle::execConnect)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Connect();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function Connect *************************************************

// ********** Begin Class ATentacle Function DestroyAllViewers *************************************
struct Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Destroy all viewers. The same as Destroy All Viewers on the Viewers component. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Destroy all viewers. The same as Destroy All Viewers on the Viewers component." },
	};
#endif // WITH_METADATA

// ********** Begin Function DestroyAllViewers constinit property declarations *********************
// ********** End Function DestroyAllViewers constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "DestroyAllViewers", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ATentacle_DestroyAllViewers()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATentacle::execDestroyAllViewers)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DestroyAllViewers();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function DestroyAllViewers ***************************************

// ********** Begin Class ATentacle Function DestroyViewer *****************************************
struct Z_Construct_UFunction_ATentacle_DestroyViewer_Statics
{
	struct Tentacle_eventDestroyViewer_Parms
	{
		FString ViewerId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Destroy a viewer. The same as Destroy Viewer on the Viewers component. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Destroy a viewer. The same as Destroy Viewer on the Viewers component." },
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
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventDestroyViewer_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::PropPointers) < 2048);
// ********** End Function DestroyViewer Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "DestroyViewer", 	Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::Tentacle_eventDestroyViewer_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::Tentacle_eventDestroyViewer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_DestroyViewer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATentacle::execDestroyViewer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DestroyViewer(Z_Param_ViewerId);
	P_NATIVE_END;
}
// ********** End Class ATentacle Function DestroyViewer *******************************************

// ********** Begin Class ATentacle Function Disconnect ********************************************
struct Z_Construct_UFunction_ATentacle_Disconnect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Close the session and stop retrying. Safe to call while disconnected. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Close the session and stop retrying. Safe to call while disconnected." },
	};
#endif // WITH_METADATA

// ********** Begin Function Disconnect constinit property declarations ****************************
// ********** End Function Disconnect constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_Disconnect_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "Disconnect", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_Disconnect_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_Disconnect_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ATentacle_Disconnect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_Disconnect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATentacle::execDisconnect)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Disconnect();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function Disconnect **********************************************

// ********** Begin Class ATentacle Function FindViewerById ****************************************
struct Z_Construct_UFunction_ATentacle_FindViewerById_Statics
{
	struct Tentacle_eventFindViewerById_Parms
	{
		FString ViewerId;
		bool Found;
		UTclViewer* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Find a viewer by ID. The same as Find Viewer By Id on the Viewers component. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Find a viewer by ID. The same as Find Viewer By Id on the Viewers component." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindViewerById constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static void NewProp_Found_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindViewerById constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindViewerById Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventFindViewerById_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
void Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_Found_SetBit(void* Obj)
{
	((Tentacle_eventFindViewerById_Parms*)Obj)->Found = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventFindViewerById_Parms), &Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventFindViewerById_Parms, ReturnValue), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_FindViewerById_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ViewerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::PropPointers) < 2048);
// ********** End Function FindViewerById Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_FindViewerById_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "FindViewerById", 	Z_Construct_UFunction_ATentacle_FindViewerById_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::Tentacle_eventFindViewerById_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_FindViewerById_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::Tentacle_eventFindViewerById_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_FindViewerById()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_FindViewerById_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATentacle::execFindViewerById)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
	P_GET_UBOOL_REF(Z_Param_Out_Found);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclViewer**)Z_Param__Result=P_THIS->FindViewerById(Z_Param_ViewerId,Z_Param_Out_Found);
	P_NATIVE_END;
}
// ********** End Class ATentacle Function FindViewerById ******************************************

// ********** Begin Class ATentacle Function IsConnected *******************************************
struct Z_Construct_UFunction_ATentacle_IsConnected_Statics
{
	struct Tentacle_eventIsConnected_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** True while a session with Tentacle is open: the same as Connection Status being Connected. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "True while a session with Tentacle is open: the same as Connection Status being Connected." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsConnected constinit property declarations ***************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsConnected constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsConnected Property Definitions **************************************
void Z_Construct_UFunction_ATentacle_IsConnected_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((Tentacle_eventIsConnected_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATentacle_IsConnected_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventIsConnected_Parms), &Z_Construct_UFunction_ATentacle_IsConnected_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_IsConnected_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_IsConnected_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsConnected_Statics::PropPointers) < 2048);
// ********** End Function IsConnected Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_IsConnected_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "IsConnected", 	Z_Construct_UFunction_ATentacle_IsConnected_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsConnected_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_ATentacle_IsConnected_Statics::Tentacle_eventIsConnected_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsConnected_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_IsConnected_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ATentacle_IsConnected_Statics::Tentacle_eventIsConnected_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_IsConnected()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_IsConnected_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ATentacle::execIsConnected)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsConnected();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function IsConnected *********************************************

// ********** Begin Class ATentacle ****************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_ATentacle;
UClass* ATentacle::GetPrivateStaticClass()
{
	using TClass = ATentacle;
	if (!Z_Registration_Info_UClass_ATentacle.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("Tentacle"),
			Z_Registration_Info_UClass_ATentacle.InnerSingleton,
			StaticRegisterNativesATentacle,
			sizeof(TClass),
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
	return Z_Registration_Info_UClass_ATentacle.InnerSingleton;
}
UClass* Z_Construct_UClass_ATentacle_NoRegister()
{
	return ATentacle::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ATentacle_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Core Tentacle actor. Owns all subsystem components, manages viewer state,\n * holds the connection to the Tentacle app, and routes messages.\n *\n * Tentacle hosts the engine WebSocket listener and this actor dials in, so\n * several games (an editor PIE session next to a packaged build) can be\n * connected at once and the game never opens a listening socket.\n */" },
		{ "IncludePath", "Base/Tentacle.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Core Tentacle actor. Owns all subsystem components, manages viewer state,\nholds the connection to the Tentacle app, and routes messages.\n\nTentacle hosts the engine WebSocket listener and this actor dials in, so\nseveral games (an editor PIE session next to a packaged build) can be\nconnected at once and the game never opens a listening socket." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnViewerAdded_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Fires once per viewer, the first time Tentacle tells this session about\n\x09 * them; never when a known viewer's data is refreshed. The Viewers\n\x09 * component's On Viewer Added fires right after this one.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Fires once per viewer, the first time Tentacle tells this session about\nthem; never when a known viewer's data is refreshed. The Viewers\ncomponent's On Viewer Added fires right after this one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnConnectionStatusChanged_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Stream_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "// --- Subsystem components ---\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "--- Subsystem components ---" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Obs_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerProperties_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomEvents_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomControls_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The viewer cache: every viewer Tentacle has told this session about, one\n\x09 * object per viewer for the whole session.\n\x09 */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The viewer cache: every viewer Tentacle has told this session about, one\nobject per viewer for the whole session." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bot_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Tentacle's chat bot as the streamer configured it, with every command it answers, kept current. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Tentacle's chat bot as the streamer configured it, with every command it answers, kept current." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Settings_MetaData[] = {
		{ "Comment", "// --- Settings & HTTP ---\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "--- Settings & HTTP ---" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HttpClient_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoConnect_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Connect as soon as the actor begins play. Turn it off to call Connect()\n\x09 * yourself - for a game that only wants Tentacle during a particular mode.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Connect as soon as the actor begins play. Turn it off to call Connect()\nyourself - for a game that only wants Tentacle during a particular mode." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SessionLabel_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Name shown for this game in Tentacle's engine list. Empty means the\n\x09 * project name, with \"(Editor)\" appended when running inside the editor.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Name shown for this game in Tentacle's engine list. Empty means the\nproject name, with \"(Editor)\" appended when running inside the editor." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DataDirectoryOverride_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Tentacle data folder to read the sidecar discovery file from, for running\n\x09 * against an isolated dev instance. Empty means Tentacle's default folder\n\x09 * (the Tentacle folder under %APPDATA% on Windows).\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Tentacle data folder to read the sidecar discovery file from, for running\nagainst an isolated dev instance. Empty means Tentacle's default folder\n(the Tentacle folder under %APPDATA% on Windows)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SessionId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id Tentacle assigned to this session. Empty while disconnected. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The id Tentacle assigned to this session. Empty while disconnected." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConnectionStatus_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "// --- State ---\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "--- State ---" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsReady_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ATentacle constinit property declarations ********************************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnViewerAdded;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnConnectionStatusChanged;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Stream;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Obs;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ViewerProperties;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomEvents;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomControls;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewers;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Bot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Settings;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HttpClient;
	static void NewProp_bAutoConnect_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoConnect;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SessionLabel;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DataDirectoryOverride;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SessionId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ConnectionStatus_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ConnectionStatus;
	static void NewProp_bIsReady_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsReady;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ATentacle constinit property declarations **********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("Connect"), .Pointer = &ATentacle::execConnect },
		{ .NameUTF8 = UTF8TEXT("DestroyAllViewers"), .Pointer = &ATentacle::execDestroyAllViewers },
		{ .NameUTF8 = UTF8TEXT("DestroyViewer"), .Pointer = &ATentacle::execDestroyViewer },
		{ .NameUTF8 = UTF8TEXT("Disconnect"), .Pointer = &ATentacle::execDisconnect },
		{ .NameUTF8 = UTF8TEXT("FindViewerById"), .Pointer = &ATentacle::execFindViewerById },
		{ .NameUTF8 = UTF8TEXT("IsConnected"), .Pointer = &ATentacle::execIsConnected },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATentacle_Connect, "Connect" }, // 1460443180
		{ &Z_Construct_UFunction_ATentacle_DestroyAllViewers, "DestroyAllViewers" }, // 900894099
		{ &Z_Construct_UFunction_ATentacle_DestroyViewer, "DestroyViewer" }, // 3602178202
		{ &Z_Construct_UFunction_ATentacle_Disconnect, "Disconnect" }, // 1057764813
		{ &Z_Construct_UFunction_ATentacle_FindViewerById, "FindViewerById" }, // 164549994
		{ &Z_Construct_UFunction_ATentacle_IsConnected, "IsConnected" }, // 2779235442
		{ &Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature, "OnConnectionStatusChanged__DelegateSignature" }, // 2131083590
		{ &Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature, "OnViewerAdded__DelegateSignature" }, // 3237058534
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATentacle>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_ATentacle_Statics

// ********** Begin Class ATentacle Property Definitions *******************************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnViewerAdded = { "OnViewerAdded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnViewerAdded), Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnViewerAdded_MetaData), NewProp_OnViewerAdded_MetaData) }; // 3237058534
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnConnectionStatusChanged = { "OnConnectionStatusChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnConnectionStatusChanged), Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnConnectionStatusChanged_MetaData), NewProp_OnConnectionStatusChanged_MetaData) }; // 2131083590
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Stream = { "Stream", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Stream), Z_Construct_UClass_UTentacle_Stream_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Stream_MetaData), NewProp_Stream_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Obs = { "Obs", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Obs), Z_Construct_UClass_UTentacle_Obs_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Obs_MetaData), NewProp_Obs_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_ViewerProperties = { "ViewerProperties", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ViewerProperties), Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerProperties_MetaData), NewProp_ViewerProperties_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_CustomEvents = { "CustomEvents", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, CustomEvents), Z_Construct_UClass_UTentacle_CustomEvents_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomEvents_MetaData), NewProp_CustomEvents_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_CustomControls = { "CustomControls", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, CustomControls), Z_Construct_UClass_UTentacle_CustomControls_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomControls_MetaData), NewProp_CustomControls_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Viewers = { "Viewers", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Viewers), Z_Construct_UClass_UTentacle_Viewers_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewers_MetaData), NewProp_Viewers_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Bot = { "Bot", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Bot), Z_Construct_UClass_UTentacle_Bot_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bot_MetaData), NewProp_Bot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Settings = { "Settings", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Settings), Z_Construct_UClass_UTclSettings_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Settings_MetaData), NewProp_Settings_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_HttpClient = { "HttpClient", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, HttpClient), Z_Construct_UClass_UTentacleHttpClient_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HttpClient_MetaData), NewProp_HttpClient_MetaData) };
void Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect_SetBit(void* Obj)
{
	((ATentacle*)Obj)->bAutoConnect = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect = { "bAutoConnect", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ATentacle), &Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoConnect_MetaData), NewProp_bAutoConnect_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_SessionLabel = { "SessionLabel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, SessionLabel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SessionLabel_MetaData), NewProp_SessionLabel_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_DataDirectoryOverride = { "DataDirectoryOverride", nullptr, (EPropertyFlags)0x0010040000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, DataDirectoryOverride), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataDirectoryOverride_MetaData), NewProp_DataDirectoryOverride_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_SessionId = { "SessionId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, SessionId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SessionId_MetaData), NewProp_SessionId_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus = { "ConnectionStatus", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ConnectionStatus), Z_Construct_UEnum_Tentacle_ETclConnectionStatus, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConnectionStatus_MetaData), NewProp_ConnectionStatus_MetaData) }; // 2736468102
void Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady_SetBit(void* Obj)
{
	((ATentacle*)Obj)->bIsReady = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady = { "bIsReady", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ATentacle), &Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsReady_MetaData), NewProp_bIsReady_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ATentacle_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnViewerAdded,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnConnectionStatusChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Stream,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Obs,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_ViewerProperties,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_CustomEvents,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_CustomControls,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Viewers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Bot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Settings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_HttpClient,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_SessionLabel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_DataDirectoryOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_SessionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::PropPointers) < 2048);
// ********** End Class ATentacle Property Definitions *********************************************
UObject* (*const Z_Construct_UClass_ATentacle_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATentacle_Statics::ClassParams = {
	&ATentacle::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ATentacle_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::Class_MetaDataParams), Z_Construct_UClass_ATentacle_Statics::Class_MetaDataParams)
};
void ATentacle::StaticRegisterNativesATentacle()
{
	UClass* Class = ATentacle::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_ATentacle_Statics::Funcs));
}
UClass* Z_Construct_UClass_ATentacle()
{
	if (!Z_Registration_Info_UClass_ATentacle.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATentacle.OuterSingleton, Z_Construct_UClass_ATentacle_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATentacle.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ATentacle);
ATentacle::~ATentacle() {}
// ********** End Class ATentacle ******************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATentacle, ATentacle::StaticClass, TEXT("ATentacle"), &Z_Registration_Info_UClass_ATentacle, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATentacle), 3653428018U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h__Script_Tentacle_4263509261{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
