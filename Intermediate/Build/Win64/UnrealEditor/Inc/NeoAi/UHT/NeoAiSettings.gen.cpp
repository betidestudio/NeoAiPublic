// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeoAiSettings.h"
#include "Tools/Blueprint/NodeTools/GraphCleanupTools.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeNeoAiSettings() {}

// ********** Begin Cross Module References ********************************************************
DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettings();
NEOAI_API UClass* Z_Construct_UClass_UNeoAiSettings();
NEOAI_API UClass* Z_Construct_UClass_UNeoAiSettings_NoRegister();
NEOAI_API UScriptStruct* Z_Construct_UScriptStruct_FGraphCleanupSettings();
UPackage* Z_Construct_UPackage__Script_NeoAi();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UNeoAiSettings Function GetConnectionURL *********************************
struct Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics
{
	struct NeoAiSettings_eventGetConnectionURL_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Connection" },
		{ "Comment", "// Get the WebSocket connection URL based on the current mode\n" },
		{ "ModuleRelativePath", "Public/NeoAiSettings.h" },
		{ "ToolTip", "Get the WebSocket connection URL based on the current mode" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiSettings_eventGetConnectionURL_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiSettings, nullptr, "GetConnectionURL", Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::NeoAiSettings_eventGetConnectionURL_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::NeoAiSettings_eventGetConnectionURL_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiSettings::execGetConnectionURL)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetConnectionURL();
	P_NATIVE_END;
}
// ********** End Class UNeoAiSettings Function GetConnectionURL ***********************************

// ********** Begin Class UNeoAiSettings Function GetGraphCleanupSettings **************************
struct Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics
{
	struct NeoAiSettings_eventGetGraphCleanupSettings_Parms
	{
		FGraphCleanupSettings ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Graph Cleanup" },
		{ "Comment", "/** Get the graph cleanup settings */" },
		{ "ModuleRelativePath", "Public/NeoAiSettings.h" },
		{ "ToolTip", "Get the graph cleanup settings" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000008000582, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiSettings_eventGetGraphCleanupSettings_Parms, ReturnValue), Z_Construct_UScriptStruct_FGraphCleanupSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) }; // 1521940105
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiSettings, nullptr, "GetGraphCleanupSettings", Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::NeoAiSettings_eventGetGraphCleanupSettings_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::NeoAiSettings_eventGetGraphCleanupSettings_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiSettings::execGetGraphCleanupSettings)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FGraphCleanupSettings*)Z_Param__Result=P_THIS->GetGraphCleanupSettings();
	P_NATIVE_END;
}
// ********** End Class UNeoAiSettings Function GetGraphCleanupSettings ****************************

// ********** Begin Class UNeoAiSettings Function GetHttpBaseURL ***********************************
struct Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics
{
	struct NeoAiSettings_eventGetHttpBaseURL_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Connection" },
		{ "Comment", "// Get the HTTP API base URL based on the current mode\n" },
		{ "ModuleRelativePath", "Public/NeoAiSettings.h" },
		{ "ToolTip", "Get the HTTP API base URL based on the current mode" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiSettings_eventGetHttpBaseURL_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiSettings, nullptr, "GetHttpBaseURL", Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::NeoAiSettings_eventGetHttpBaseURL_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::NeoAiSettings_eventGetHttpBaseURL_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiSettings::execGetHttpBaseURL)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetHttpBaseURL();
	P_NATIVE_END;
}
// ********** End Class UNeoAiSettings Function GetHttpBaseURL *************************************

// ********** Begin Class UNeoAiSettings ***********************************************************
void UNeoAiSettings::StaticRegisterNativesUNeoAiSettings()
{
	UClass* Class = UNeoAiSettings::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetConnectionURL", &UNeoAiSettings::execGetConnectionURL },
		{ "GetGraphCleanupSettings", &UNeoAiSettings::execGetGraphCleanupSettings },
		{ "GetHttpBaseURL", &UNeoAiSettings::execGetHttpBaseURL },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeoAiSettings;
UClass* UNeoAiSettings::GetPrivateStaticClass()
{
	using TClass = UNeoAiSettings;
	if (!Z_Registration_Info_UClass_UNeoAiSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("NeoAiSettings"),
			Z_Registration_Info_UClass_UNeoAiSettings.InnerSingleton,
			StaticRegisterNativesUNeoAiSettings,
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
	return Z_Registration_Info_UClass_UNeoAiSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UNeoAiSettings_NoRegister()
{
	return UNeoAiSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UNeoAiSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Settings for the NeoAi plugin\n */" },
		{ "DisplayName", "NeoAi Settings" },
		{ "IncludePath", "NeoAiSettings.h" },
		{ "ModuleRelativePath", "Public/NeoAiSettings.h" },
		{ "ToolTip", "Settings for the NeoAi plugin" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectID_MetaData[] = {
		{ "Category", "Connection" },
		{ "Comment", "// The project ID for connection\n" },
		{ "DisplayName", "Project ID" },
		{ "ModuleRelativePath", "Public/NeoAiSettings.h" },
		{ "ToolTip", "The project ID for connection" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApiKey_MetaData[] = {
		{ "Category", "Connection" },
		{ "Comment", "// The API Key for authentication\n" },
		{ "DisplayName", "API Key" },
		{ "ModuleRelativePath", "Public/NeoAiSettings.h" },
		{ "PasswordField", "TRUE" },
		{ "ToolTip", "The API Key for authentication" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDeleteUnusedNodesOnCompile_MetaData[] = {
		{ "Category", "Blueprint Compilation" },
		{ "DisplayName", "Delete Unused Nodes During Compilation" },
		{ "ModuleRelativePath", "Public/NeoAiSettings.h" },
		{ "ToolTip", "When enabled, unused nodes will be automatically deleted during blueprint compilation. This action cannot be undone." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GraphCleanupSettings_MetaData[] = {
		{ "Category", "Graph Cleanup" },
		{ "DisplayName", "Graph Cleanup Settings" },
		{ "ModuleRelativePath", "Public/NeoAiSettings.h" },
		{ "ToolTip", "Settings for automatic graph cleanup and formatting after pin connections" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProjectID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ApiKey;
	static void NewProp_bDeleteUnusedNodesOnCompile_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDeleteUnusedNodesOnCompile;
	static const UECodeGen_Private::FStructPropertyParams NewProp_GraphCleanupSettings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeoAiSettings_GetConnectionURL, "GetConnectionURL" }, // 3368274379
		{ &Z_Construct_UFunction_UNeoAiSettings_GetGraphCleanupSettings, "GetGraphCleanupSettings" }, // 620071875
		{ &Z_Construct_UFunction_UNeoAiSettings_GetHttpBaseURL, "GetHttpBaseURL" }, // 3249713035
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeoAiSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_ProjectID = { "ProjectID", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UNeoAiSettings, ProjectID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectID_MetaData), NewProp_ProjectID_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_ApiKey = { "ApiKey", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UNeoAiSettings, ApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApiKey_MetaData), NewProp_ApiKey_MetaData) };
void Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_bDeleteUnusedNodesOnCompile_SetBit(void* Obj)
{
	((UNeoAiSettings*)Obj)->bDeleteUnusedNodesOnCompile = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_bDeleteUnusedNodesOnCompile = { "bDeleteUnusedNodesOnCompile", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UNeoAiSettings), &Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_bDeleteUnusedNodesOnCompile_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDeleteUnusedNodesOnCompile_MetaData), NewProp_bDeleteUnusedNodesOnCompile_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_GraphCleanupSettings = { "GraphCleanupSettings", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UNeoAiSettings, GraphCleanupSettings), Z_Construct_UScriptStruct_FGraphCleanupSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GraphCleanupSettings_MetaData), NewProp_GraphCleanupSettings_MetaData) }; // 1521940105
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UNeoAiSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_ProjectID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_ApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_bDeleteUnusedNodesOnCompile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UNeoAiSettings_Statics::NewProp_GraphCleanupSettings,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNeoAiSettings_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UNeoAiSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDeveloperSettings,
	(UObject* (*)())Z_Construct_UPackage__Script_NeoAi,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNeoAiSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UNeoAiSettings_Statics::ClassParams = {
	&UNeoAiSettings::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UNeoAiSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UNeoAiSettings_Statics::PropPointers),
	0,
	0x001000A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNeoAiSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UNeoAiSettings_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UNeoAiSettings()
{
	if (!Z_Registration_Info_UClass_UNeoAiSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeoAiSettings.OuterSingleton, Z_Construct_UClass_UNeoAiSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeoAiSettings.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UNeoAiSettings);
UNeoAiSettings::~UNeoAiSettings() {}
// ********** End Class UNeoAiSettings *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h__Script_NeoAi_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeoAiSettings, UNeoAiSettings::StaticClass, TEXT("UNeoAiSettings"), &Z_Registration_Info_UClass_UNeoAiSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeoAiSettings), 3270343226U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h__Script_NeoAi_1301758274(TEXT("/Script/NeoAi"),
	Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h__Script_NeoAi_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h__Script_NeoAi_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
