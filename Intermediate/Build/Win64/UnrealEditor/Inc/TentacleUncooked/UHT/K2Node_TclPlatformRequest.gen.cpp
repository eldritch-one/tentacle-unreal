// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "K2Node_TclPlatformRequest.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeK2Node_TclPlatformRequest() {}

// ********** Begin Cross Module References ********************************************************
BLUEPRINTGRAPH_API UClass* Z_Construct_UClass_UK2Node_BaseAsyncTask();
TENTACLEUNCOOKED_API UClass* Z_Construct_UClass_UK2Node_TclPlatformRequest();
TENTACLEUNCOOKED_API UClass* Z_Construct_UClass_UK2Node_TclPlatformRequest_NoRegister();
UPackage* Z_Construct_UPackage__Script_TentacleUncooked();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UK2Node_TclPlatformRequest ***********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UK2Node_TclPlatformRequest;
UClass* UK2Node_TclPlatformRequest::GetPrivateStaticClass()
{
	using TClass = UK2Node_TclPlatformRequest;
	if (!Z_Registration_Info_UClass_UK2Node_TclPlatformRequest.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("K2Node_TclPlatformRequest"),
			Z_Registration_Info_UClass_UK2Node_TclPlatformRequest.InnerSingleton,
			StaticRegisterNativesUK2Node_TclPlatformRequest,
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
	return Z_Registration_Info_UClass_UK2Node_TclPlatformRequest.InnerSingleton;
}
UClass* Z_Construct_UClass_UK2Node_TclPlatformRequest_NoRegister()
{
	return UK2Node_TclPlatformRequest::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * The Blueprint node for a Twitch or Kick API request (each subclass of\n * UTclPlatformRequestAction): every field of the request is a pin on the node\n * itself, so a request needs no Make node.\n *\n * Features:\n * - A required field is always sent. A field that only wraps others (Twitch's\n *   `data` object on Ban User) is laid out as the fields it holds.\n * - An optional field is not sent until it is set: its pin reads \"Not sent\"\n *   until the user clicks that or wires the pin, and the stop button beside it\n *   leaves it out again. Typing a value into a pin never sends it by itself, so a\n *   value equal to the default (false, 0, an empty string) can still be sent.\n * - An optional field can be set to Decide at Runtime, which gives it a Send pin\n *   whose value, when the request is made, says whether the field goes out.\n * - Collapsing the node hides only the fields that are not sent, so the\n *   collapsed node shows exactly the request.\n * - Compiles to the request's own function through Make nodes that show exactly\n *   the fields sent, whose struct toggles then say what goes out.\n */" },
		{ "IncludePath", "K2Node_TclPlatformRequest.h" },
		{ "ModuleRelativePath", "Private/K2Node_TclPlatformRequest.h" },
		{ "ToolTip", "The Blueprint node for a Twitch or Kick API request (each subclass of\nUTclPlatformRequestAction): every field of the request is a pin on the node\nitself, so a request needs no Make node.\n\nFeatures:\n- A required field is always sent. A field that only wraps others (Twitch's\n  `data` object on Ban User) is laid out as the fields it holds.\n- An optional field is not sent until it is set: its pin reads \"Not sent\"\n  until the user clicks that or wires the pin, and the stop button beside it\n  leaves it out again. Typing a value into a pin never sends it by itself, so a\n  value equal to the default (false, 0, an empty string) can still be sent.\n- An optional field can be set to Decide at Runtime, which gives it a Send pin\n  whose value, when the request is made, says whether the field goes out.\n- Collapsing the node hides only the fields that are not sent, so the\n  collapsed node shows exactly the request.\n- Compiles to the request's own function through Make nodes that show exactly\n  the fields sent, whose struct toggles then say what goes out." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SentFields_MetaData[] = {
		{ "Comment", "/** The optional fields the node always sends, by path (`bEmoteMode`, `Data.Reason`). */" },
		{ "ModuleRelativePath", "Private/K2Node_TclPlatformRequest.h" },
		{ "ToolTip", "The optional fields the node always sends, by path (`bEmoteMode`, `Data.Reason`)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RuntimeFields_MetaData[] = {
		{ "Comment", "/** The optional fields whose Send pin decides, by path. */" },
		{ "ModuleRelativePath", "Private/K2Node_TclPlatformRequest.h" },
		{ "ToolTip", "The optional fields whose Send pin decides, by path." },
	};
#endif // WITH_METADATA

// ********** Begin Class UK2Node_TclPlatformRequest constinit property declarations ***************
	static const UECodeGen_Private::FNamePropertyParams NewProp_SentFields_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SentFields;
	static const UECodeGen_Private::FNamePropertyParams NewProp_RuntimeFields_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RuntimeFields;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UK2Node_TclPlatformRequest constinit property declarations *****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UK2Node_TclPlatformRequest>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics

// ********** Begin Class UK2Node_TclPlatformRequest Property Definitions **************************
const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::NewProp_SentFields_Inner = { "SentFields", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::NewProp_SentFields = { "SentFields", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UK2Node_TclPlatformRequest, SentFields), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SentFields_MetaData), NewProp_SentFields_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::NewProp_RuntimeFields_Inner = { "RuntimeFields", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::NewProp_RuntimeFields = { "RuntimeFields", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UK2Node_TclPlatformRequest, RuntimeFields), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RuntimeFields_MetaData), NewProp_RuntimeFields_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::NewProp_SentFields_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::NewProp_SentFields,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::NewProp_RuntimeFields_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::NewProp_RuntimeFields,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::PropPointers) < 2048);
// ********** End Class UK2Node_TclPlatformRequest Property Definitions ****************************
UObject* (*const Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UK2Node_BaseAsyncTask,
	(UObject* (*)())Z_Construct_UPackage__Script_TentacleUncooked,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::ClassParams = {
	&UK2Node_TclPlatformRequest::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::Class_MetaDataParams), Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::Class_MetaDataParams)
};
void UK2Node_TclPlatformRequest::StaticRegisterNativesUK2Node_TclPlatformRequest()
{
}
UClass* Z_Construct_UClass_UK2Node_TclPlatformRequest()
{
	if (!Z_Registration_Info_UClass_UK2Node_TclPlatformRequest.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UK2Node_TclPlatformRequest.OuterSingleton, Z_Construct_UClass_UK2Node_TclPlatformRequest_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UK2Node_TclPlatformRequest.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UK2Node_TclPlatformRequest);
UK2Node_TclPlatformRequest::~UK2Node_TclPlatformRequest() {}
// ********** End Class UK2Node_TclPlatformRequest *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleUncooked_Private_K2Node_TclPlatformRequest_h__Script_TentacleUncooked_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UK2Node_TclPlatformRequest, UK2Node_TclPlatformRequest::StaticClass, TEXT("UK2Node_TclPlatformRequest"), &Z_Registration_Info_UClass_UK2Node_TclPlatformRequest, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UK2Node_TclPlatformRequest), 2316180666U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleUncooked_Private_K2Node_TclPlatformRequest_h__Script_TentacleUncooked_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleUncooked_Private_K2Node_TclPlatformRequest_h__Script_TentacleUncooked_2760348818{
	TEXT("/Script/TentacleUncooked"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleUncooked_Private_K2Node_TclPlatformRequest_h__Script_TentacleUncooked_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleUncooked_Private_K2Node_TclPlatformRequest_h__Script_TentacleUncooked_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
