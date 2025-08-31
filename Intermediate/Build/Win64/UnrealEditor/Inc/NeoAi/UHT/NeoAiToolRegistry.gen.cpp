// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NeoAi/Public/Tools/NeoAiToolRegistry.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNeoAiToolRegistry() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UEngineSubsystem();
NEOAI_API UClass* Z_Construct_UClass_UNeoAiToolRegistry();
NEOAI_API UClass* Z_Construct_UClass_UNeoAiToolRegistry_NoRegister();
UPackage* Z_Construct_UPackage__Script_NeoAi();
// End Cross Module References

// Begin Class UNeoAiToolRegistry
void UNeoAiToolRegistry::StaticRegisterNativesUNeoAiToolRegistry()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNeoAiToolRegistry);
UClass* Z_Construct_UClass_UNeoAiToolRegistry_NoRegister()
{
	return UNeoAiToolRegistry::StaticClass();
}
struct Z_Construct_UClass_UNeoAiToolRegistry_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Registry that manages all NeoAi tools\n * This is implemented as an engine subsystem to ensure it's available throughout the editor session\n */" },
		{ "IncludePath", "Tools/NeoAiToolRegistry.h" },
		{ "ModuleRelativePath", "Public/Tools/NeoAiToolRegistry.h" },
		{ "ToolTip", "Registry that manages all NeoAi tools\nThis is implemented as an engine subsystem to ensure it's available throughout the editor session" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNeoAiToolRegistry>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UNeoAiToolRegistry_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UEngineSubsystem,
	(UObject* (*)())Z_Construct_UPackage__Script_NeoAi,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNeoAiToolRegistry_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UNeoAiToolRegistry_Statics::ClassParams = {
	&UNeoAiToolRegistry::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNeoAiToolRegistry_Statics::Class_MetaDataParams), Z_Construct_UClass_UNeoAiToolRegistry_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UNeoAiToolRegistry()
{
	if (!Z_Registration_Info_UClass_UNeoAiToolRegistry.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNeoAiToolRegistry.OuterSingleton, Z_Construct_UClass_UNeoAiToolRegistry_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UNeoAiToolRegistry.OuterSingleton;
}
template<> NEOAI_API UClass* StaticClass<UNeoAiToolRegistry>()
{
	return UNeoAiToolRegistry::StaticClass();
}
UNeoAiToolRegistry::UNeoAiToolRegistry() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UNeoAiToolRegistry);
UNeoAiToolRegistry::~UNeoAiToolRegistry() {}
// End Class UNeoAiToolRegistry

// Begin Registration
struct Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_NeoAiToolRegistry_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNeoAiToolRegistry, UNeoAiToolRegistry::StaticClass, TEXT("UNeoAiToolRegistry"), &Z_Registration_Info_UClass_UNeoAiToolRegistry, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNeoAiToolRegistry), 11236888U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_NeoAiToolRegistry_h_3052531314(TEXT("/Script/NeoAi"),
	Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_NeoAiToolRegistry_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_NeoJune_v4_Builds_5_4_HostProject_Plugins_NeoAi_Source_NeoAi_Public_Tools_NeoAiToolRegistry_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
