// © 2026 Eldritch One. All rights reserved.

#include "Base/TentacleProjectSettings.h"
#include "Utilities/TclCoreInBuilds.h"
#include "Utilities/TclCommon.h"
#if WITH_EDITOR
#include "Misc/PackageName.h"
#include "UObject/Package.h"
#endif

bool
UTentacleProjectSettings::PackagesCore() const
{
	return TclCoreInBuilds::PackagesCore(bIncludeCoreInPairedBuilds || bIncludeCoreInPackagedBuilds, EmbeddedTentaclePackages);
}

FName
UTentacleProjectSettings::GetCategoryName() const
{
	return TEXT("Plugins");
}

void
UTentacleProjectSettings::PostInitProperties()
{
	Super::PostInitProperties();
	AdoptOldSettingName();
}

void
UTentacleProjectSettings::AdoptOldSettingName()
{
	// A project that turned the setting on under its old name sees it on under
	// the new one, and the two say the same from here on.
	bIncludeCoreInPairedBuilds = bIncludeCoreInPairedBuilds || bIncludeCoreInPackagedBuilds;
	bIncludeCoreInPackagedBuilds = bIncludeCoreInPairedBuilds;
}

#if WITH_EDITOR
void
UTentacleProjectSettings::PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent)
{
	// Before the settings page saves the section, so turning the setting off
	// writes the old key off too, rather than leaving it to keep the core in.
	bIncludeCoreInPackagedBuilds = bIncludeCoreInPairedBuilds;
	Super::PostEditChangeProperty(PropertyChangedEvent);
}

bool
UTentacleProjectSettings::RecordEmbeddedTentacles(const TArray<const UPackage*>& Packages)
{
	bool bChanged = false;
	for (const UPackage* Package : Packages)
	{
		if (Package != nullptr)
			bChanged |= TclCoreInBuilds::SetRecorded(EmbeddedTentaclePackages, Package->GetName(), TclCoreInBuilds::HoldsEmbeddedTentacle(*Package));
	}

	// A level or Blueprint deleted, renamed, or moved leaves its old name behind.
	bChanged |= TclCoreInBuilds::ForgetMissing(EmbeddedTentaclePackages, [](const FString& PackageName)
	{
		const UPackage* Loaded = FindPackage(nullptr, *PackageName);
		return IsValid(Loaded) || FPackageName::DoesPackageExist(PackageName);
	});

	if (!bChanged)
		return false;

	const bool bSaved = SaveRecord ? SaveRecord(*this) : TryUpdateDefaultConfigFile();
	if (!bSaved)
	{
		tclWarnF("Tentacle: %s is read-only, so the editor could not record which levels and Blueprints hold a Tentacle whose Build Mode is Embedded, and a packaged game may leave Tentacle's core out. Make the file writable (check it out of source control) and save again, or turn on Project Settings > Plugins > Tentacle > Include Core In Paired Builds.", *GetDefaultConfigFilename());
	}
	return true;
}
#endif
