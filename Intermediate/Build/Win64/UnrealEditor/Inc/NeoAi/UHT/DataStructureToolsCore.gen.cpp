// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tools/DataStructure/DataStructureToolsCore.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeDataStructureToolsCore() {}

// ********** Begin Cross Module References ********************************************************
NEOAI_API UScriptStruct* Z_Construct_UScriptStruct_FDataTableRowInfo();
NEOAI_API UScriptStruct* Z_Construct_UScriptStruct_FEnumValueInfo();
NEOAI_API UScriptStruct* Z_Construct_UScriptStruct_FFieldInfo();
NEOAI_API UScriptStruct* Z_Construct_UScriptStruct_FScannedAssetInfo();
UPackage* Z_Construct_UPackage__Script_NeoAi();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FFieldInfo ********************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FFieldInfo;
class UScriptStruct* FFieldInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FFieldInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FFieldInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FFieldInfo, (UObject*)Z_Construct_UPackage__Script_NeoAi(), TEXT("FieldInfo"));
	}
	return Z_Registration_Info_UScriptStruct_FFieldInfo.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FFieldInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "Comment", "/**\n * Structure to hold field information for structs and data assets\n */" },
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
		{ "ToolTip", "Structure to hold field information for structs and data assets" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StructureName_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ObjectTypeName_MetaData[] = {
		{ "Comment", "// For Structure type\n" },
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
		{ "ToolTip", "For Structure type" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnumName_MetaData[] = {
		{ "Comment", "// For Object type\n" },
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
		{ "ToolTip", "For Object type" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsArray_MetaData[] = {
		{ "Comment", "// For Enum type\n" },
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
		{ "ToolTip", "For Enum type" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultValue_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tooltip_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Category_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEditAnywhere_MetaData[] = {
		{ "Comment", "// Data Asset specific\n" },
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
		{ "ToolTip", "Data Asset specific" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bBlueprintReadOnly_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_StructureName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ObjectTypeName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EnumName;
	static void NewProp_bIsArray_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsArray;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DefaultValue;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tooltip;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Category;
	static void NewProp_bEditAnywhere_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEditAnywhere;
	static void NewProp_bBlueprintReadOnly_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bBlueprintReadOnly;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FFieldInfo>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFieldInfo, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFieldInfo, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_StructureName = { "StructureName", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFieldInfo, StructureName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StructureName_MetaData), NewProp_StructureName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_ObjectTypeName = { "ObjectTypeName", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFieldInfo, ObjectTypeName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ObjectTypeName_MetaData), NewProp_ObjectTypeName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_EnumName = { "EnumName", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFieldInfo, EnumName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnumName_MetaData), NewProp_EnumName_MetaData) };
void Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bIsArray_SetBit(void* Obj)
{
	((FFieldInfo*)Obj)->bIsArray = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bIsArray = { "bIsArray", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FFieldInfo), &Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bIsArray_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsArray_MetaData), NewProp_bIsArray_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFieldInfo, DefaultValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultValue_MetaData), NewProp_DefaultValue_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_Tooltip = { "Tooltip", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFieldInfo, Tooltip), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tooltip_MetaData), NewProp_Tooltip_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_Category = { "Category", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFieldInfo, Category), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Category_MetaData), NewProp_Category_MetaData) };
void Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bEditAnywhere_SetBit(void* Obj)
{
	((FFieldInfo*)Obj)->bEditAnywhere = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bEditAnywhere = { "bEditAnywhere", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FFieldInfo), &Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bEditAnywhere_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEditAnywhere_MetaData), NewProp_bEditAnywhere_MetaData) };
void Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bBlueprintReadOnly_SetBit(void* Obj)
{
	((FFieldInfo*)Obj)->bBlueprintReadOnly = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bBlueprintReadOnly = { "bBlueprintReadOnly", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FFieldInfo), &Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bBlueprintReadOnly_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bBlueprintReadOnly_MetaData), NewProp_bBlueprintReadOnly_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FFieldInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_StructureName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_ObjectTypeName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_EnumName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bIsArray,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_Tooltip,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_Category,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bEditAnywhere,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFieldInfo_Statics::NewProp_bBlueprintReadOnly,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFieldInfo_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FFieldInfo_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_NeoAi,
	nullptr,
	&NewStructOps,
	"FieldInfo",
	Z_Construct_UScriptStruct_FFieldInfo_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFieldInfo_Statics::PropPointers),
	sizeof(FFieldInfo),
	alignof(FFieldInfo),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFieldInfo_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FFieldInfo_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FFieldInfo()
{
	if (!Z_Registration_Info_UScriptStruct_FFieldInfo.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FFieldInfo.InnerSingleton, Z_Construct_UScriptStruct_FFieldInfo_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FFieldInfo.InnerSingleton;
}
// ********** End ScriptStruct FFieldInfo **********************************************************

// ********** Begin ScriptStruct FEnumValueInfo ****************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FEnumValueInfo;
class UScriptStruct* FEnumValueInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FEnumValueInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FEnumValueInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FEnumValueInfo, (UObject*)Z_Construct_UPackage__Script_NeoAi(), TEXT("EnumValueInfo"));
	}
	return Z_Registration_Info_UScriptStruct_FEnumValueInfo.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FEnumValueInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "Comment", "/**\n * Structure to hold enum value information\n */" },
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
		{ "ToolTip", "Structure to hold enum value information" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tooltip_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tooltip;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FEnumValueInfo>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FEnumValueInfo_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEnumValueInfo, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FEnumValueInfo_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEnumValueInfo, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FEnumValueInfo_Statics::NewProp_Tooltip = { "Tooltip", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEnumValueInfo, Tooltip), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tooltip_MetaData), NewProp_Tooltip_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FEnumValueInfo_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEnumValueInfo, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FEnumValueInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEnumValueInfo_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEnumValueInfo_Statics::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEnumValueInfo_Statics::NewProp_Tooltip,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEnumValueInfo_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FEnumValueInfo_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FEnumValueInfo_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_NeoAi,
	nullptr,
	&NewStructOps,
	"EnumValueInfo",
	Z_Construct_UScriptStruct_FEnumValueInfo_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FEnumValueInfo_Statics::PropPointers),
	sizeof(FEnumValueInfo),
	alignof(FEnumValueInfo),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FEnumValueInfo_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FEnumValueInfo_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FEnumValueInfo()
{
	if (!Z_Registration_Info_UScriptStruct_FEnumValueInfo.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FEnumValueInfo.InnerSingleton, Z_Construct_UScriptStruct_FEnumValueInfo_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FEnumValueInfo.InnerSingleton;
}
// ********** End ScriptStruct FEnumValueInfo ******************************************************

// ********** Begin ScriptStruct FDataTableRowInfo *************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FDataTableRowInfo;
class UScriptStruct* FDataTableRowInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FDataTableRowInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FDataTableRowInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDataTableRowInfo, (UObject*)Z_Construct_UPackage__Script_NeoAi(), TEXT("DataTableRowInfo"));
	}
	return Z_Registration_Info_UScriptStruct_FDataTableRowInfo.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FDataTableRowInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "Comment", "/**\n * Structure to hold DataTable row information\n */" },
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
		{ "ToolTip", "Structure to hold DataTable row information" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RowName_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_RowName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Data_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Data_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Data;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDataTableRowInfo>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::NewProp_RowName = { "RowName", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDataTableRowInfo, RowName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RowName_MetaData), NewProp_RowName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::NewProp_Data_ValueProp = { "Data", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::NewProp_Data_Key_KeyProp = { "Data_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDataTableRowInfo, Data), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data_MetaData), NewProp_Data_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::NewProp_RowName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::NewProp_Data_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::NewProp_Data_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::NewProp_Data,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_NeoAi,
	nullptr,
	&NewStructOps,
	"DataTableRowInfo",
	Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::PropPointers),
	sizeof(FDataTableRowInfo),
	alignof(FDataTableRowInfo),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDataTableRowInfo()
{
	if (!Z_Registration_Info_UScriptStruct_FDataTableRowInfo.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FDataTableRowInfo.InnerSingleton, Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FDataTableRowInfo.InnerSingleton;
}
// ********** End ScriptStruct FDataTableRowInfo ***************************************************

// ********** Begin ScriptStruct FScannedAssetInfo *************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FScannedAssetInfo;
class UScriptStruct* FScannedAssetInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FScannedAssetInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FScannedAssetInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FScannedAssetInfo, (UObject*)Z_Construct_UPackage__Script_NeoAi(), TEXT("ScannedAssetInfo"));
	}
	return Z_Registration_Info_UScriptStruct_FScannedAssetInfo.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FScannedAssetInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "Comment", "/**\n * Structure to hold asset information from scanning\n */" },
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
		{ "ToolTip", "Structure to hold asset information from scanning" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Path_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Size_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Metadata_MetaData[] = {
		{ "ModuleRelativePath", "Public/Tools/DataStructure/DataStructureToolsCore.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Path;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Size;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Metadata_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Metadata_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Metadata;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FScannedAssetInfo>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FScannedAssetInfo, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Path = { "Path", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FScannedAssetInfo, Path), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Path_MetaData), NewProp_Path_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FScannedAssetInfo, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Size = { "Size", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FScannedAssetInfo, Size), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Size_MetaData), NewProp_Size_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Metadata_ValueProp = { "Metadata", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Metadata_Key_KeyProp = { "Metadata_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Metadata = { "Metadata", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FScannedAssetInfo, Metadata), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Metadata_MetaData), NewProp_Metadata_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Path,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Size,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Metadata_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Metadata_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewProp_Metadata,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_NeoAi,
	nullptr,
	&NewStructOps,
	"ScannedAssetInfo",
	Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::PropPointers),
	sizeof(FScannedAssetInfo),
	alignof(FScannedAssetInfo),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FScannedAssetInfo()
{
	if (!Z_Registration_Info_UScriptStruct_FScannedAssetInfo.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FScannedAssetInfo.InnerSingleton, Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FScannedAssetInfo.InnerSingleton;
}
// ********** End ScriptStruct FScannedAssetInfo ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_DataStructure_DataStructureToolsCore_h__Script_NeoAi_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FFieldInfo::StaticStruct, Z_Construct_UScriptStruct_FFieldInfo_Statics::NewStructOps, TEXT("FieldInfo"), &Z_Registration_Info_UScriptStruct_FFieldInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FFieldInfo), 2118356919U) },
		{ FEnumValueInfo::StaticStruct, Z_Construct_UScriptStruct_FEnumValueInfo_Statics::NewStructOps, TEXT("EnumValueInfo"), &Z_Registration_Info_UScriptStruct_FEnumValueInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FEnumValueInfo), 43787736U) },
		{ FDataTableRowInfo::StaticStruct, Z_Construct_UScriptStruct_FDataTableRowInfo_Statics::NewStructOps, TEXT("DataTableRowInfo"), &Z_Registration_Info_UScriptStruct_FDataTableRowInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDataTableRowInfo), 1691446758U) },
		{ FScannedAssetInfo::StaticStruct, Z_Construct_UScriptStruct_FScannedAssetInfo_Statics::NewStructOps, TEXT("ScannedAssetInfo"), &Z_Registration_Info_UScriptStruct_FScannedAssetInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FScannedAssetInfo), 1462876276U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_DataStructure_DataStructureToolsCore_h__Script_NeoAi_2687290930(TEXT("/Script/NeoAi"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_DataStructure_DataStructureToolsCore_h__Script_NeoAi_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_DataStructure_DataStructureToolsCore_h__Script_NeoAi_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
