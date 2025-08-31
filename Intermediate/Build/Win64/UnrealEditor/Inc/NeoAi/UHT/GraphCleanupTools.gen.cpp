// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tools/Blueprint/NodeTools/GraphCleanupTools.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeGraphCleanupTools() {}

// ********** Begin Cross Module References ********************************************************
NEOAI_API UScriptStruct* Z_Construct_UScriptStruct_FGraphCleanupSettings();
UPackage* Z_Construct_UPackage__Script_NeoAi();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FGraphCleanupSettings *********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FGraphCleanupSettings;
class UScriptStruct* FGraphCleanupSettings::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FGraphCleanupSettings.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FGraphCleanupSettings.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FGraphCleanupSettings, (UObject*)Z_Construct_UPackage__Script_NeoAi(), TEXT("GraphCleanupSettings"));
	}
	return Z_Registration_Info_UScriptStruct_FGraphCleanupSettings.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Settings for automatic graph cleanup\n */" },
		{ "ModuleRelativePath", "Public/Tools/Blueprint/NodeTools/GraphCleanupTools.h" },
		{ "ToolTip", "Settings for automatic graph cleanup" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoCleanupOnConnection_MetaData[] = {
		{ "Category", "Graph Cleanup" },
		{ "Comment", "// Whether to automatically cleanup graphs after pin connections\n" },
		{ "ModuleRelativePath", "Public/Tools/Blueprint/NodeTools/GraphCleanupTools.h" },
		{ "ToolTip", "Whether to automatically cleanup graphs after pin connections" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NodeSpacing_MetaData[] = {
		{ "Category", "Graph Cleanup" },
		{ "Comment", "// Horizontal spacing between execution nodes\n" },
		{ "EditCondition", "bAutoCleanupOnConnection" },
		{ "ModuleRelativePath", "Public/Tools/Blueprint/NodeTools/GraphCleanupTools.h" },
		{ "ToolTip", "Horizontal spacing between execution nodes" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EventVerticalSpacing_MetaData[] = {
		{ "Category", "Graph Cleanup" },
		{ "Comment", "// Vertical spacing between different event chains\n" },
		{ "EditCondition", "bAutoCleanupOnConnection" },
		{ "ModuleRelativePath", "Public/Tools/Blueprint/NodeTools/GraphCleanupTools.h" },
		{ "ToolTip", "Vertical spacing between different event chains" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DataNodeOffset_MetaData[] = {
		{ "Category", "Graph Cleanup" },
		{ "Comment", "// Vertical offset for data input nodes (above execution flow)\n" },
		{ "EditCondition", "bAutoCleanupOnConnection" },
		{ "ModuleRelativePath", "Public/Tools/Blueprint/NodeTools/GraphCleanupTools.h" },
		{ "ToolTip", "Vertical offset for data input nodes (above execution flow)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAlignToGrid_MetaData[] = {
		{ "Category", "Graph Cleanup" },
		{ "Comment", "// Whether to align nodes to 8x8 grid for clean appearance\n" },
		{ "EditCondition", "bAutoCleanupOnConnection" },
		{ "ModuleRelativePath", "Public/Tools/Blueprint/NodeTools/GraphCleanupTools.h" },
		{ "ToolTip", "Whether to align nodes to 8x8 grid for clean appearance" },
	};
#endif // WITH_METADATA
	static void NewProp_bAutoCleanupOnConnection_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoCleanupOnConnection;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NodeSpacing;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_EventVerticalSpacing;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DataNodeOffset;
	static void NewProp_bAlignToGrid_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAlignToGrid;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FGraphCleanupSettings>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
void Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_bAutoCleanupOnConnection_SetBit(void* Obj)
{
	((FGraphCleanupSettings*)Obj)->bAutoCleanupOnConnection = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_bAutoCleanupOnConnection = { "bAutoCleanupOnConnection", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FGraphCleanupSettings), &Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_bAutoCleanupOnConnection_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoCleanupOnConnection_MetaData), NewProp_bAutoCleanupOnConnection_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_NodeSpacing = { "NodeSpacing", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FGraphCleanupSettings, NodeSpacing), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NodeSpacing_MetaData), NewProp_NodeSpacing_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_EventVerticalSpacing = { "EventVerticalSpacing", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FGraphCleanupSettings, EventVerticalSpacing), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EventVerticalSpacing_MetaData), NewProp_EventVerticalSpacing_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_DataNodeOffset = { "DataNodeOffset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FGraphCleanupSettings, DataNodeOffset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataNodeOffset_MetaData), NewProp_DataNodeOffset_MetaData) };
void Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_bAlignToGrid_SetBit(void* Obj)
{
	((FGraphCleanupSettings*)Obj)->bAlignToGrid = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_bAlignToGrid = { "bAlignToGrid", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FGraphCleanupSettings), &Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_bAlignToGrid_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAlignToGrid_MetaData), NewProp_bAlignToGrid_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_bAutoCleanupOnConnection,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_NodeSpacing,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_EventVerticalSpacing,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_DataNodeOffset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewProp_bAlignToGrid,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_NeoAi,
	nullptr,
	&NewStructOps,
	"GraphCleanupSettings",
	Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::PropPointers),
	sizeof(FGraphCleanupSettings),
	alignof(FGraphCleanupSettings),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FGraphCleanupSettings()
{
	if (!Z_Registration_Info_UScriptStruct_FGraphCleanupSettings.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FGraphCleanupSettings.InnerSingleton, Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FGraphCleanupSettings.InnerSingleton;
}
// ********** End ScriptStruct FGraphCleanupSettings ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Blueprint_NodeTools_GraphCleanupTools_h__Script_NeoAi_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FGraphCleanupSettings::StaticStruct, Z_Construct_UScriptStruct_FGraphCleanupSettings_Statics::NewStructOps, TEXT("GraphCleanupSettings"), &Z_Registration_Info_UScriptStruct_FGraphCleanupSettings, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FGraphCleanupSettings), 1521940105U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Blueprint_NodeTools_GraphCleanupTools_h__Script_NeoAi_663054195(TEXT("/Script/NeoAi"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Blueprint_NodeTools_GraphCleanupTools_h__Script_NeoAi_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Blueprint_NodeTools_GraphCleanupTools_h__Script_NeoAi_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
