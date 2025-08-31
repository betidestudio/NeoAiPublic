// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Tools/Animation/AnimationToolsCore.h"

#ifdef NEOAI_AnimationToolsCore_generated_h
#error "AnimationToolsCore.generated.h already included, missing '#pragma once' in AnimationToolsCore.h"
#endif
#define NEOAI_AnimationToolsCore_generated_h

#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Animation_AnimationToolsCore_h

// ********** Begin Enum EAnimationAssetType *******************************************************
#define FOREACH_ENUM_EANIMATIONASSETTYPE(op) \
	op(EAnimationAssetType::Skeleton) \
	op(EAnimationAssetType::AnimationSequence) \
	op(EAnimationAssetType::AnimBlueprint) \
	op(EAnimationAssetType::BlendSpace) \
	op(EAnimationAssetType::AnimMontage) \
	op(EAnimationAssetType::All) 

enum class EAnimationAssetType : uint8;
template<> struct TIsUEnumClass<EAnimationAssetType> { enum { Value = true }; };
template<> NEOAI_API UEnum* StaticEnum<EAnimationAssetType>();
// ********** End Enum EAnimationAssetType *********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
