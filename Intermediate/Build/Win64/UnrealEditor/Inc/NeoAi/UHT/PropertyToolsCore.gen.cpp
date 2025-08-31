// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tools/Property/PropertyToolsCore.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodePropertyToolsCore() {}

// ********** Begin Cross Module References ********************************************************
NEOAI_API UEnum* Z_Construct_UEnum_NeoAi_EPropertyTargetType();
UPackage* Z_Construct_UPackage__Script_NeoAi();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EPropertyTargetType *******************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EPropertyTargetType;
static UEnum* EPropertyTargetType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EPropertyTargetType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EPropertyTargetType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NeoAi_EPropertyTargetType, (UObject*)Z_Construct_UPackage__Script_NeoAi(), TEXT("EPropertyTargetType"));
	}
	return Z_Registration_Info_UEnum_EPropertyTargetType.OuterSingleton;
}
template<> NEOAI_API UEnum* StaticEnum<EPropertyTargetType>()
{
	return EPropertyTargetType_StaticEnum();
}
struct Z_Construct_UEnum_NeoAi_EPropertyTargetType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "AssetProperties.Comment", "// Blueprint variable default values\n" },
		{ "AssetProperties.Name", "EPropertyTargetType::AssetProperties" },
		{ "AssetProperties.ToolTip", "Blueprint variable default values" },
		{ "ClassDefaults.Name", "EPropertyTargetType::ClassDefaults" },
		{ "Comment", "/**\n * Enumeration for property target types\n */" },
		{ "Component.Comment", "// Blueprint CDO (Class Default Object) properties\n" },
		{ "Component.Name", "EPropertyTargetType::Component" },
		{ "Component.ToolTip", "Blueprint CDO (Class Default Object) properties" },
		{ "MaterialInstance.Comment", "// Component properties\n" },
		{ "MaterialInstance.Name", "EPropertyTargetType::MaterialInstance" },
		{ "MaterialInstance.ToolTip", "Component properties" },
		{ "ModuleRelativePath", "Public/Tools/Property/PropertyToolsCore.h" },
		{ "ToolTip", "Enumeration for property target types" },
		{ "VariableDefaults.Comment", "// Material instance parameters\n" },
		{ "VariableDefaults.Name", "EPropertyTargetType::VariableDefaults" },
		{ "VariableDefaults.ToolTip", "Material instance parameters" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EPropertyTargetType::ClassDefaults", (int64)EPropertyTargetType::ClassDefaults },
		{ "EPropertyTargetType::Component", (int64)EPropertyTargetType::Component },
		{ "EPropertyTargetType::MaterialInstance", (int64)EPropertyTargetType::MaterialInstance },
		{ "EPropertyTargetType::VariableDefaults", (int64)EPropertyTargetType::VariableDefaults },
		{ "EPropertyTargetType::AssetProperties", (int64)EPropertyTargetType::AssetProperties },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_NeoAi_EPropertyTargetType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_NeoAi,
	nullptr,
	"EPropertyTargetType",
	"EPropertyTargetType",
	Z_Construct_UEnum_NeoAi_EPropertyTargetType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_NeoAi_EPropertyTargetType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_NeoAi_EPropertyTargetType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_NeoAi_EPropertyTargetType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_NeoAi_EPropertyTargetType()
{
	if (!Z_Registration_Info_UEnum_EPropertyTargetType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EPropertyTargetType.InnerSingleton, Z_Construct_UEnum_NeoAi_EPropertyTargetType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EPropertyTargetType.InnerSingleton;
}
// ********** End Enum EPropertyTargetType *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Property_PropertyToolsCore_h__Script_NeoAi_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EPropertyTargetType_StaticEnum, TEXT("EPropertyTargetType"), &Z_Registration_Info_UEnum_EPropertyTargetType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1323215664U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Property_PropertyToolsCore_h__Script_NeoAi_959756676(TEXT("/Script/NeoAi"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Property_PropertyToolsCore_h__Script_NeoAi_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Property_PropertyToolsCore_h__Script_NeoAi_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
