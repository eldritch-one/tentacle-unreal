// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_CustomControlsControlEvent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_CustomControlsControlEvent() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclMsg_ServerToClient_CustomControlsControlEvent ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_CustomControlsControlEvent" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_CustomControlsControlEvent.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_CustomControlsControlEvent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_CustomControlsControlEvent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ServerToClient_CustomControlsControlEvent constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ServerToClient_CustomControlsControlEvent constinit property declarations 
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_CustomControlsControlEvent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclMsg_ServerToClient_CustomControlsControlEvent Property Definitions ***
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_CustomControlsControlEvent, Event), Z_Construct_UClass_UTclCustomControlEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclMsg_ServerToClient_CustomControlsControlEvent Property Definitions *****
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclMsg_ServerToClient,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent;
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclMsg_ServerToClient_CustomControlsControlEvent;
		if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclMsg_ServerToClient_CustomControlsControlEvent"),
				Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent.OuterSingleton;
}
#undef UHT_STATICS
UTclMsg_ServerToClient_CustomControlsControlEvent::UTclMsg_ServerToClient_CustomControlsControlEvent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ServerToClient_CustomControlsControlEvent);
UTclMsg_ServerToClient_CustomControlsControlEvent::~UTclMsg_ServerToClient_CustomControlsControlEvent() {}
// ********** End Class UTclMsg_ServerToClient_CustomControlsControlEvent **************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomControlsControlEvent_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent, TEXT("UTclMsg_ServerToClient_CustomControlsControlEvent"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsControlEvent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_CustomControlsControlEvent), 2881584349U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomControlsControlEvent_h__Script_Tentacle_0e839652422b8456923a2cbf38c24d6156a8a7fa{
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
