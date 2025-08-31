// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeoAiWebInterface.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeNeoAiWebInterface() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
NEOAICHAT_API UClass* Z_Construct_UClass_UNeoAiWebInterface();
NEOAICHAT_API UClass* Z_Construct_UClass_UNeoAiWebInterface_NoRegister();
NEOAICHAT_API UEnum* Z_Construct_UEnum_NeoAiChat_EAgentType();
UPackage* Z_Construct_UPackage__Script_NeoAiChat();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EAgentType ****************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EAgentType;
static UEnum* EAgentType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EAgentType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EAgentType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NeoAiChat_EAgentType, (UObject*)Z_Construct_UPackage__Script_NeoAiChat(), TEXT("EAgentType"));
	}
	return Z_Registration_Info_UEnum_EAgentType.OuterSingleton;
}
template<> NEOAICHAT_API UEnum* StaticEnum<EAgentType>()
{
	return EAgentType_StaticEnum();
}
struct Z_Construct_UEnum_NeoAiChat_EAgentType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Animation.Name", "EAgentType::Animation" },
		{ "AnimationBlueprint.Name", "EAgentType::AnimationBlueprint" },
		{ "AnimationGeneration.Name", "EAgentType::AnimationGeneration" },
		{ "Auto.Name", "EAgentType::Auto" },
		{ "BehaviorTree.Name", "EAgentType::BehaviorTree" },
		{ "BlueprintType", "true" },
		{ "Cinematics.Name", "EAgentType::Cinematics" },
		{ "Comment", "// Agent types matching the old system\n" },
		{ "Cpp.Name", "EAgentType::Cpp" },
		{ "DataAsset.Name", "EAgentType::DataAsset" },
		{ "DataAsset2.Name", "EAgentType::DataAsset2" },
		{ "EditorPreferences.Name", "EAgentType::EditorPreferences" },
		{ "GraphAgent.Name", "EAgentType::GraphAgent" },
		{ "GraphAgentV2.Name", "EAgentType::GraphAgentV2" },
		{ "InputTools.Name", "EAgentType::InputTools" },
		{ "LevelDesign.Name", "EAgentType::LevelDesign" },
		{ "Material.Name", "EAgentType::Material" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "Niagara.Name", "EAgentType::Niagara" },
		{ "Orchestrator.Name", "EAgentType::Orchestrator" },
		{ "ProjectSettings.Name", "EAgentType::ProjectSettings" },
		{ "Sound.Name", "EAgentType::Sound" },
		{ "Texture.Name", "EAgentType::Texture" },
		{ "ThreeDModel.Name", "EAgentType::ThreeDModel" },
		{ "ToolTip", "Agent types matching the old system" },
		{ "Unknown.Name", "EAgentType::Unknown" },
		{ "Widget.Name", "EAgentType::Widget" },
		{ "WidgetDesign.Name", "EAgentType::WidgetDesign" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EAgentType::BehaviorTree", (int64)EAgentType::BehaviorTree },
		{ "EAgentType::WidgetDesign", (int64)EAgentType::WidgetDesign },
		{ "EAgentType::DataAsset", (int64)EAgentType::DataAsset },
		{ "EAgentType::Auto", (int64)EAgentType::Auto },
		{ "EAgentType::GraphAgent", (int64)EAgentType::GraphAgent },
		{ "EAgentType::GraphAgentV2", (int64)EAgentType::GraphAgentV2 },
		{ "EAgentType::Orchestrator", (int64)EAgentType::Orchestrator },
		{ "EAgentType::Widget", (int64)EAgentType::Widget },
		{ "EAgentType::InputTools", (int64)EAgentType::InputTools },
		{ "EAgentType::Material", (int64)EAgentType::Material },
		{ "EAgentType::DataAsset2", (int64)EAgentType::DataAsset2 },
		{ "EAgentType::LevelDesign", (int64)EAgentType::LevelDesign },
		{ "EAgentType::Texture", (int64)EAgentType::Texture },
		{ "EAgentType::ThreeDModel", (int64)EAgentType::ThreeDModel },
		{ "EAgentType::Cpp", (int64)EAgentType::Cpp },
		{ "EAgentType::ProjectSettings", (int64)EAgentType::ProjectSettings },
		{ "EAgentType::EditorPreferences", (int64)EAgentType::EditorPreferences },
		{ "EAgentType::AnimationGeneration", (int64)EAgentType::AnimationGeneration },
		{ "EAgentType::AnimationBlueprint", (int64)EAgentType::AnimationBlueprint },
		{ "EAgentType::Animation", (int64)EAgentType::Animation },
		{ "EAgentType::Niagara", (int64)EAgentType::Niagara },
		{ "EAgentType::Sound", (int64)EAgentType::Sound },
		{ "EAgentType::Cinematics", (int64)EAgentType::Cinematics },
		{ "EAgentType::Unknown", (int64)EAgentType::Unknown },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_NeoAiChat_EAgentType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_NeoAiChat,
	nullptr,
	"EAgentType",
	"EAgentType",
	Z_Construct_UEnum_NeoAiChat_EAgentType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_NeoAiChat_EAgentType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_NeoAiChat_EAgentType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_NeoAiChat_EAgentType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_NeoAiChat_EAgentType()
{
	if (!Z_Registration_Info_UEnum_EAgentType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EAgentType.InnerSingleton, Z_Construct_UEnum_NeoAiChat_EAgentType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EAgentType.InnerSingleton;
}
// ********** End Enum EAgentType ******************************************************************

// ********** Begin Class UNeoAiWebInterface Function CancelStream *********************************
struct Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics
{
	struct NeoAiWebInterface_eventCancelStream_Parms
	{
		FString ConversationId;
		FString Reason;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConversationId_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ConversationId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::NewProp_ConversationId = { "ConversationId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventCancelStream_Parms, ConversationId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConversationId_MetaData), NewProp_ConversationId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventCancelStream_Parms, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::NewProp_ConversationId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::NewProp_Reason,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "CancelStream", Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::NeoAiWebInterface_eventCancelStream_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::NeoAiWebInterface_eventCancelStream_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_CancelStream()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_CancelStream_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execCancelStream)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ConversationId);
	P_GET_PROPERTY(FStrProperty,Z_Param_Reason);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CancelStream(Z_Param_ConversationId,Z_Param_Reason);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function CancelStream ***********************************

// ********** Begin Class UNeoAiWebInterface Function ClearChat ************************************
struct Z_Construct_UFunction_UNeoAiWebInterface_ClearChat_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_ClearChat_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "ClearChat", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_ClearChat_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_ClearChat_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_ClearChat()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_ClearChat_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execClearChat)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClearChat();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function ClearChat **************************************

// ********** Begin Class UNeoAiWebInterface Function ConnectToWebSocket ***************************
struct Z_Construct_UFunction_UNeoAiWebInterface_ConnectToWebSocket_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Connect to the WebSocket */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Connect to the WebSocket" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_ConnectToWebSocket_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "ConnectToWebSocket", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_ConnectToWebSocket_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_ConnectToWebSocket_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_ConnectToWebSocket()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_ConnectToWebSocket_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execConnectToWebSocket)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ConnectToWebSocket();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function ConnectToWebSocket *****************************

// ********** Begin Class UNeoAiWebInterface Function DeleteAllConversations ***********************
struct Z_Construct_UFunction_UNeoAiWebInterface_DeleteAllConversations_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_DeleteAllConversations_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "DeleteAllConversations", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_DeleteAllConversations_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_DeleteAllConversations_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_DeleteAllConversations()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_DeleteAllConversations_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execDeleteAllConversations)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DeleteAllConversations();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function DeleteAllConversations *************************

// ********** Begin Class UNeoAiWebInterface Function DeleteConversation ***************************
struct Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics
{
	struct NeoAiWebInterface_eventDeleteConversation_Parms
	{
		FString ConversationId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConversationId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ConversationId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::NewProp_ConversationId = { "ConversationId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventDeleteConversation_Parms, ConversationId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConversationId_MetaData), NewProp_ConversationId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::NewProp_ConversationId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "DeleteConversation", Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::NeoAiWebInterface_eventDeleteConversation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::NeoAiWebInterface_eventDeleteConversation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execDeleteConversation)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ConversationId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DeleteConversation(Z_Param_ConversationId);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function DeleteConversation *****************************

// ********** Begin Class UNeoAiWebInterface Function ExtractBlueprintData *************************
struct Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics
{
	struct NeoAiWebInterface_eventExtractBlueprintData_Parms
	{
		FString ContextId;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Extract detailed blueprint data for context */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Extract detailed blueprint data for context" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContextId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContextId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::NewProp_ContextId = { "ContextId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventExtractBlueprintData_Parms, ContextId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContextId_MetaData), NewProp_ContextId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventExtractBlueprintData_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::NewProp_ContextId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "ExtractBlueprintData", Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::NeoAiWebInterface_eventExtractBlueprintData_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::NeoAiWebInterface_eventExtractBlueprintData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execExtractBlueprintData)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ContextId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->ExtractBlueprintData(Z_Param_ContextId);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function ExtractBlueprintData ***************************

// ********** Begin Class UNeoAiWebInterface Function ExtractNodeData ******************************
struct Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics
{
	struct NeoAiWebInterface_eventExtractNodeData_Parms
	{
		FString ContextId;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Extract detailed node data for context */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Extract detailed node data for context" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContextId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContextId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::NewProp_ContextId = { "ContextId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventExtractNodeData_Parms, ContextId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContextId_MetaData), NewProp_ContextId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventExtractNodeData_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::NewProp_ContextId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "ExtractNodeData", Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::NeoAiWebInterface_eventExtractNodeData_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::NeoAiWebInterface_eventExtractNodeData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execExtractNodeData)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ContextId);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->ExtractNodeData(Z_Param_ContextId);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function ExtractNodeData ********************************

// ********** Begin Class UNeoAiWebInterface Function FocusBlueprint *******************************
struct Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics
{
	struct NeoAiWebInterface_eventFocusBlueprint_Parms
	{
		FString ContextId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Focus on a blueprint using context ID */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Focus on a blueprint using context ID" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContextId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContextId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::NewProp_ContextId = { "ContextId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventFocusBlueprint_Parms, ContextId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContextId_MetaData), NewProp_ContextId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::NewProp_ContextId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "FocusBlueprint", Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::NeoAiWebInterface_eventFocusBlueprint_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::NeoAiWebInterface_eventFocusBlueprint_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execFocusBlueprint)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ContextId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FocusBlueprint(Z_Param_ContextId);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function FocusBlueprint *********************************

// ********** Begin Class UNeoAiWebInterface Function FocusNode ************************************
struct Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics
{
	struct NeoAiWebInterface_eventFocusNode_Parms
	{
		FString ContextId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Focus on a node using context ID */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Focus on a node using context ID" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContextId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContextId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::NewProp_ContextId = { "ContextId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventFocusNode_Parms, ContextId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContextId_MetaData), NewProp_ContextId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::NewProp_ContextId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "FocusNode", Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::NeoAiWebInterface_eventFocusNode_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::NeoAiWebInterface_eventFocusNode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_FocusNode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_FocusNode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execFocusNode)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ContextId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FocusNode(Z_Param_ContextId);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function FocusNode **************************************

// ********** Begin Class UNeoAiWebInterface Function GatherSmartContext ***************************
struct Z_Construct_UFunction_UNeoAiWebInterface_GatherSmartContext_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Intelligently gather context from current Blueprint editor state */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Intelligently gather context from current Blueprint editor state" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_GatherSmartContext_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "GatherSmartContext", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GatherSmartContext_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_GatherSmartContext_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_GatherSmartContext()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_GatherSmartContext_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execGatherSmartContext)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GatherSmartContext();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function GatherSmartContext *****************************

// ********** Begin Class UNeoAiWebInterface Function GetApiKey ************************************
struct Z_Construct_UFunction_UNeoAiWebInterface_GetApiKey_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Get API key from settings and send to hosted website via JavaScript */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Get API key from settings and send to hosted website via JavaScript" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_GetApiKey_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "GetApiKey", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetApiKey_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_GetApiKey_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_GetApiKey()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_GetApiKey_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execGetApiKey)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GetApiKey();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function GetApiKey **************************************

// ********** Begin Class UNeoAiWebInterface Function GetApiKeyAndProject **************************
struct Z_Construct_UFunction_UNeoAiWebInterface_GetApiKeyAndProject_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Get API key and project ID from settings and send to hosted website via JavaScript */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Get API key and project ID from settings and send to hosted website via JavaScript" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_GetApiKeyAndProject_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "GetApiKeyAndProject", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetApiKeyAndProject_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_GetApiKeyAndProject_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_GetApiKeyAndProject()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_GetApiKeyAndProject_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execGetApiKeyAndProject)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GetApiKeyAndProject();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function GetApiKeyAndProject ****************************

// ********** Begin Class UNeoAiWebInterface Function GetBlueprints ********************************
struct Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics
{
	struct NeoAiWebInterface_eventGetBlueprints_Parms
	{
		TArray<FString> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventGetBlueprints_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "GetBlueprints", Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::NeoAiWebInterface_eventGetBlueprints_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::NeoAiWebInterface_eventGetBlueprints_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execGetBlueprints)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FString>*)Z_Param__Result=P_THIS->GetBlueprints();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function GetBlueprints **********************************

// ********** Begin Class UNeoAiWebInterface Function GetBlueprintsCallback ************************
struct Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprintsCallback_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprintsCallback_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "GetBlueprintsCallback", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprintsCallback_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprintsCallback_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprintsCallback()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprintsCallback_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execGetBlueprintsCallback)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GetBlueprintsCallback();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function GetBlueprintsCallback **************************

// ********** Begin Class UNeoAiWebInterface Function GetInitialMessages ***************************
struct Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics
{
	struct NeoAiWebInterface_eventGetInitialMessages_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventGetInitialMessages_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "GetInitialMessages", Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::NeoAiWebInterface_eventGetInitialMessages_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::NeoAiWebInterface_eventGetInitialMessages_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execGetInitialMessages)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetInitialMessages();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function GetInitialMessages *****************************

// ********** Begin Class UNeoAiWebInterface Function GetPluginVersion *****************************
struct Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics
{
	struct NeoAiWebInterface_eventGetPluginVersion_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Get plugin version */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Get plugin version" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventGetPluginVersion_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "GetPluginVersion", Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::NeoAiWebInterface_eventGetPluginVersion_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::NeoAiWebInterface_eventGetPluginVersion_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execGetPluginVersion)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetPluginVersion();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function GetPluginVersion *******************************

// ********** Begin Class UNeoAiWebInterface Function IsInUnrealEngine *****************************
struct Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics
{
	struct NeoAiWebInterface_eventIsInUnrealEngine_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Check if running in UE5 (always returns true for this interface) */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Check if running in UE5 (always returns true for this interface)" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((NeoAiWebInterface_eventIsInUnrealEngine_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NeoAiWebInterface_eventIsInUnrealEngine_Parms), &Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "IsInUnrealEngine", Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::NeoAiWebInterface_eventIsInUnrealEngine_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::NeoAiWebInterface_eventIsInUnrealEngine_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execIsInUnrealEngine)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsInUnrealEngine();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function IsInUnrealEngine *******************************

// ********** Begin Class UNeoAiWebInterface Function IsWebSocketConnected *************************
struct Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics
{
	struct NeoAiWebInterface_eventIsWebSocketConnected_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Check if WebSocket is connected */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Check if WebSocket is connected" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((NeoAiWebInterface_eventIsWebSocketConnected_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(NeoAiWebInterface_eventIsWebSocketConnected_Parms), &Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "IsWebSocketConnected", Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::NeoAiWebInterface_eventIsWebSocketConnected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::NeoAiWebInterface_eventIsWebSocketConnected_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execIsWebSocketConnected)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsWebSocketConnected();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function IsWebSocketConnected ***************************

// ********** Begin Class UNeoAiWebInterface Function LoadConversation *****************************
struct Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics
{
	struct NeoAiWebInterface_eventLoadConversation_Parms
	{
		FString ConversationId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConversationId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ConversationId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::NewProp_ConversationId = { "ConversationId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventLoadConversation_Parms, ConversationId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConversationId_MetaData), NewProp_ConversationId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::NewProp_ConversationId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "LoadConversation", Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::NeoAiWebInterface_eventLoadConversation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::NeoAiWebInterface_eventLoadConversation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execLoadConversation)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ConversationId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LoadConversation(Z_Param_ConversationId);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function LoadConversation *******************************

// ********** Begin Class UNeoAiWebInterface Function LoadConversations ****************************
struct Z_Construct_UFunction_UNeoAiWebInterface_LoadConversations_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "// Conversation management functions\n" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Conversation management functions" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_LoadConversations_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "LoadConversations", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_LoadConversations_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_LoadConversations_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_LoadConversations()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_LoadConversations_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execLoadConversations)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LoadConversations();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function LoadConversations ******************************

// ********** Begin Class UNeoAiWebInterface Function LoadSetting **********************************
struct Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics
{
	struct NeoAiWebInterface_eventLoadSetting_Parms
	{
		FString Key;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Load a setting from UE Saved folder */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Load a setting from UE Saved folder" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Key_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Key;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventLoadSetting_Parms, Key), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Key_MetaData), NewProp_Key_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventLoadSetting_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::NewProp_Key,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "LoadSetting", Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::NeoAiWebInterface_eventLoadSetting_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::NeoAiWebInterface_eventLoadSetting_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execLoadSetting)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Key);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->LoadSetting(Z_Param_Key);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function LoadSetting ************************************

// ********** Begin Class UNeoAiWebInterface Function LoadUserData *********************************
struct Z_Construct_UFunction_UNeoAiWebInterface_LoadUserData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_LoadUserData_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "LoadUserData", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_LoadUserData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_LoadUserData_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_LoadUserData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_LoadUserData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execLoadUserData)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LoadUserData();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function LoadUserData ***********************************

// ********** Begin Class UNeoAiWebInterface Function OnAllConversationsDeleted ********************
struct Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics
{
	struct NeoAiWebInterface_eventOnAllConversationsDeleted_Parms
	{
		int32 DeletedCount;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_DeletedCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::NewProp_DeletedCount = { "DeletedCount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventOnAllConversationsDeleted_Parms, DeletedCount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::NewProp_DeletedCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "OnAllConversationsDeleted", Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::NeoAiWebInterface_eventOnAllConversationsDeleted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::NeoAiWebInterface_eventOnAllConversationsDeleted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execOnAllConversationsDeleted)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_DeletedCount);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnAllConversationsDeleted(Z_Param_DeletedCount);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function OnAllConversationsDeleted **********************

// ********** Begin Class UNeoAiWebInterface Function OnApiError ***********************************
struct Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics
{
	struct NeoAiWebInterface_eventOnApiError_Parms
	{
		FString Error;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Error_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Error;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::NewProp_Error = { "Error", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventOnApiError_Parms, Error), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Error_MetaData), NewProp_Error_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::NewProp_Error,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "OnApiError", Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::NeoAiWebInterface_eventOnApiError_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::NeoAiWebInterface_eventOnApiError_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_OnApiError()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_OnApiError_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execOnApiError)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Error);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnApiError(Z_Param_Error);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function OnApiError *************************************

// ********** Begin Class UNeoAiWebInterface Function OnConversationDeleted ************************
struct Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics
{
	struct NeoAiWebInterface_eventOnConversationDeleted_Parms
	{
		FString ConversationId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConversationId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ConversationId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::NewProp_ConversationId = { "ConversationId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventOnConversationDeleted_Parms, ConversationId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConversationId_MetaData), NewProp_ConversationId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::NewProp_ConversationId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "OnConversationDeleted", Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::NeoAiWebInterface_eventOnConversationDeleted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::NeoAiWebInterface_eventOnConversationDeleted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execOnConversationDeleted)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ConversationId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnConversationDeleted(Z_Param_ConversationId);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function OnConversationDeleted **************************

// ********** Begin Class UNeoAiWebInterface Function OnConversationMessagesLoaded *****************
struct Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics
{
	struct NeoAiWebInterface_eventOnConversationMessagesLoaded_Parms
	{
		TArray<FString> MessageIds;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MessageIds_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_MessageIds_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MessageIds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::NewProp_MessageIds_Inner = { "MessageIds", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::NewProp_MessageIds = { "MessageIds", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventOnConversationMessagesLoaded_Parms, MessageIds), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MessageIds_MetaData), NewProp_MessageIds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::NewProp_MessageIds_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::NewProp_MessageIds,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "OnConversationMessagesLoaded", Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::NeoAiWebInterface_eventOnConversationMessagesLoaded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::NeoAiWebInterface_eventOnConversationMessagesLoaded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execOnConversationMessagesLoaded)
{
	P_GET_TARRAY_REF(FString,Z_Param_Out_MessageIds);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnConversationMessagesLoaded(Z_Param_Out_MessageIds);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function OnConversationMessagesLoaded *******************

// ********** Begin Class UNeoAiWebInterface Function OnConversationsLoaded ************************
struct Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics
{
	struct NeoAiWebInterface_eventOnConversationsLoaded_Parms
	{
		TArray<FString> ConversationIds;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** HTTP client delegate handlers */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "HTTP client delegate handlers" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConversationIds_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ConversationIds_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ConversationIds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::NewProp_ConversationIds_Inner = { "ConversationIds", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::NewProp_ConversationIds = { "ConversationIds", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventOnConversationsLoaded_Parms, ConversationIds), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConversationIds_MetaData), NewProp_ConversationIds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::NewProp_ConversationIds_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::NewProp_ConversationIds,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "OnConversationsLoaded", Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::NeoAiWebInterface_eventOnConversationsLoaded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::NeoAiWebInterface_eventOnConversationsLoaded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execOnConversationsLoaded)
{
	P_GET_TARRAY_REF(FString,Z_Param_Out_ConversationIds);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnConversationsLoaded(Z_Param_Out_ConversationIds);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function OnConversationsLoaded **************************

// ********** Begin Class UNeoAiWebInterface Function OnDocumentReady ******************************
struct Z_Construct_UFunction_UNeoAiWebInterface_OnDocumentReady_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_OnDocumentReady_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "OnDocumentReady", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OnDocumentReady_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_OnDocumentReady_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_OnDocumentReady()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_OnDocumentReady_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execOnDocumentReady)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnDocumentReady();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function OnDocumentReady ********************************

// ********** Begin Class UNeoAiWebInterface Function OpenBlueprint ********************************
struct Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics
{
	struct NeoAiWebInterface_eventOpenBlueprint_Parms
	{
		FString BlueprintPath;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_BlueprintPath;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::NewProp_BlueprintPath = { "BlueprintPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventOpenBlueprint_Parms, BlueprintPath), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::NewProp_BlueprintPath,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "OpenBlueprint", Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::NeoAiWebInterface_eventOpenBlueprint_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::NeoAiWebInterface_eventOpenBlueprint_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execOpenBlueprint)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_BlueprintPath);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenBlueprint(Z_Param_BlueprintPath);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function OpenBlueprint **********************************

// ********** Begin Class UNeoAiWebInterface Function OpenContextMenu ******************************
struct Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics
{
	struct NeoAiWebInterface_eventOpenContextMenu_Parms
	{
		FString Agent;
		FString SupportedTypes;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Open context menu with filtered types based on agent */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Open context menu with filtered types based on agent" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Agent_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SupportedTypes_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Agent;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SupportedTypes;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::NewProp_Agent = { "Agent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventOpenContextMenu_Parms, Agent), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Agent_MetaData), NewProp_Agent_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::NewProp_SupportedTypes = { "SupportedTypes", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventOpenContextMenu_Parms, SupportedTypes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SupportedTypes_MetaData), NewProp_SupportedTypes_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::NewProp_Agent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::NewProp_SupportedTypes,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "OpenContextMenu", Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::NeoAiWebInterface_eventOpenContextMenu_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::NeoAiWebInterface_eventOpenContextMenu_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execOpenContextMenu)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Agent);
	P_GET_PROPERTY(FStrProperty,Z_Param_SupportedTypes);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenContextMenu(Z_Param_Agent,Z_Param_SupportedTypes);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function OpenContextMenu ********************************

// ********** Begin Class UNeoAiWebInterface Function OpenExternalUrl ******************************
struct Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics
{
	struct NeoAiWebInterface_eventOpenExternalUrl_Parms
	{
		FString Url;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Open external URL in system default browser */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Open external URL in system default browser" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Url_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Url;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::NewProp_Url = { "Url", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventOpenExternalUrl_Parms, Url), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Url_MetaData), NewProp_Url_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::NewProp_Url,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "OpenExternalUrl", Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::NeoAiWebInterface_eventOpenExternalUrl_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::NeoAiWebInterface_eventOpenExternalUrl_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execOpenExternalUrl)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Url);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenExternalUrl(Z_Param_Url);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function OpenExternalUrl ********************************

// ********** Begin Class UNeoAiWebInterface Function SaveSetting **********************************
struct Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics
{
	struct NeoAiWebInterface_eventSaveSetting_Parms
	{
		FString Key;
		FString Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Save a setting to UE Saved folder */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Save a setting to UE Saved folder" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Key_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Key;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::NewProp_Key = { "Key", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSaveSetting_Parms, Key), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Key_MetaData), NewProp_Key_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSaveSetting_Parms, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::NewProp_Key,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SaveSetting", Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::NeoAiWebInterface_eventSaveSetting_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::NeoAiWebInterface_eventSaveSetting_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSaveSetting)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Key);
	P_GET_PROPERTY(FStrProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SaveSetting(Z_Param_Key,Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SaveSetting ************************************

// ********** Begin Class UNeoAiWebInterface Function SendMessage **********************************
struct Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics
{
	struct NeoAiWebInterface_eventSendMessage_Parms
	{
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "// JavaScript callable functions\n" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "JavaScript callable functions" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSendMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SendMessage", Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::NeoAiWebInterface_eventSendMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::NeoAiWebInterface_eventSendMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SendMessage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SendMessage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSendMessage)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendMessage(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SendMessage ************************************

// ********** Begin Class UNeoAiWebInterface Function SendMessageToAPI *****************************
struct Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics
{
	struct NeoAiWebInterface_eventSendMessageToAPI_Parms
	{
		FString Message;
		FString CallbackFunction;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Send message to hosted website API */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Send message to hosted website API" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CallbackFunction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CallbackFunction;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSendMessageToAPI_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::NewProp_CallbackFunction = { "CallbackFunction", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSendMessageToAPI_Parms, CallbackFunction), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CallbackFunction_MetaData), NewProp_CallbackFunction_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::NewProp_CallbackFunction,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SendMessageToAPI", Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::NeoAiWebInterface_eventSendMessageToAPI_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::NeoAiWebInterface_eventSendMessageToAPI_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSendMessageToAPI)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_GET_PROPERTY(FStrProperty,Z_Param_CallbackFunction);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendMessageToAPI(Z_Param_Message,Z_Param_CallbackFunction);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SendMessageToAPI *******************************

// ********** Begin Class UNeoAiWebInterface Function SendMessageWithContext ***********************
struct Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics
{
	struct NeoAiWebInterface_eventSendMessageWithContext_Parms
	{
		FString Message;
		FString ContextJson;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContextJson_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContextJson;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSendMessageWithContext_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::NewProp_ContextJson = { "ContextJson", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSendMessageWithContext_Parms, ContextJson), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContextJson_MetaData), NewProp_ContextJson_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::NewProp_ContextJson,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SendMessageWithContext", Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::NeoAiWebInterface_eventSendMessageWithContext_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::NeoAiWebInterface_eventSendMessageWithContext_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSendMessageWithContext)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_GET_PROPERTY(FStrProperty,Z_Param_ContextJson);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendMessageWithContext(Z_Param_Message,Z_Param_ContextJson);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SendMessageWithContext *************************

// ********** Begin Class UNeoAiWebInterface Function SendTool *************************************
struct Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics
{
	struct NeoAiWebInterface_eventSendTool_Parms
	{
		FString ToolRequestJson;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Send tool request from frontend to UE WebSocket tool system */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Send tool request from frontend to UE WebSocket tool system" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToolRequestJson_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ToolRequestJson;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::NewProp_ToolRequestJson = { "ToolRequestJson", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSendTool_Parms, ToolRequestJson), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToolRequestJson_MetaData), NewProp_ToolRequestJson_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::NewProp_ToolRequestJson,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SendTool", Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::NeoAiWebInterface_eventSendTool_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::NeoAiWebInterface_eventSendTool_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SendTool()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SendTool_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSendTool)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ToolRequestJson);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendTool(Z_Param_ToolRequestJson);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SendTool ***************************************

// ********** Begin Class UNeoAiWebInterface Function SetApiKey ************************************
struct Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics
{
	struct NeoAiWebInterface_eventSetApiKey_Parms
	{
		FString ApiKey;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Set API key in settings (for hosted website) */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Set API key in settings (for hosted website)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApiKey_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ApiKey;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::NewProp_ApiKey = { "ApiKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSetApiKey_Parms, ApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApiKey_MetaData), NewProp_ApiKey_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::NewProp_ApiKey,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SetApiKey", Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::NeoAiWebInterface_eventSetApiKey_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::NeoAiWebInterface_eventSetApiKey_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSetApiKey)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ApiKey);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetApiKey(Z_Param_ApiKey);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SetApiKey **************************************

// ********** Begin Class UNeoAiWebInterface Function SetProjectId *********************************
struct Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics
{
	struct NeoAiWebInterface_eventSetProjectId_Parms
	{
		FString ProjectId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "/** Set project ID in settings */" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Set project ID in settings" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProjectId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::NewProp_ProjectId = { "ProjectId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSetProjectId_Parms, ProjectId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectId_MetaData), NewProp_ProjectId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::NewProp_ProjectId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SetProjectId", Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::NeoAiWebInterface_eventSetProjectId_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::NeoAiWebInterface_eventSetProjectId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSetProjectId)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ProjectId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetProjectId(Z_Param_ProjectId);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SetProjectId ***********************************

// ********** Begin Class UNeoAiWebInterface Function SetSelectedAgent *****************************
struct Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics
{
	struct NeoAiWebInterface_eventSetSelectedAgent_Parms
	{
		FString AgentType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AgentType_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_AgentType;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::NewProp_AgentType = { "AgentType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSetSelectedAgent_Parms, AgentType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AgentType_MetaData), NewProp_AgentType_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::NewProp_AgentType,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SetSelectedAgent", Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::NeoAiWebInterface_eventSetSelectedAgent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::NeoAiWebInterface_eventSetSelectedAgent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSetSelectedAgent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_AgentType);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSelectedAgent(Z_Param_AgentType);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SetSelectedAgent *******************************

// ********** Begin Class UNeoAiWebInterface Function SetSelectedModel *****************************
struct Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics
{
	struct NeoAiWebInterface_eventSetSelectedModel_Parms
	{
		FString ModelMode;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelMode_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModelMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::NewProp_ModelMode = { "ModelMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSetSelectedModel_Parms, ModelMode), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelMode_MetaData), NewProp_ModelMode_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::NewProp_ModelMode,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SetSelectedModel", Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::NeoAiWebInterface_eventSetSelectedModel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::NeoAiWebInterface_eventSetSelectedModel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSetSelectedModel)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ModelMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSelectedModel(Z_Param_ModelMode);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SetSelectedModel *******************************

// ********** Begin Class UNeoAiWebInterface Function SetSelectedSubmode ***************************
struct Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics
{
	struct NeoAiWebInterface_eventSetSelectedSubmode_Parms
	{
		FString SubmodeType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SubmodeType_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_SubmodeType;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::NewProp_SubmodeType = { "SubmodeType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(NeoAiWebInterface_eventSetSelectedSubmode_Parms, SubmodeType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SubmodeType_MetaData), NewProp_SubmodeType_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::NewProp_SubmodeType,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "SetSelectedSubmode", Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::PropPointers), sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::NeoAiWebInterface_eventSetSelectedSubmode_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::NeoAiWebInterface_eventSetSelectedSubmode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execSetSelectedSubmode)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_SubmodeType);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSelectedSubmode(Z_Param_SubmodeType);
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function SetSelectedSubmode *****************************

// ********** Begin Class UNeoAiWebInterface Function StartNewConversation *************************
struct Z_Construct_UFunction_UNeoAiWebInterface_StartNewConversation_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UNeoAiWebInterface_StartNewConversation_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UNeoAiWebInterface, nullptr, "StartNewConversation", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UNeoAiWebInterface_StartNewConversation_Statics::Function_MetaDataParams), Z_Construct_UFunction_UNeoAiWebInterface_StartNewConversation_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UNeoAiWebInterface_StartNewConversation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UNeoAiWebInterface_StartNewConversation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UNeoAiWebInterface::execStartNewConversation)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StartNewConversation();
	P_NATIVE_END;
}
// ********** End Class UNeoAiWebInterface Function StartNewConversation ***************************

// ********** Begin Class UNeoAiWebInterface *******************************************************
void UNeoAiWebInterface::StaticRegisterNativesUNeoAiWebInterface()
{
	UClass* Class = UNeoAiWebInterface::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CancelStream", &UNeoAiWebInterface::execCancelStream },
		{ "ClearChat", &UNeoAiWebInterface::execClearChat },
		{ "ConnectToWebSocket", &UNeoAiWebInterface::execConnectToWebSocket },
		{ "DeleteAllConversations", &UNeoAiWebInterface::execDeleteAllConversations },
		{ "DeleteConversation", &UNeoAiWebInterface::execDeleteConversation },
		{ "ExtractBlueprintData", &UNeoAiWebInterface::execExtractBlueprintData },
		{ "ExtractNodeData", &UNeoAiWebInterface::execExtractNodeData },
		{ "FocusBlueprint", &UNeoAiWebInterface::execFocusBlueprint },
		{ "FocusNode", &UNeoAiWebInterface::execFocusNode },
		{ "GatherSmartContext", &UNeoAiWebInterface::execGatherSmartContext },
		{ "GetApiKey", &UNeoAiWebInterface::execGetApiKey },
		{ "GetApiKeyAndProject", &UNeoAiWebInterface::execGetApiKeyAndProject },
		{ "GetBlueprints", &UNeoAiWebInterface::execGetBlueprints },
		{ "GetBlueprintsCallback", &UNeoAiWebInterface::execGetBlueprintsCallback },
		{ "GetInitialMessages", &UNeoAiWebInterface::execGetInitialMessages },
		{ "GetPluginVersion", &UNeoAiWebInterface::execGetPluginVersion },
		{ "IsInUnrealEngine", &UNeoAiWebInterface::execIsInUnrealEngine },
		{ "IsWebSocketConnected", &UNeoAiWebInterface::execIsWebSocketConnected },
		{ "LoadConversation", &UNeoAiWebInterface::execLoadConversation },
		{ "LoadConversations", &UNeoAiWebInterface::execLoadConversations },
		{ "LoadSetting", &UNeoAiWebInterface::execLoadSetting },
		{ "LoadUserData", &UNeoAiWebInterface::execLoadUserData },
		{ "OnAllConversationsDeleted", &UNeoAiWebInterface::execOnAllConversationsDeleted },
		{ "OnApiError", &UNeoAiWebInterface::execOnApiError },
		{ "OnConversationDeleted", &UNeoAiWebInterface::execOnConversationDeleted },
		{ "OnConversationMessagesLoaded", &UNeoAiWebInterface::execOnConversationMessagesLoaded },
		{ "OnConversationsLoaded", &UNeoAiWebInterface::execOnConversationsLoaded },
		{ "OnDocumentReady", &UNeoAiWebInterface::execOnDocumentReady },
		{ "OpenBlueprint", &UNeoAiWebInterface::execOpenBlueprint },
		{ "OpenContextMenu", &UNeoAiWebInterface::execOpenContextMenu },
		{ "OpenExternalUrl", &UNeoAiWebInterface::execOpenExternalUrl },
		{ "SaveSetting", &UNeoAiWebInterface::execSaveSetting },
		{ "SendMessage", &UNeoAiWebInterface::execSendMessage },
		{ "SendMessageToAPI", &UNeoAiWebInterface::execSendMessageToAPI },
		{ "SendMessageWithContext", &UNeoAiWebInterface::execSendMessageWithContext },
		{ "SendTool", &UNeoAiWebInterface::execSendTool },
		{ "SetApiKey", &UNeoAiWebInterface::execSetApiKey },
		{ "SetProjectId", &UNeoAiWebInterface::execSetProjectId },
		{ "SetSelectedAgent", &UNeoAiWebInterface::execSetSelectedAgent },
		{ "SetSelectedModel", &UNeoAiWebInterface::execSetSelectedModel },
		{ "SetSelectedSubmode", &UNeoAiWebInterface::execSetSelectedSubmode },
		{ "StartNewConversation", &UNeoAiWebInterface::execStartNewConversation },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNeoAiWebInterface;
UClass* UNeoAiWebInterface::GetPrivateStaticClass()
{
	using TClass = UNeoAiWebInterface;
	if (!Z_Registration_Info_UClass_UNeoAiWebInterface.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("NeoAiWebInterface"),
			Z_Registration_Info_UClass_UNeoAiWebInterface.InnerSingleton,
			StaticRegisterNativesUNeoAiWebInterface,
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
	return Z_Registration_Info_UClass_UNeoAiWebInterface.InnerSingleton;
}
UClass* Z_Construct_UClass_UNeoAiWebInterface_NoRegister()
{
	return UNeoAiWebInterface::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UNeoAiWebInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Web interface bridge that connects the HTML chat UI to the backend systems\n * Similar to the Markdown plugin's WebInterface pattern\n */" },
		{ "IncludePath", "NeoAiWebInterface.h" },
		{ "ModuleRelativePath", "Public/NeoAiWebInterface.h" },
		{ "ToolTip", "Web interface bridge that connects the HTML chat UI to the backend systems\nSimilar to the Markdown plugin's WebInterface pattern" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNeoAiWebInterface_CancelStream, "CancelStream" }, // 3368280453
		{ &Z_Construct_UFunction_UNeoAiWebInterface_ClearChat, "ClearChat" }, // 1358542871
		{ &Z_Construct_UFunction_UNeoAiWebInterface_ConnectToWebSocket, "ConnectToWebSocket" }, // 2899906924
		{ &Z_Construct_UFunction_UNeoAiWebInterface_DeleteAllConversations, "DeleteAllConversations" }, // 1089831706
		{ &Z_Construct_UFunction_UNeoAiWebInterface_DeleteConversation, "DeleteConversation" }, // 1855180372
		{ &Z_Construct_UFunction_UNeoAiWebInterface_ExtractBlueprintData, "ExtractBlueprintData" }, // 3767483245
		{ &Z_Construct_UFunction_UNeoAiWebInterface_ExtractNodeData, "ExtractNodeData" }, // 1497159275
		{ &Z_Construct_UFunction_UNeoAiWebInterface_FocusBlueprint, "FocusBlueprint" }, // 3050340710
		{ &Z_Construct_UFunction_UNeoAiWebInterface_FocusNode, "FocusNode" }, // 97749358
		{ &Z_Construct_UFunction_UNeoAiWebInterface_GatherSmartContext, "GatherSmartContext" }, // 810232431
		{ &Z_Construct_UFunction_UNeoAiWebInterface_GetApiKey, "GetApiKey" }, // 1013318648
		{ &Z_Construct_UFunction_UNeoAiWebInterface_GetApiKeyAndProject, "GetApiKeyAndProject" }, // 350553943
		{ &Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprints, "GetBlueprints" }, // 816359662
		{ &Z_Construct_UFunction_UNeoAiWebInterface_GetBlueprintsCallback, "GetBlueprintsCallback" }, // 1503340804
		{ &Z_Construct_UFunction_UNeoAiWebInterface_GetInitialMessages, "GetInitialMessages" }, // 624230606
		{ &Z_Construct_UFunction_UNeoAiWebInterface_GetPluginVersion, "GetPluginVersion" }, // 2098146124
		{ &Z_Construct_UFunction_UNeoAiWebInterface_IsInUnrealEngine, "IsInUnrealEngine" }, // 3051491944
		{ &Z_Construct_UFunction_UNeoAiWebInterface_IsWebSocketConnected, "IsWebSocketConnected" }, // 2451009998
		{ &Z_Construct_UFunction_UNeoAiWebInterface_LoadConversation, "LoadConversation" }, // 3354902992
		{ &Z_Construct_UFunction_UNeoAiWebInterface_LoadConversations, "LoadConversations" }, // 1609699961
		{ &Z_Construct_UFunction_UNeoAiWebInterface_LoadSetting, "LoadSetting" }, // 3106754026
		{ &Z_Construct_UFunction_UNeoAiWebInterface_LoadUserData, "LoadUserData" }, // 800455409
		{ &Z_Construct_UFunction_UNeoAiWebInterface_OnAllConversationsDeleted, "OnAllConversationsDeleted" }, // 3335369334
		{ &Z_Construct_UFunction_UNeoAiWebInterface_OnApiError, "OnApiError" }, // 4290561674
		{ &Z_Construct_UFunction_UNeoAiWebInterface_OnConversationDeleted, "OnConversationDeleted" }, // 969712503
		{ &Z_Construct_UFunction_UNeoAiWebInterface_OnConversationMessagesLoaded, "OnConversationMessagesLoaded" }, // 2253244263
		{ &Z_Construct_UFunction_UNeoAiWebInterface_OnConversationsLoaded, "OnConversationsLoaded" }, // 1121326192
		{ &Z_Construct_UFunction_UNeoAiWebInterface_OnDocumentReady, "OnDocumentReady" }, // 1870590620
		{ &Z_Construct_UFunction_UNeoAiWebInterface_OpenBlueprint, "OpenBlueprint" }, // 3875005739
		{ &Z_Construct_UFunction_UNeoAiWebInterface_OpenContextMenu, "OpenContextMenu" }, // 2044192527
		{ &Z_Construct_UFunction_UNeoAiWebInterface_OpenExternalUrl, "OpenExternalUrl" }, // 797226483
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SaveSetting, "SaveSetting" }, // 564165967
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SendMessage, "SendMessage" }, // 705407900
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SendMessageToAPI, "SendMessageToAPI" }, // 3956325853
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SendMessageWithContext, "SendMessageWithContext" }, // 1772612907
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SendTool, "SendTool" }, // 1040690187
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SetApiKey, "SetApiKey" }, // 2722443602
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SetProjectId, "SetProjectId" }, // 1105842296
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedAgent, "SetSelectedAgent" }, // 3876152581
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedModel, "SetSelectedModel" }, // 41488047
		{ &Z_Construct_UFunction_UNeoAiWebInterface_SetSelectedSubmode, "SetSelectedSubmode" }, // 578937351
		{ &Z_Construct_UFunction_UNeoAiWebInterface_StartNewConversation, "StartNewConversation" }, // 1329720122
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeoAiWebInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UNeoAiWebInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_NeoAiChat,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNeoAiWebInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UNeoAiWebInterface_Statics::ClassParams = {
	&UNeoAiWebInterface::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNeoAiWebInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_UNeoAiWebInterface_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UNeoAiWebInterface()
{
	if (!Z_Registration_Info_UClass_UNeoAiWebInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeoAiWebInterface.OuterSingleton, Z_Construct_UClass_UNeoAiWebInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeoAiWebInterface.OuterSingleton;
}
UNeoAiWebInterface::UNeoAiWebInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UNeoAiWebInterface);
UNeoAiWebInterface::~UNeoAiWebInterface() {}
// ********** End Class UNeoAiWebInterface *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h__Script_NeoAiChat_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EAgentType_StaticEnum, TEXT("EAgentType"), &Z_Registration_Info_UEnum_EAgentType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 522878624U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeoAiWebInterface, UNeoAiWebInterface::StaticClass, TEXT("UNeoAiWebInterface"), &Z_Registration_Info_UClass_UNeoAiWebInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeoAiWebInterface), 598293134U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h__Script_NeoAiChat_2178945023(TEXT("/Script/NeoAiChat"),
	Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h__Script_NeoAiChat_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h__Script_NeoAiChat_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h__Script_NeoAiChat_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h__Script_NeoAiChat_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
