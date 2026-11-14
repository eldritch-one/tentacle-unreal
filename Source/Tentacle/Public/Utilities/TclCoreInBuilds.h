// © 2026 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "Utilities/TclTentacleMode.h"

class UPackage;

// A packaged game carries Tentacle's core when a Tentacle's Build Mode is
// Embedded, or Include Core In Paired Builds is on. Tentacle.Build.cs decides it
// before anything is cooked and cannot see an actor's Build Mode, so the editor
// records, in UTentacleProjectSettings::EmbeddedTentaclePackages, which packages
// (levels, World Partition actors, and Blueprints) hold an Embedded Tentacle: on
// load, on edit, and on save, and never during a cook or a commandlet. A package
// is noted and recorded on the next tick, which batches a level's actors into one
// save of DefaultGame.ini and keeps the ini from being written mid-load.
namespace TclCoreInBuilds
{
	/**
	 * Whether a packaged game carries Tentacle's core: when bIncludeInPairedBuilds,
	 * or when EmbeddedTentaclePackages names a package.
	 */
	TENTACLE_API bool PackagesCore(bool bIncludeInPairedBuilds, const TArray<FString>& EmbeddedTentaclePackages);

	/**
	 * What is wrong with cooking the Tentacle actor named ActorName, whose Build
	 * Mode is BuildMode, into a packaged game that carries Tentacle's core when
	 * bCoreIncluded: an Embedded one cannot run without it. Empty when nothing is.
	 */
	TENTACLE_API FString CookProblem(const FString& ActorName, ETclTentacleMode BuildMode, bool bCoreIncluded);

	/**
	 * Adds PackageName to Record when bHoldsEmbedded and removes it otherwise,
	 * keeping it sorted so the ini reads the same however it was built. Returns
	 * whether that changed it.
	 */
	TENTACLE_API bool SetRecorded(TArray<FString>& Record, const FString& PackageName, bool bHoldsEmbedded);

	/** Removes every package Exists says is gone from Record. Returns whether that changed it. */
	TENTACLE_API bool ForgetMissing(TArray<FString>& Record, TFunctionRef<bool(const FString& PackageName)> Exists);

#if WITH_EDITOR
	/**
	 * Whether the editor keeps track of Object's Build Mode: an object in a
	 * package saved in the project, while the editor runs, and not in a cook, a
	 * commandlet, a play-in-editor world, a transient package, or /Temp.
	 */
	TENTACLE_API bool IsTracked(const UObject& Object);

	/**
	 * Whether Package holds a Tentacle whose Build Mode is Embedded: an actor, a
	 * Blueprint's defaults, or a template, leaving out what is being destroyed and
	 * the Blueprint compiler's own copies.
	 */
	TENTACLE_API bool HoldsEmbeddedTentacle(const UPackage& Package);

	/** Records Object's package again on the next tick, when the editor tracks it. */
	TENTACLE_API void NoteChanged(const UObject& Object);

	/** Records every package noted since the last tick now, which the tick does. */
	TENTACLE_API void RecordNoted();

	/**
	 * Follows every package the editor saves, and forgets what no longer exists
	 * as the editor starts. Called once by the module in the editor.
	 */
	void StartTracking();

	/** Stops following saves. */
	void StopTracking();
#endif
}
