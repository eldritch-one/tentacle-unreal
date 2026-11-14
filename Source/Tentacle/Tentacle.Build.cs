// © 2024 Eldritch One. All rights reserved.

using EpicGames.Core;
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
			ModuleDirectory,
			// The Tentacle core's C header, a copy of crates/tentacle-ffi's.
			System.IO.Path.Combine(PluginDirectory, "ThirdParty", "Include", "TentacleCore")
		});

		// The core's library is loaded at runtime from
		// Binaries/ThirdParty/TentacleCore/<platform>, never linked, so the plugin
		// builds without it; `just unreal::native` builds and installs it. When it
		// is there and the project needs it (IncludesCore), a packaged game
		// carries it beside the plugin, with the license files `native` installs
		// beside it: the core's own license and the notices of the third-party code
		// compiled into it, which have to go with every copy of the library, the one
		// inside a shipped game included.
		string CoreLibrary =
			Target.Platform == UnrealTargetPlatform.Win64 ? "tentacle_ffi.dll" :
			Target.Platform == UnrealTargetPlatform.Mac ? "libtentacle_ffi.dylib" :
			Target.Platform == UnrealTargetPlatform.Linux ? "libtentacle_ffi.so" : null;
		if (CoreLibrary != null && IncludesCore(Target))
		{
			string CoreFolder = "Binaries/ThirdParty/TentacleCore/" + Target.Platform.ToString();
			if (System.IO.File.Exists(System.IO.Path.Combine(PluginDirectory, CoreFolder, CoreLibrary)))
			{
				RuntimeDependencies.Add("$(PluginDir)/" + CoreFolder + "/" + CoreLibrary);
				foreach (string LicenseFile in CoreLicenseFiles)
				{
					string LicensePath = System.IO.Path.Combine(PluginDirectory, CoreFolder, LicenseFile);
					if (System.IO.File.Exists(LicensePath))
					{
						RuntimeDependencies.Add("$(PluginDir)/" + CoreFolder + "/" + LicenseFile, StagedFileType.NonUFS);
					}
					// As with the config files below, what is staged is worked out
					// when UBT builds its makefile, so a game target watches each
					// file: one installed after that rebuilds the makefile rather
					// than being left out of the next package.
					if (Target.Type != TargetType.Editor)
					{
						ExternalDependencies.Add(LicensePath);
					}
				}
			}
		}

		StageConfigFiles(Target);

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			// UTentacleProjectSettings is a UDeveloperSettings.
			"DeveloperSettings",
			"HTTP",
			// The Connections Widget is a UUserWidget, so its public header needs UMG.
			"UMG"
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
			"Slate",
			"SlateCore",
			"WebSockets"
		});

		// ATclGuest holds the video transport's Spout receiver. That module builds
		// on every platform, with Spout itself on Windows alone: elsewhere its Spout
		// components do nothing, so the guest's Spout source never connects.
		PrivateDependencyModuleNames.Add("TentacleVideoTransport");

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
				// The cook-time check's test cooks for the running platform.
				"TargetPlatform",
				"UnrealEd"
			});
		}

		DynamicallyLoadedModuleNames.AddRange(new string[] { });
	}

	// UTentacleProjectSettings's ini section and keys (Public/Base/TentacleProjectSettings.h);
	// the app's game-build test holds them to the same names.
	const string ProjectSettingsSection = "/Script/Tentacle.TentacleProjectSettings";
	const string IncludeCoreInPairedBuildsKey = "bIncludeCoreInPairedBuilds";
	const string EmbeddedTentaclePackagesKey = "EmbeddedTentaclePackages";
	// The setting's name in 1.2.0-alpha.5 and alpha.6, still read so a project that turned it on keeps the core.
	const string IncludeCoreInPackagedBuildsKey = "bIncludeCoreInPackagedBuilds";

	/// <summary>
	/// Whether the target carries the core's library. The editor always does, since it
	/// runs Embedded mode from the plugin's own folder. A game does when a Tentacle's
	/// Build Mode is Embedded, or the project's Include Core In Paired Builds setting
	/// (Project Settings &gt; Plugins &gt; Tentacle) is on, both kept in DefaultGame.ini.
	/// Only Embedded mode runs the core, and a Tentacle actor's Build Mode is not
	/// something build rules can see, so the editor records which levels and Blueprints
	/// hold an Embedded one (EmbeddedTentaclePackages) as they are opened, edited, and
	/// saved. Cooking an Embedded Tentacle the editor never recorded fails the package
	/// (ATentacle::PreSave).
	///
	/// UBT tracks the config values target rules read, not the ones module rules read,
	/// so a game target also watches the ini files the settings can be in: changing them
	/// makes UBT build its makefile again rather than reuse the last decision.
	/// </summary>
	bool IncludesCore(ReadOnlyTargetRules Target)
	{
		if (Target.Type == TargetType.Editor)
			return true;

		DirectoryReference ProjectDirectory = Target.ProjectFile != null ? Target.ProjectFile.Directory : null;
		if (ProjectDirectory != null)
		{
			string IniPlatform = ConfigHierarchy.GetIniPlatformName(Target.Platform);
			ExternalDependencies.Add(System.IO.Path.Combine(ProjectDirectory.FullName, "Config", "DefaultGame.ini"));
			ExternalDependencies.Add(System.IO.Path.Combine(ProjectDirectory.FullName, "Config", IniPlatform, IniPlatform + "Game.ini"));
		}

		ConfigHierarchy GameIni = ConfigCache.ReadHierarchy(ConfigHierarchyType.Game, ProjectDirectory, Target.Platform);
		bool bInclude;
		if (GameIni.GetBool(ProjectSettingsSection, IncludeCoreInPairedBuildsKey, out bInclude) && bInclude)
			return true;
		if (GameIni.GetBool(ProjectSettingsSection, IncludeCoreInPackagedBuildsKey, out bInclude) && bInclude)
			return true;
		System.Collections.Generic.List<string> EmbeddedTentaclePackages;
		return GameIni.GetArray(ProjectSettingsSection, EmbeddedTentaclePackagesKey, out EmbeddedTentaclePackages)
			&& EmbeddedTentaclePackages != null
			&& EmbeddedTentaclePackages.Count > 0;
	}

	// The license files `just unreal::native` installs beside the core's library:
	// the core's own license (crates/LICENSE.md) and the notices of the third-party
	// code compiled into it (crates/tentacle-ffi/THIRD-PARTY-NOTICES.txt).
	static readonly string[] CoreLicenseFiles =
	{
		"TENTACLE-CORE-LICENSE.md",
		"THIRD-PARTY-NOTICES.txt",
	};

	// The names the Tentacle app writes (CONFIG_FILE_NAMES in
	// packages/common/src/server/data-portability/config-files.ts) into the
	// folder it exports to for an Unreal project (ENGINE_CONFIG_FOLDERS.unreal in
	// packages/common/src/general/config-export.ts); the app's config-folders test
	// holds both to these.
	static readonly string[] ConfigFileNames =
	{
		"tentacle-timers.json",
		"tentacle-custom-events.json",
		"tentacle-viewer-properties.json",
		"tentacle-bot.json",
	};

	/// <summary>
	/// Ships the project's Config/Tentacle folder inside a packaged game: the config
	/// files the Tentacle app's Data &gt; Export writes there, which the Tentacle
	/// actor reads by default in Embedded mode. Unreal stages only .ini files from
	/// Config, so each .json file is staged here, into the pak.
	///
	/// The staged files are worked out when UBT builds its makefile, which a later
	/// package reuses; a file exported after that would be left out. So a game
	/// target also watches each of the app's file names, which makes UBT build its
	/// makefile again when one changes, appears, or is missing (a few seconds of a
	/// package). The editor target never stages anything, so it watches nothing.
	/// </summary>
	void StageConfigFiles(ReadOnlyTargetRules Target)
	{
		if (Target.ProjectFile == null || Target.Type == TargetType.Editor)
			return;

		string ConfigFolder = System.IO.Path.Combine(Target.ProjectFile.Directory.FullName, "Config", "Tentacle");
		if (System.IO.Directory.Exists(ConfigFolder))
		{
			foreach (string File in System.IO.Directory.GetFiles(ConfigFolder, "*.json"))
			{
				RuntimeDependencies.Add("$(ProjectDir)/Config/Tentacle/" + System.IO.Path.GetFileName(File), StagedFileType.UFS);
			}
		}
		foreach (string Name in ConfigFileNames)
		{
			ExternalDependencies.Add(System.IO.Path.Combine(ConfigFolder, Name));
		}
	}
}
