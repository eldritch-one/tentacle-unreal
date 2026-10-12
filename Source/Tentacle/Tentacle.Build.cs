// © 2024 Eldritch One. All rights reserved.

using UnrealBuildTool;

public class Tentacle : ModuleRules
{
	public Tentacle(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
		PrecompileForTargets = PrecompileTargetsType.Any;
		DefaultBuildSettings = BuildSettingsVersion.Latest;
		CppStandard = CppStandardVersion.Cpp20;

		// IncludeOrderVersion was added in UE 5.1; set via reflection so this compiles on UE 5.0.
		var includeOrderProp = this.GetType().GetProperty("IncludeOrderVersion");
		if (includeOrderProp != null)
		{
			var enumType = System.Type.GetType("UnrealBuildTool.EngineIncludeOrderVersion, UnrealBuildTool");
			if (enumType != null)
			{
				includeOrderProp.SetValue(this, System.Enum.Parse(enumType, "Latest"));
			}
		}

		PublicIncludePaths.AddRange(new string[] {
			System.IO.Path.Combine(ModuleDirectory, "Public", "Sdk")
		});

		PrivateIncludePaths.AddRange(new string[] {
			System.IO.Path.Combine(ModuleDirectory, "Private", "Sdk"),
			ModuleDirectory
		});

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"HTTP"
		});

		PrivateDependencyModuleNames.AddRange(new string[]
		{
			"AIModule",
			"CoreUObject",
			"Engine",
			"Json",
			"JsonUtilities",
			"MassEntity",
			"Projects",
			"TentacleVideoTransport",
			"WebSockets"
		});

		// UE 5.8 split FMassFragment (and the other Mass element types) out of the
		// MassEntity module into a new MassCore module. FMassFragment is exported as
		// MASSCORE_API there, so a modular build must link MassCore directly to
		// resolve its reflection symbols; depending on MassEntity alone is not
		// enough. The module does not exist before 5.8.
		if (Target.Version.MajorVersion > 5
			|| (Target.Version.MajorVersion == 5 && Target.Version.MinorVersion >= 8))
		{
			PrivateDependencyModuleNames.Add("MassCore");
		}

		if (Target.bBuildEditor == true)
		{
			PrivateDependencyModuleNames.AddRange(new string[]
			{
				"FunctionalTesting",
				"UnrealEd"
			});
		}

		DynamicallyLoadedModuleNames.AddRange(new string[] { });
	}
}
