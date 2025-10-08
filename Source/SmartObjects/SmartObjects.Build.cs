// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class SmartObjects : ModuleRules
{
	public SmartObjects(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"SmartObjectsModule",
			"GameplayBehaviorSmartObjectsModule",
			"GameplayInteractionsModule",
			"GameplayTasks",
			"GameplayTags",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"SmartObjects",
			"SmartObjects/ACF",
			"SmartObjects/ACF/BehaviorTree",
			"SmartObjects/ACF/Tasks",
			"SmartObjects/Variant_Platforming",
			"SmartObjects/Variant_Platforming/Animation",
			"SmartObjects/Variant_Combat",
			"SmartObjects/Variant_Combat/AI",
			"SmartObjects/Variant_Combat/Animation",
			"SmartObjects/Variant_Combat/Gameplay",
			"SmartObjects/Variant_Combat/Interfaces",
			"SmartObjects/Variant_Combat/UI",
			"SmartObjects/Variant_SideScrolling",
			"SmartObjects/Variant_SideScrolling/AI",
			"SmartObjects/Variant_SideScrolling/Gameplay",
			"SmartObjects/Variant_SideScrolling/Interfaces",
			"SmartObjects/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
