// Copyright (c) 2024 NeoJune

using UnrealBuildTool;

public class NeoAiChat : ModuleRules
{
	public NeoAiChat(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;
		
		// For binary plugin packaging - precompile for any target platform
		PrecompileForTargets = PrecompileTargetsType.Any;
		bUsePrecompiled=true;
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"UnrealEd",
				"ToolMenus",
				"EditorStyle",
				"EditorWidgets",
				"Slate",
				"SlateCore",
				"WebBrowser",
				"Projects",
				"NeoAi",
			}
		);

		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"DesktopPlatform",
				"HTTP",
				"Json",
				"WebSockets",
				"ApplicationCore",
				"InputCore",
				"ToolWidgets",
				"PropertyEditor",
				"WorkspaceMenuStructure",
				"BlueprintGraph",
				"KismetCompiler",
				"GraphEditor",
				"Kismet",
				"KismetWidgets",
				"AssetRegistry",
				"AIModule",
				"GameplayTasks",
				"AnimGraph",
				"MaterialEditor",
				"EnhancedInput",
			}
		);
	}
}