// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tools/Level/LevelDesignTools.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLevelDesignTools() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
NEOAI_API UScriptStruct* Z_Construct_UScriptStruct_FRelativeActorData();
UPackage* Z_Construct_UPackage__Script_NeoAi();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FRelativeActorData ************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FRelativeActorData;
class UScriptStruct* FRelativeActorData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FRelativeActorData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FRelativeActorData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FRelativeActorData, (UObject*)Z_Construct_UPackage__Script_NeoAi(), TEXT("RelativeActorData"));
	}
	return Z_Registration_Info_UScriptStruct_FRelativeActorData.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FRelativeActorData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Data structure for relative actor placement\n */" },
		{ "ModuleRelativePath", "Public/Tools/Level/LevelDesignTools.h" },
		{ "ToolTip", "Data structure for relative actor placement" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MeshPath_MetaData[] = {
		{ "Comment", "/** Path to the static mesh asset */" },
		{ "ModuleRelativePath", "Public/Tools/Level/LevelDesignTools.h" },
		{ "ToolTip", "Path to the static mesh asset" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelativeOffset_MetaData[] = {
		{ "Comment", "/** Position offset relative to anchor */" },
		{ "ModuleRelativePath", "Public/Tools/Level/LevelDesignTools.h" },
		{ "ToolTip", "Position offset relative to anchor" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RelativeRotation_MetaData[] = {
		{ "Comment", "/** Additional rotation relative to anchor rotation */" },
		{ "ModuleRelativePath", "Public/Tools/Level/LevelDesignTools.h" },
		{ "ToolTip", "Additional rotation relative to anchor rotation" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Scale_MetaData[] = {
		{ "Comment", "/** Scale of the actor */" },
		{ "ModuleRelativePath", "Public/Tools/Level/LevelDesignTools.h" },
		{ "ToolTip", "Scale of the actor" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Comment", "/** Custom name for the actor */" },
		{ "ModuleRelativePath", "Public/Tools/Level/LevelDesignTools.h" },
		{ "ToolTip", "Custom name for the actor" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_MeshPath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RelativeOffset;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RelativeRotation;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Scale;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FRelativeActorData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_MeshPath = { "MeshPath", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRelativeActorData, MeshPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MeshPath_MetaData), NewProp_MeshPath_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_RelativeOffset = { "RelativeOffset", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRelativeActorData, RelativeOffset), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelativeOffset_MetaData), NewProp_RelativeOffset_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_RelativeRotation = { "RelativeRotation", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRelativeActorData, RelativeRotation), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RelativeRotation_MetaData), NewProp_RelativeRotation_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_Scale = { "Scale", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRelativeActorData, Scale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Scale_MetaData), NewProp_Scale_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRelativeActorData, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FRelativeActorData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_MeshPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_RelativeOffset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_RelativeRotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_Scale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewProp_Name,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRelativeActorData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FRelativeActorData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_NeoAi,
	nullptr,
	&NewStructOps,
	"RelativeActorData",
	Z_Construct_UScriptStruct_FRelativeActorData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRelativeActorData_Statics::PropPointers),
	sizeof(FRelativeActorData),
	alignof(FRelativeActorData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRelativeActorData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FRelativeActorData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FRelativeActorData()
{
	if (!Z_Registration_Info_UScriptStruct_FRelativeActorData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FRelativeActorData.InnerSingleton, Z_Construct_UScriptStruct_FRelativeActorData_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FRelativeActorData.InnerSingleton;
}
// ********** End ScriptStruct FRelativeActorData **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Level_LevelDesignTools_h__Script_NeoAi_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FRelativeActorData::StaticStruct, Z_Construct_UScriptStruct_FRelativeActorData_Statics::NewStructOps, TEXT("RelativeActorData"), &Z_Registration_Info_UScriptStruct_FRelativeActorData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FRelativeActorData), 1201161091U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Level_LevelDesignTools_h__Script_NeoAi_2989546975(TEXT("/Script/NeoAi"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Level_LevelDesignTools_h__Script_NeoAi_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_Level_LevelDesignTools_h__Script_NeoAi_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
