using System;
using System.IO;
using UnrealBuildTool;

public class TentacleVideoTransport : ModuleRules
{
	public TentacleVideoTransport(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		string thirdPartyPath = Path.GetFullPath(Path.Combine(ModuleDirectory, "../../ThirdParty/"));
		string spoutLibPath = Path.Combine(thirdPartyPath, "Library/Spout");
		string spoutDllPath = Path.Combine(thirdPartyPath, "Bin/Spout");
		string spoutIncludePath = Path.Combine(thirdPartyPath, "Include/Spout");

		// Spout is a Windows (DirectX) library, so only a Windows target gets it.
		// The module still builds everywhere else, so the Tentacle module can
		// depend on it on every platform, but there its Spout components do
		// nothing (TENTACLE_WITH_SPOUT is 0).
		bool bWithSpout = Target.Platform == UnrealTargetPlatform.Win64;
		PublicDefinitions.Add("TENTACLE_WITH_SPOUT=" + (bWithSpout ? "1" : "0"));

		if (bWithSpout)
		{
			PublicIncludePaths.Add(spoutIncludePath);

			LoadLibs(spoutLibPath, new string[]
			{
				"SpoutDX.lib"
			});

			LoadDlls(spoutDllPath, new string[]
			{
				"SpoutDX.dll"
			});

			// Spout's BSD 2-Clause license requires its notice to go with every copy of
			// its binaries, so a packaged game carries it beside SpoutDX.dll.
			RuntimeDependencies.Add("$(TargetOutputDir)/Spout-LICENSE.txt", Path.Combine(thirdPartyPath, "Spout-LICENSE.txt"), StagedFileType.NonUFS);
		}

		// Add public module dependencies.
		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
		});	
		
		// Add private module dependencies.
		PrivateDependencyModuleNames.AddRange(new string[]
		{
			"CoreUObject",
			"Engine",
			"Slate",
			"SlateCore",
			"RenderCore",
			"RHI"
		});
		
		//
		// Helper functions.
		//
		void LoadLibs(string path, string[] fileNames)
		{
			// Add the libraries to the list of publicly linked libraries.
			foreach (string fileName in fileNames)
				PublicAdditionalLibraries.Add(Path.Combine(path, fileName));
		}

		void LoadDlls(string path, string[] fileNames)
		{
			// Copy the DLLs to the Binaries directory.
			string binariesPath = Path.Combine(PluginDirectory, "Binaries/Win64/");
			Directory.CreateDirectory(binariesPath);
			foreach (string fileName in fileNames)
			{
				string srcPath = Path.Combine(path, fileName);
				string destPath = Path.Combine(binariesPath, fileName);
				if (!File.Exists(destPath))
					File.Copy(srcPath, destPath, true);

				RuntimeDependencies.Add($"$(TargetOutputDir)/{fileName}", destPath);
				Console.WriteLine($"TentacleVideoTransport: {srcPath} copied to {destPath}");
			}
		}
	}
}
