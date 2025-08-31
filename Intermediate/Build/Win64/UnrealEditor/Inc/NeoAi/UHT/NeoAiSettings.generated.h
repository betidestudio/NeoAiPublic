// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NeoAiSettings.h"

#ifdef NEOAI_NeoAiSettings_generated_h
#error "NeoAiSettings.generated.h already included, missing '#pragma once' in NeoAiSettings.h"
#endif
#define NEOAI_NeoAiSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FGraphCleanupSettings;

// ********** Begin Class UNeoAiSettings ***********************************************************
#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetGraphCleanupSettings); \
	DECLARE_FUNCTION(execGetHttpBaseURL); \
	DECLARE_FUNCTION(execGetConnectionURL);


NEOAI_API UClass* Z_Construct_UClass_UNeoAiSettings_NoRegister();

#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNeoAiSettings(); \
	friend struct Z_Construct_UClass_UNeoAiSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend NEOAI_API UClass* Z_Construct_UClass_UNeoAiSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(UNeoAiSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/NeoAi"), Z_Construct_UClass_UNeoAiSettings_NoRegister) \
	DECLARE_SERIALIZER(UNeoAiSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNeoAiSettings(UNeoAiSettings&&) = delete; \
	UNeoAiSettings(const UNeoAiSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNeoAiSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNeoAiSettings); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNeoAiSettings) \
	NO_API virtual ~UNeoAiSettings();


#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_11_PROLOG
#define FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_INCLASS_NO_PURE_DECLS \
	FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNeoAiSettings;

// ********** End Class UNeoAiSettings *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_NeoJune_v4_Builds_5_6_NeoAi_HostProject_Plugins_NeoAi_Source_NeoAi_Public_NeoAiSettings_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
