// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class LAST_SIGNAL : ModuleRules
{
	public LAST_SIGNAL(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
