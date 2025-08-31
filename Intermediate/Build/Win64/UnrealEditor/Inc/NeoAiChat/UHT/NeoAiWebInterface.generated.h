// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeoAiWebInterface.h"

#ifdef NEOAICHAT_NeoAiWebInterface_generated_h
#error "NeoAiWebInterface.generated.h already included, missing '#pragma once' in NeoAiWebInterface.h"
#endif
#define NEOAICHAT_NeoAiWebInterface_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UNeoAiWebInterface *******************************************************
#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h_55_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnApiError); \
	DECLARE_FUNCTION(execOnAllConversationsDeleted); \
	DECLARE_FUNCTION(execOnConversationDeleted); \
	DECLARE_FUNCTION(execOnConversationMessagesLoaded); \
	DECLARE_FUNCTION(execOnConversationsLoaded); \
	DECLARE_FUNCTION(execSendTool); \
	DECLARE_FUNCTION(execIsInUnrealEngine); \
	DECLARE_FUNCTION(execSendMessageToAPI); \
	DECLARE_FUNCTION(execGetPluginVersion); \
	DECLARE_FUNCTION(execSetProjectId); \
	DECLARE_FUNCTION(execSetApiKey); \
	DECLARE_FUNCTION(execGetApiKeyAndProject); \
	DECLARE_FUNCTION(execGetApiKey); \
	DECLARE_FUNCTION(execOpenExternalUrl); \
	DECLARE_FUNCTION(execLoadSetting); \
	DECLARE_FUNCTION(execSaveSetting); \
	DECLARE_FUNCTION(execExtractNodeData); \
	DECLARE_FUNCTION(execExtractBlueprintData); \
	DECLARE_FUNCTION(execFocusBlueprint); \
	DECLARE_FUNCTION(execFocusNode); \
	DECLARE_FUNCTION(execGatherSmartContext); \
	DECLARE_FUNCTION(execOpenContextMenu); \
	DECLARE_FUNCTION(execGetBlueprintsCallback); \
	DECLARE_FUNCTION(execGetBlueprints); \
	DECLARE_FUNCTION(execOpenBlueprint); \
	DECLARE_FUNCTION(execLoadUserData); \
	DECLARE_FUNCTION(execLoadConversation); \
	DECLARE_FUNCTION(execDeleteAllConversations); \
	DECLARE_FUNCTION(execDeleteConversation); \
	DECLARE_FUNCTION(execStartNewConversation); \
	DECLARE_FUNCTION(execLoadConversations); \
	DECLARE_FUNCTION(execSetSelectedSubmode); \
	DECLARE_FUNCTION(execSetSelectedModel); \
	DECLARE_FUNCTION(execSetSelectedAgent); \
	DECLARE_FUNCTION(execOnDocumentReady); \
	DECLARE_FUNCTION(execGetInitialMessages); \
	DECLARE_FUNCTION(execClearChat); \
	DECLARE_FUNCTION(execCancelStream); \
	DECLARE_FUNCTION(execSendMessageWithContext); \
	DECLARE_FUNCTION(execSendMessage); \
	DECLARE_FUNCTION(execIsWebSocketConnected); \
	DECLARE_FUNCTION(execConnectToWebSocket);


NEOAICHAT_API UClass* Z_Construct_UClass_UNeoAiWebInterface_NoRegister();

#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h_55_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNeoAiWebInterface(); \
	friend struct Z_Construct_UClass_UNeoAiWebInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend NEOAICHAT_API UClass* Z_Construct_UClass_UNeoAiWebInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(UNeoAiWebInterface, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NeoAiChat"), Z_Construct_UClass_UNeoAiWebInterface_NoRegister) \
	DECLARE_SERIALIZER(UNeoAiWebInterface)


#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h_55_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNeoAiWebInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeoAiWebInterface(UNeoAiWebInterface&&) = delete; \
	UNeoAiWebInterface(const UNeoAiWebInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeoAiWebInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeoAiWebInterface); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNeoAiWebInterface) \
	NO_API virtual ~UNeoAiWebInterface();


#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h_52_PROLOG
#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h_55_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h_55_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h_55_INCLASS_NO_PURE_DECLS \
	FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h_55_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeoAiWebInterface;

// ********** End Class UNeoAiWebInterface *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAiChat_Public_NeoAiWebInterface_h

// ********** Begin Enum EAgentType ****************************************************************
#define FOREACH_ENUM_EAGENTTYPE(op) \
	op(EAgentType::BehaviorTree) \
	op(EAgentType::WidgetDesign) \
	op(EAgentType::DataAsset) \
	op(EAgentType::Auto) \
	op(EAgentType::GraphAgent) \
	op(EAgentType::GraphAgentV2) \
	op(EAgentType::Orchestrator) \
	op(EAgentType::Widget) \
	op(EAgentType::InputTools) \
	op(EAgentType::Material) \
	op(EAgentType::DataAsset2) \
	op(EAgentType::LevelDesign) \
	op(EAgentType::Texture) \
	op(EAgentType::ThreeDModel) \
	op(EAgentType::Cpp) \
	op(EAgentType::ProjectSettings) \
	op(EAgentType::EditorPreferences) \
	op(EAgentType::AnimationGeneration) \
	op(EAgentType::AnimationBlueprint) \
	op(EAgentType::Animation) \
	op(EAgentType::Niagara) \
	op(EAgentType::Sound) \
	op(EAgentType::Cinematics) \
	op(EAgentType::Unknown) 

enum class EAgentType : uint8;
template<> struct TIsUEnumClass<EAgentType> { enum { Value = true }; };
template<> NEOAICHAT_API UEnum* StaticEnum<EAgentType>();
// ********** End Enum EAgentType ******************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
