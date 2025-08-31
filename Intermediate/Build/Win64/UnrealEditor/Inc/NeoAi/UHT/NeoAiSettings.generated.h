// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeoAiSettings.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGraphCleanupSettings;
#ifdef NEOAI_NeoAiSettings_generated_h
#error "NeoAiSettings.generated.h already included, missing '#pragma once' in NeoAiSettings.h"
#endif
#define NEOAI_NeoAiSettings_generated_h

#define FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetGraphCleanupSettings); \
	DECLARE_FUNCTION(execGetHttpBaseURL); \
	DECLARE_FUNCTION(execGetConnectionURL);


#define FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNeoAiSettings(); \
	friend struct Z_Construct_UClass_UNeoAiSettings_Statics; \
public: \
	DECLARE_CLASS(UNeoAiSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeoAi"), NO_API) \
	DECLARE_SERIALIZER(UNeoAiSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UNeoAiSettings(UNeoAiSettings&&); \
	UNeoAiSettings(const UNeoAiSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeoAiSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeoAiSettings); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNeoAiSettings) \
	NO_API virtual ~UNeoAiSettings();


#define FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_11_PROLOG
#define FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_INCLASS_NO_PURE_DECLS \
	FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NEOAI_API UClass* StaticClass<class UNeoAiSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
