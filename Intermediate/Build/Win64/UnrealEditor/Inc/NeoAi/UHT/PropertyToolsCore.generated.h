// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Tools/Property/PropertyToolsCore.h"

#ifdef NEOAI_PropertyToolsCore_generated_h
#error "PropertyToolsCore.generated.h already included, missing '#pragma once' in PropertyToolsCore.h"
#endif
#define NEOAI_PropertyToolsCore_generated_h

#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Property_PropertyToolsCore_h

// ********** Begin Enum EPropertyTargetType *******************************************************
#define FOREACH_ENUM_EPROPERTYTARGETTYPE(op) \
	op(EPropertyTargetType::ClassDefaults) \
	op(EPropertyTargetType::Component) \
	op(EPropertyTargetType::MaterialInstance) \
	op(EPropertyTargetType::VariableDefaults) \
	op(EPropertyTargetType::AssetProperties) 

enum class EPropertyTargetType : uint8;
template<> struct TIsUEnumClass<EPropertyTargetType> { enum { Value = true }; };
template<> NEOAI_API UEnum* StaticEnum<EPropertyTargetType>();
// ********** End Enum EPropertyTargetType *********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
