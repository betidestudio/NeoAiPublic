// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tools/Animation/AnimationToolsCore.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeAnimationToolsCore() {}

// ********** Begin Cross Module References ********************************************************
NEOAI_API UEnum* Z_Construct_UEnum_NeoAi_EAnimationAssetType();
UPackage* Z_Construct_UPackage__Script_NeoAi();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EAnimationAssetType *******************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EAnimationAssetType;
static UEnum* EAnimationAssetType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EAnimationAssetType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EAnimationAssetType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NeoAi_EAnimationAssetType, (UObject*)Z_Construct_UPackage__Script_NeoAi(), TEXT("EAnimationAssetType"));
	}
	return Z_Registration_Info_UEnum_EAnimationAssetType.OuterSingleton;
}
template<> NEOAI_API UEnum* StaticEnum<EAnimationAssetType>()
{
	return EAnimationAssetType_StaticEnum();
}
struct Z_Construct_UEnum_NeoAi_EAnimationAssetType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "All.Name", "EAnimationAssetType::All" },
		{ "AnimationSequence.Name", "EAnimationAssetType::AnimationSequence" },
		{ "AnimBlueprint.Name", "EAnimationAssetType::AnimBlueprint" },
		{ "AnimMontage.Name", "EAnimationAssetType::AnimMontage" },
		{ "BlendSpace.Name", "EAnimationAssetType::BlendSpace" },
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Enum for animation asset types\n */" },
		{ "ModuleRelativePath", "Public/Tools/Animation/AnimationToolsCore.h" },
		{ "Skeleton.Name", "EAnimationAssetType::Skeleton" },
		{ "ToolTip", "Enum for animation asset types" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EAnimationAssetType::Skeleton", (int64)EAnimationAssetType::Skeleton },
		{ "EAnimationAssetType::AnimationSequence", (int64)EAnimationAssetType::AnimationSequence },
		{ "EAnimationAssetType::AnimBlueprint", (int64)EAnimationAssetType::AnimBlueprint },
		{ "EAnimationAssetType::BlendSpace", (int64)EAnimationAssetType::BlendSpace },
		{ "EAnimationAssetType::AnimMontage", (int64)EAnimationAssetType::AnimMontage },
		{ "EAnimationAssetType::All", (int64)EAnimationAssetType::All },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_NeoAi_EAnimationAssetType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_NeoAi,
	nullptr,
	"EAnimationAssetType",
	"EAnimationAssetType",
	Z_Construct_UEnum_NeoAi_EAnimationAssetType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_NeoAi_EAnimationAssetType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_NeoAi_EAnimationAssetType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_NeoAi_EAnimationAssetType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_NeoAi_EAnimationAssetType()
{
	if (!Z_Registration_Info_UEnum_EAnimationAssetType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EAnimationAssetType.InnerSingleton, Z_Construct_UEnum_NeoAi_EAnimationAssetType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EAnimationAssetType.InnerSingleton;
}
// ********** End Enum EAnimationAssetType *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Animation_AnimationToolsCore_h__Script_NeoAi_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EAnimationAssetType_StaticEnum, TEXT("EAnimationAssetType"), &Z_Registration_Info_UEnum_EAnimationAssetType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2403414077U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Animation_AnimationToolsCore_h__Script_NeoAi_3582150123(TEXT("/Script/NeoAi"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Animation_AnimationToolsCore_h__Script_NeoAi_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Animation_AnimationToolsCore_h__Script_NeoAi_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
