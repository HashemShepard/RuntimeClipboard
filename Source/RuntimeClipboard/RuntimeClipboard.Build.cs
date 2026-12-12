// Copyright HashemGameDevStore 2026. All Rights Reserved.

using UnrealBuildTool;

public class RuntimeClipboard : ModuleRules
{
	public RuntimeClipboard(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		PrivateDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"ApplicationCore"
		});
	}
}
