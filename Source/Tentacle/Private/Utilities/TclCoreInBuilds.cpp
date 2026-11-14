// © 2026 Eldritch One. All rights reserved.

#include "Utilities/TclCoreInBuilds.h"
#if WITH_EDITOR
#include "Base/Tentacle.h"
#include "Base/TentacleProjectSettings.h"
#include "Containers/Ticker.h"
#include "Misc/CoreDelegates.h"
#include "Misc/CoreMisc.h"
#include "Misc/PackageName.h"
#include "UObject/ObjectSaveContext.h"
#include "UObject/Package.h"
#include "UObject/UObjectHash.h"
#endif

bool
TclCoreInBuilds::PackagesCore(bool bIncludeInPairedBuilds, const TArray<FString>& EmbeddedTentaclePackages)
{
	return bIncludeInPairedBuilds || EmbeddedTentaclePackages.Num() > 0;
}

FString
TclCoreInBuilds::CookProblem(const FString& ActorName, ETclTentacleMode BuildMode, bool bCoreIncluded)
{
	if (BuildMode != ETclTentacleMode::Embedded || bCoreIncluded)
		return FString();

	// Reached only when the editor has never seen this Tentacle as Embedded:
	// one saved by an earlier version of the plugin, or edited outside the
	// editor, and not opened since.
	return FString::Printf(
		TEXT("Tentacle: %s's Build Mode is Embedded, which runs Tentacle's core inside the game, but the game is being packaged without the core, because the editor has no record of it. ")
		TEXT("Open and save its level or Blueprint in the editor, which records it under Project Settings > Plugins > Tentacle, or turn on Include Core In Paired Builds there, and package again."),
		*ActorName);
}

bool
TclCoreInBuilds::SetRecorded(TArray<FString>& Record, const FString& PackageName, bool bHoldsEmbedded)
{
	const bool bRecorded = Record.Contains(PackageName);
	if (bRecorded == bHoldsEmbedded)
		return false;

	if (bHoldsEmbedded)
	{
		Record.Add(PackageName);
		Record.Sort();
	}
	else
	{
		Record.Remove(PackageName);
	}
	return true;
}

bool
TclCoreInBuilds::ForgetMissing(TArray<FString>& Record, TFunctionRef<bool(const FString& PackageName)> Exists)
{
	return Record.RemoveAll([&Exists](const FString& PackageName) { return !Exists(PackageName); }) > 0;
}

#if WITH_EDITOR
namespace
{
	// Distinct file-scope names, for unity builds.
	TSet<TWeakObjectPtr<UPackage>> NotedTentaclePackages;
	FTSTicker::FDelegateHandle RecordTickerHandle;
	FDelegateHandle PreSavePackageHandle;
	FDelegateHandle PostEngineInitHandle;

	/** Whether the editor is the one running: not a cook or another commandlet, and not a game. */
	bool EditorIsRunning()
	{
		return GIsEditor && !IsRunningCommandlet() && !IsRunningGame();
	}

	/** Whether Package is one the project saves: not transient, not compiled in, not a play-in-editor copy, and not in /Temp. */
	bool IsProjectPackage(const UPackage* Package)
	{
		if (Package == nullptr || Package == GetTransientPackage() || Package->HasAnyFlags(RF_Transient))
			return false;
		if (Package->HasAnyPackageFlags(PKG_PlayInEditor | PKG_CompiledIn))
			return false;
		const FString Name = Package->GetName();
		return FPackageName::IsValidLongPackageName(Name) && !FPackageName::IsTempPackage(Name) && !FPackageName::IsMemoryPackage(Name);
	}

	/**
	 * Whether Tentacle is a copy the Blueprint compiler makes, whose defaults
	 * lag behind the Blueprint's own: a skeleton class's, or one a newer
	 * compile replaced.
	 */
	bool IsCompilerCopy(const ATentacle& Tentacle)
	{
		const UClass* Class = Tentacle.GetClass();
		if (Class->HasAnyClassFlags(CLASS_NewerVersionExists))
			return true;
		const FString ClassName = Class->GetName();
		return ClassName.StartsWith(TEXT("SKEL_")) || ClassName.StartsWith(TEXT("REINST_")) || ClassName.StartsWith(TEXT("TRASHCLASS_"));
	}

	/** Records Package on the next tick. */
	void NotePackage(UPackage* Package)
	{
		NotedTentaclePackages.Add(Package);
		if (!RecordTickerHandle.IsValid())
		{
			RecordTickerHandle = FTSTicker::GetCoreTicker().AddTicker(FTickerDelegate::CreateLambda([](float)
			{
				TclCoreInBuilds::RecordNoted();
				return false;
			}));
		}
	}

	/**
	 * Records every package the editor saves, whatever it holds: a level saved
	 * after its Embedded Tentacles were deleted holds none, and no Tentacle is
	 * left in it to say so.
	 */
	void HandlePreSavePackage(UPackage* Package, FObjectPreSaveContext Context)
	{
		if (Context.IsCooking() || Context.IsProceduralSave())
			return;
		if (EditorIsRunning() && IsProjectPackage(Package))
			NotePackage(Package);
	}
}

bool
TclCoreInBuilds::IsTracked(const UObject& Object)
{
	return EditorIsRunning() && IsProjectPackage(Object.GetPackage());
}

bool
TclCoreInBuilds::HoldsEmbeddedTentacle(const UPackage& Package)
{
	bool bHolds = false;
	ForEachObjectWithPackage(&Package, [&bHolds](UObject* Object)
	{
		const ATentacle* Tentacle = Cast<ATentacle>(Object);
		if (Tentacle != nullptr && IsValid(Tentacle) && !Tentacle->HasAnyFlags(RF_Transient) && !IsCompilerCopy(*Tentacle)
			&& Tentacle->BuildMode == ETclTentacleMode::Embedded)
		{
			bHolds = true;
			return false;
		}
		return true;
	});
	return bHolds;
}

void
TclCoreInBuilds::NoteChanged(const UObject& Object)
{
	if (IsTracked(Object))
		NotePackage(Object.GetPackage());
}

void
TclCoreInBuilds::RecordNoted()
{
	if (RecordTickerHandle.IsValid())
	{
		FTSTicker::GetCoreTicker().RemoveTicker(RecordTickerHandle);
		RecordTickerHandle.Reset();
	}

	TArray<const UPackage*> Packages;
	for (const TWeakObjectPtr<UPackage>& Noted : NotedTentaclePackages)
	{
		if (const UPackage* Package = Noted.Get())
			Packages.Add(Package);
	}
	NotedTentaclePackages.Reset();

	if (Packages.Num() > 0)
		GetMutableDefault<UTentacleProjectSettings>()->RecordEmbeddedTentacles(Packages);
}

void
TclCoreInBuilds::StartTracking()
{
	if (!EditorIsRunning())
		return;

	PreSavePackageHandle = UPackage::PreSavePackageWithContextEvent.AddStatic(&HandlePreSavePackage);
	PostEngineInitHandle = FCoreDelegates::OnPostEngineInit.AddLambda([]()
	{
		GetMutableDefault<UTentacleProjectSettings>()->RecordEmbeddedTentacles({});
	});
}

void
TclCoreInBuilds::StopTracking()
{
	UPackage::PreSavePackageWithContextEvent.Remove(PreSavePackageHandle);
	FCoreDelegates::OnPostEngineInit.Remove(PostEngineInitHandle);
	if (RecordTickerHandle.IsValid())
	{
		FTSTicker::GetCoreTicker().RemoveTicker(RecordTickerHandle);
		RecordTickerHandle.Reset();
	}
	NotedTentaclePackages.Reset();
}
#endif
