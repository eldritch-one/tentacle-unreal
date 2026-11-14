// © 2026 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "TentacleProjectSettings.generated.h"

class UPackage;

// Tentacle.Build.cs reads bIncludeCoreInPairedBuilds, EmbeddedTentaclePackages,
// and the setting's old name, bIncludeCoreInPackagedBuilds, from the project's
// DefaultGame.ini, under this class's path, when it decides what a packaged game
// stages; the app's game-build test holds the two to the same names.
/**
 * Project-wide Tentacle settings, under Project Settings > Plugins > Tentacle.
 */
UCLASS(config=Game, defaultconfig, meta=(DisplayName="Tentacle"))
class TENTACLE_API UTentacleProjectSettings : public UDeveloperSettings
{
	GENERATED_BODY()

public:
	/**
	 * Package Tentacle's core, which Embedded mode runs, into the game even when
	 * every Tentacle actor's Build Mode is Paired: for a game that lets the
	 * player switch to Embedded mode while it runs, or that you run with
	 * -tentacle-mode=embedded. A Tentacle whose Build Mode is Embedded needs
	 * nothing turned on. Off, a game whose Tentacle actors are all Paired leaves
	 * the core and its license files out.
	 */
	UPROPERTY(config, EditAnywhere, Category="Packaging", meta=(DisplayName="Include Core In Paired Builds"))
	bool bIncludeCoreInPairedBuilds = false;

	/**
	 * The levels, actors, and Blueprints that hold a Tentacle whose Build Mode is
	 * Embedded. The editor keeps this list as you open, edit, and save them, and
	 * while it names any, a packaged game carries Tentacle's core with nothing to
	 * turn on. It is kept in DefaultGame.ini, so commit it with them.
	 */
	UPROPERTY(config, VisibleAnywhere, EditFixedSize, Category="Packaging")
	TArray<FString> EmbeddedTentaclePackages;

	/**
	 * Whether a packaged game carries Tentacle's core, as Tentacle.Build.cs
	 * decides it: when a Tentacle's Build Mode is Embedded, or Include Core In
	 * Paired Builds is on.
	 */
	bool PackagesCore() const;

	virtual FName GetCategoryName() const override;

#if WITH_EDITOR
	/**
	 * Records which of Packages hold a Tentacle whose Build Mode is Embedded,
	 * forgets every recorded package that no longer exists, and saves the list
	 * when that changed it. Returns whether it changed.
	 */
	bool RecordEmbeddedTentacles(const TArray<const UPackage*>& Packages);

	/** Saves the list; to DefaultGame.ini unless a test swaps in its own. */
	TFunction<bool(UTentacleProjectSettings&)> SaveRecord;

	virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;
#endif

protected:
	virtual void PostInitProperties() override;

private:
	// The setting's name in 1.2.0-alpha.5 and alpha.6, before it became Include Core In
	// Paired Builds. Still read, here and by Tentacle.Build.cs, so a project that
	// turned it on keeps packaging the core; it mirrors the new setting from
	// then on, so both keys say the same whenever the section is saved.
	UPROPERTY(config)
	bool bIncludeCoreInPackagedBuilds = false;

	/** Shows the old setting as the new one once the ini is read. */
	void AdoptOldSettingName();

	friend class FTclCoreInBuildsLegacySettingTest;
};
