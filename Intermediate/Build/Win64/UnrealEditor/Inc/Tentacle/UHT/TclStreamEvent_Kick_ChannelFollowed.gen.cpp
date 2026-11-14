// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_ChannelFollowed.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_ChannelFollowed() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclStreamEvent_Kick_ChannelFollowed::execGetAnywhereEvent)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclStreamEvent_Anywhere_Follow**)Z_Param__Result=P_THIS->GetAnywhereEvent();
		P_NATIVE_END;
	}
	void UTclStreamEvent_Kick_ChannelFollowed::StaticRegisterNativesUTclStreamEvent_Kick_ChannelFollowed()
	{
		UClass* Class = UTclStreamEvent_Kick_ChannelFollowed::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetAnywhereEvent", &UTclStreamEvent_Kick_ChannelFollowed::execGetAnywhereEvent },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics
	{
		struct TclStreamEvent_Kick_ChannelFollowed_eventGetAnywhereEvent_Parms
		{
			UTclStreamEvent_Anywhere_Follow* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_ChannelFollowed_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelFollowed.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed, nullptr, "GetAnywhereEvent", nullptr, nullptr, Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ChannelFollowed_eventGetAnywhereEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ChannelFollowed_eventGetAnywhereEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Kick_ChannelFollowed);
	UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_NoRegister()
	{
		return UTclStreamEvent_Kick_ChannelFollowed::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Follower_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Follower;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Kick_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelFollowed_GetAnywhereEvent, "GetAnywhereEvent" }, // 4005172128
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick channel followed event. */" },
		{ "DisplayName", "StreamEvent_Kick_ChannelFollowed" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ChannelFollowed.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelFollowed.h" },
		{ "ToolTip", "Kick channel followed event." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelFollowed.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelFollowed, Broadcaster), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Broadcaster_MetaData), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Broadcaster_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Follower_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelFollowed.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Follower = { "Follower", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelFollowed, Follower), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Follower_MetaData), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Follower_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Broadcaster,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::NewProp_Follower,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ChannelFollowed>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::ClassParams = {
		&UTclStreamEvent_Kick_ChannelFollowed::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelFollowed.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelFollowed.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelFollowed.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Kick_ChannelFollowed>()
	{
		return UTclStreamEvent_Kick_ChannelFollowed::StaticClass();
	}
	UTclStreamEvent_Kick_ChannelFollowed::UTclStreamEvent_Kick_ChannelFollowed(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Kick_ChannelFollowed);
	UTclStreamEvent_Kick_ChannelFollowed::~UTclStreamEvent_Kick_ChannelFollowed() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelFollowed_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelFollowed_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed, UTclStreamEvent_Kick_ChannelFollowed::StaticClass, TEXT("UTclStreamEvent_Kick_ChannelFollowed"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelFollowed, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ChannelFollowed), 471205677U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelFollowed_h_1569161240(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelFollowed_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelFollowed_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
