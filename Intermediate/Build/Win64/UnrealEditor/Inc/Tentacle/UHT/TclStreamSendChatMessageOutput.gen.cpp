// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamSendChatMessageOutput.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTclStreamSendChatMessageOutput() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamSendChatMessageOutput();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamSendChatMessageOutput_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamSendChatMessageOutput ******************************************
void UTclStreamSendChatMessageOutput::StaticRegisterNativesUTclStreamSendChatMessageOutput()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamSendChatMessageOutput;
UClass* UTclStreamSendChatMessageOutput::GetPrivateStaticClass()
{
	using TClass = UTclStreamSendChatMessageOutput;
	if (!Z_Registration_Info_UClass_UTclStreamSendChatMessageOutput.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TclStreamSendChatMessageOutput"),
			Z_Registration_Info_UClass_UTclStreamSendChatMessageOutput.InnerSingleton,
			StaticRegisterNativesUTclStreamSendChatMessageOutput,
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
	return Z_Registration_Info_UClass_UTclStreamSendChatMessageOutput.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamSendChatMessageOutput_NoRegister()
{
	return UTclStreamSendChatMessageOutput::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Result of sending a chat message: the platforms the message reached. */" },
		{ "DisplayName", "StreamSendChatMessageOutput" },
		{ "IncludePath", "Sdk/TclStreamSendChatMessageOutput.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageOutput.h" },
		{ "ToolTip", "Result of sending a chat message: the platforms the message reached." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SentTo_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamSendChatMessageOutput.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_SentTo_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_SentTo_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SentTo;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamSendChatMessageOutput>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::NewProp_SentTo_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::NewProp_SentTo_Inner = { "SentTo", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 3521323660
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::NewProp_SentTo = { "SentTo", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamSendChatMessageOutput, SentTo), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SentTo_MetaData), NewProp_SentTo_MetaData) }; // 3521323660
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::NewProp_SentTo_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::NewProp_SentTo_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::NewProp_SentTo,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::ClassParams = {
	&UTclStreamSendChatMessageOutput::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclStreamSendChatMessageOutput()
{
	if (!Z_Registration_Info_UClass_UTclStreamSendChatMessageOutput.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamSendChatMessageOutput.OuterSingleton, Z_Construct_UClass_UTclStreamSendChatMessageOutput_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamSendChatMessageOutput.OuterSingleton;
}
UTclStreamSendChatMessageOutput::UTclStreamSendChatMessageOutput(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamSendChatMessageOutput);
UTclStreamSendChatMessageOutput::~UTclStreamSendChatMessageOutput() {}
// ********** End Class UTclStreamSendChatMessageOutput ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageOutput_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamSendChatMessageOutput, UTclStreamSendChatMessageOutput::StaticClass, TEXT("UTclStreamSendChatMessageOutput"), &Z_Registration_Info_UClass_UTclStreamSendChatMessageOutput, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamSendChatMessageOutput), 4009919233U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageOutput_h__Script_Tentacle_1138343420(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageOutput_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamSendChatMessageOutput_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
