// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Utilities/TclTags.h"

#ifdef TENTACLE_TclTags_generated_h
#error "TclTags.generated.h already included, missing '#pragma once' in TclTags.h"
#endif
#define TENTACLE_TclTags_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class ETclTag : uint8;

// ********** Begin Class UTclTags *****************************************************************
#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetTentacleTag);


struct Z_Construct_UClass_UTclTags_Statics;
TENTACLE_API UClass* Z_Construct_UClass_UTclTags(ETypeConstructPhase);

#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_22_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UTclTags_Statics; \
	friend TENTACLE_API UClass* ::Z_Construct_UClass_UTclTags(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UTclTags, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Tentacle"), Z_Construct_UClass_UTclTags) \
	DECLARE_SERIALIZER(UTclTags)


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_22_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTclTags(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UTclTags(UTclTags&&) = delete; \
	UTclTags(const UTclTags&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTclTags); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTclTags); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTclTags) \
	NO_API virtual ~UTclTags();


#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_19_PROLOG
#define FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_22_INCLASS_NO_PURE_DECLS \
	FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UTclTags;

// ********** End Class UTclTags *******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h

// ********** Begin Enum ETclTag *******************************************************************
#define FOREACH_ENUM_ETCLTAG(op) \
	op(ETclTag::Tentacle) \
	op(ETclTag::Subsystem_Api) \
	op(ETclTag::Subsystem_ViewerProperties) \
	op(ETclTag::Subsystem_Auth) \
	op(ETclTag::Subsystem_CustomControls) \
	op(ETclTag::Subsystem_CustomEvents) \
	op(ETclTag::Subsystem_Obs) \
	op(ETclTag::Subsystem_Stream) 

enum class ETclTag : uint8;
template<> struct TIsUEnumClass<ETclTag> { enum { Value = true }; };
template<> UE_NODEBUG TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTag>();
// ********** End Enum ETclTag *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
