// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class NeoAi : ModuleRules
{
	public NeoAi(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;
		bUsePrecompiled=true;
		// For binary plugin packaging - precompile for any target platform
		PrecompileForTargets = PrecompileTargetsType.Any;
		
		PublicIncludePaths.AddRange(
			new string[] {
				// ... add public include paths required here ...
			}
			);
				
		
		PrivateIncludePaths.AddRange(
			new string[] {
				// ... add other private include paths required here ...
			}
			);
			
		
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"WebSockets", "BlueprintGraph", "UMGEditor", "GameProjectGeneration", "AIModule", "AIModule",
				// ... add other public dependencies that you statically link with here ...
			}
			);
			
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"CoreUObject",
				"Engine",
				"Slate",
				"SlateCore",
				"JsonUtilities",
				"Json",
				"HTTP",
				"Projects",
				"DeveloperSettings",
				"ToolMenus",
				"UnrealEd",
				"BlueprintGraph",
				"EditorScriptingUtilities",
				"GameplayAbilities",
				"GameplayTags",
				"Kismet",
				"UMG",
				"UMGEditor", 
				"EnhancedInput",
				"InputCore",
				"ContentBrowser",
				"OutputLog",
				"AIModule",
				"GameplayTasks",
				"AssetTools",
				"MaterialEditor", "AnimGraph", "LiveCoding",
				// ... add private dependencies that you statically link with here ...	
			}
			);
		
		
		DynamicallyLoadedModuleNames.AddRange(
			new string[]
			{
				// ... add any modules that your module loads dynamically here ...
			}
			);
	}
}
