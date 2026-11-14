// © 2026 Eldritch One. All rights reserved.

#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS

#include "Base/Tentacle.h"
#include "Base/TentacleProjectSettings.h"
#include "Embedded/TclCoreLibrary.h"
#include "Misc/ScopeExit.h"
#include "Tests/TclTestSupport.h"
#include "Utilities/TclCoreInBuilds.h"
#if WITH_EDITOR
#include "Interfaces/ITargetPlatformManagerModule.h"
#include "UObject/ObjectSaveContext.h"
#include "UObject/Package.h"
#endif

/**
 * A packaged game carries Tentacle's core when a Tentacle's Build Mode is Embedded,
 * or the project's Include Core In Paired Builds setting is on. Tentacle.Build.cs
 * reads both from DefaultGame.ini, by these names, when it decides what to stage;
 * the build rules cannot see an actor's Build Mode, so the editor records which
 * packages hold an Embedded Tentacle.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclCoreInBuildsSettingTest,
	"Tentacle.CoreInBuilds.Setting",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclCoreInBuildsSettingTest::RunTest(const FString& Parameters)
{
	// The host project leaves the setting at its default.
	const UTentacleProjectSettings* Defaults = GetDefault<UTentacleProjectSettings>();
	TestFalse(TEXT("Paired builds leave the core out by default"), Defaults->bIncludeCoreInPairedBuilds);

	// Tentacle.Build.cs reads the settings by these names; the app's game-build
	// test holds the build rules to them.
	UClass* Class = UTentacleProjectSettings::StaticClass();
	TestEqual(TEXT("the ini section the build rules read"), Class->GetPathName(), FString(TEXT("/Script/Tentacle.TentacleProjectSettings")));
	TestEqual(TEXT("kept in the project's DefaultGame.ini"), Class->ClassConfigName.ToString(), FString(TEXT("Game")));
	TestEqual(TEXT("under Project Settings > Plugins"), Defaults->GetCategoryName(), FName(TEXT("Plugins")));

	const FProperty* Include = Class->FindPropertyByName(TEXT("bIncludeCoreInPairedBuilds"));
	if (TestNotNull(TEXT("the opt-in the build rules read"), Include))
	{
		TestTrue(TEXT("kept in config"), Include->HasAnyPropertyFlags(CPF_Config));
		TestTrue(TEXT("shown in Project Settings"), Include->HasAnyPropertyFlags(CPF_Edit));
#if WITH_EDITOR
		TestEqual(TEXT("named as the other plugins name it"), Include->GetMetaData(TEXT("DisplayName")), FString(TEXT("Include Core In Paired Builds")));
#endif
	}

	const FProperty* Record = Class->FindPropertyByName(TEXT("EmbeddedTentaclePackages"));
	if (TestNotNull(TEXT("the record the build rules read"), Record))
	{
		TestTrue(TEXT("kept in config"), Record->HasAnyPropertyFlags(CPF_Config));
		TestTrue(TEXT("shown, but not edited"), Record->HasAnyPropertyFlags(CPF_EditConst));
	}

	const FProperty* Legacy = Class->FindPropertyByName(TEXT("bIncludeCoreInPackagedBuilds"));
	if (TestNotNull(TEXT("the setting's old name, still read"), Legacy))
	{
		TestTrue(TEXT("kept in config"), Legacy->HasAnyPropertyFlags(CPF_Config));
		TestFalse(TEXT("and not shown"), Legacy->HasAnyPropertyFlags(CPF_Edit));
	}
	return true;
}

/**
 * A project that turned the setting on under its old name, Include Core in
 * Packaged Builds (1.2.0-alpha.5 and alpha.6), keeps packaging the core: it reads as Include
 * Core In Paired Builds being on, and turning that off turns both off.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclCoreInBuildsLegacySettingTest,
	"Tentacle.CoreInBuilds.TheSettingsOldNameStillKeepsTheCore",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclCoreInBuildsLegacySettingTest::RunTest(const FString& Parameters)
{
	UTentacleProjectSettings* Settings = NewObject<UTentacleProjectSettings>(GetTransientPackage());
	Settings->bIncludeCoreInPairedBuilds = false;
	Settings->bIncludeCoreInPackagedBuilds = false;
	Settings->EmbeddedTentaclePackages.Reset();
	TestFalse(TEXT("nothing asks for the core"), Settings->PackagesCore());

	// What loading `bIncludeCoreInPackagedBuilds=True` from the ini leaves.
	Settings->bIncludeCoreInPackagedBuilds = true;
	TestTrue(TEXT("the old key alone keeps the core"), Settings->PackagesCore());
	Settings->AdoptOldSettingName();
	TestTrue(TEXT("and shows as the new setting"), Settings->bIncludeCoreInPairedBuilds);

#if WITH_EDITOR
	Settings->bIncludeCoreInPairedBuilds = false;
	FPropertyChangedEvent Changed(UTentacleProjectSettings::StaticClass()->FindPropertyByName(TEXT("bIncludeCoreInPairedBuilds")));
	Settings->PostEditChangeProperty(Changed);
	TestFalse(TEXT("turning it off turns the old key off too"), Settings->bIncludeCoreInPackagedBuilds);
	TestFalse(TEXT("so the core is left out"), Settings->PackagesCore());
#endif
	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclCoreInBuildsDecisionTest,
	"Tentacle.CoreInBuilds.WhatPackagesTheCore",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclCoreInBuildsDecisionTest::RunTest(const FString& Parameters)
{
	using TclCoreInBuilds::PackagesCore;
	const TArray<FString> None;
	const TArray<FString> OneLevel = { TEXT("/Game/Maps/Arena") };
	TestFalse(TEXT("all Paired, no opt-in: no core"), PackagesCore(false, None));
	TestTrue(TEXT("an Embedded Tentacle recorded: the core, with nothing turned on"), PackagesCore(false, OneLevel));
	TestTrue(TEXT("Include Core In Paired Builds: the core"), PackagesCore(true, None));
	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclCoreInBuildsRecordTest,
	"Tentacle.CoreInBuilds.TheRecord",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclCoreInBuildsRecordTest::RunTest(const FString& Parameters)
{
	using TclCoreInBuilds::ForgetMissing;
	using TclCoreInBuilds::SetRecorded;

	TArray<FString> Record;
	TestTrue(TEXT("a package holding an Embedded Tentacle is added"), SetRecorded(Record, TEXT("/Game/Maps/Zoo"), true));
	TestFalse(TEXT("once"), SetRecorded(Record, TEXT("/Game/Maps/Zoo"), true));
	TestTrue(TEXT("another is added"), SetRecorded(Record, TEXT("/Game/Blueprints/BP_Tentacle"), true));
	TestEqual(TEXT("kept sorted, so the ini reads the same however it was built"), FString::Join(Record, TEXT(",")),
		FString(TEXT("/Game/Blueprints/BP_Tentacle,/Game/Maps/Zoo")));
	TestFalse(TEXT("one that holds none is not added"), SetRecorded(Record, TEXT("/Game/Maps/Menu"), false));
	TestTrue(TEXT("one that no longer holds any is removed"), SetRecorded(Record, TEXT("/Game/Maps/Zoo"), false));
	TestEqual(TEXT("leaving the other"), FString::Join(Record, TEXT(",")), FString(TEXT("/Game/Blueprints/BP_Tentacle")));

	Record.Add(TEXT("/Game/Maps/Deleted"));
	TestTrue(TEXT("a package that is gone is forgotten"),
		ForgetMissing(Record, [](const FString& PackageName) { return PackageName != TEXT("/Game/Maps/Deleted"); }));
	TestEqual(TEXT("and only it"), FString::Join(Record, TEXT(",")), FString(TEXT("/Game/Blueprints/BP_Tentacle")));
	TestFalse(TEXT("nothing else changes"), ForgetMissing(Record, [](const FString&) { return true; }));
	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclCoreInBuildsCookTest,
	"Tentacle.CoreInBuilds.CookingAnEmbeddedTentacle",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclCoreInBuildsCookTest::RunTest(const FString& Parameters)
{
	using TclCoreInBuilds::CookProblem;
	const ETclTentacleMode Paired = ETclTentacleMode::Paired;
	const ETclTentacleMode Embedded = ETclTentacleMode::Embedded;

	TestTrue(TEXT("a Paired Tentacle needs no core"), CookProblem(TEXT("Tentacle"), Paired, false).IsEmpty());
	TestTrue(TEXT("nor when the core ships anyway"), CookProblem(TEXT("Tentacle"), Paired, true).IsEmpty());
	TestTrue(TEXT("an Embedded Tentacle is fine when the core ships"), CookProblem(TEXT("Tentacle"), Embedded, true).IsEmpty());

	const FString Problem = CookProblem(TEXT("BP_MyTentacle"), Embedded, false);
	TestTrue(TEXT("an Embedded Tentacle without the core is a problem"), !Problem.IsEmpty());
	TestTrue(TEXT("naming the actor"), Problem.Contains(TEXT("BP_MyTentacle")));
	TestTrue(TEXT("its Build Mode"), Problem.Contains(TEXT("Build Mode is Embedded")));
	TestTrue(TEXT("what records it"), Problem.Contains(TEXT("Open and save its level or Blueprint in the editor")));
	TestTrue(TEXT("and the setting that keeps the core in"), Problem.Contains(TEXT("Include Core In Paired Builds")));
	return true;
}

#if WITH_EDITOR
/**
 * The hook the cook runs on every Tentacle actor it saves: an Embedded one fails
 * the cook while nothing packages the core, and nothing else does, an ordinary
 * save in the editor included.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclCoreInBuildsPreSaveTest,
	"Tentacle.CoreInBuilds.CookingFailsForAnEmbeddedTentacleWithoutTheCore",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclCoreInBuildsPreSaveTest::RunTest(const FString& Parameters)
{
	const ITargetPlatform* Platform = GetTargetPlatformManagerRef().GetRunningTargetPlatform();
	if (!TestNotNull(TEXT("a platform to cook for"), Platform))
		return false;

	TclTest::FWorld World;
	ATentacle* Tentacle = World.Get()->SpawnActor<ATentacle>();
	if (!TestNotNull(TEXT("a Tentacle actor"), Tentacle))
		return false;

	UTentacleProjectSettings* Settings = GetMutableDefault<UTentacleProjectSettings>();
	const bool bWasIncluded = Settings->bIncludeCoreInPairedBuilds;
	const TArray<FString> WasRecorded = Settings->EmbeddedTentaclePackages;
	ON_SCOPE_EXIT
	{
		Settings->bIncludeCoreInPairedBuilds = bWasIncluded;
		Settings->EmbeddedTentaclePackages = WasRecorded;
	};

	// PreSave is public on UObject, and protected only on the actor.
	auto Save = [Tentacle](const ITargetPlatform* CookingFor)
	{
		FObjectSaveContextData Data;
		Data.TargetPlatform = CookingFor;
		FObjectPreSaveContext Context(Data);
		static_cast<UObject*>(Tentacle)->PreSave(Context);
	};

	AddExpectedError(TEXT("is being packaged without the core"), EAutomationExpectedErrorFlags::Contains, 1);
	Settings->bIncludeCoreInPairedBuilds = false;
	Settings->EmbeddedTentaclePackages.Reset();
	Tentacle->BuildMode = ETclTentacleMode::Embedded;
	Save(Platform);

	// None of these logs an error, which the expected count above holds.
	Save(nullptr);
	Tentacle->BuildMode = ETclTentacleMode::Paired;
	Save(Platform);
	Tentacle->BuildMode = ETclTentacleMode::Embedded;
	Settings->EmbeddedTentaclePackages = { TEXT("/Game/Maps/Arena") };
	Save(Platform);
	Settings->EmbeddedTentaclePackages.Reset();
	Settings->bIncludeCoreInPairedBuilds = true;
	Save(Platform);
	return true;
}

/**
 * The editor records the package an Embedded Tentacle is saved in as it changes,
 * on the next tick, and forgets it once the package holds none: what packages the
 * core with no setting turned on. A Tentacle in a test world, or anywhere
 * transient, is never recorded, and neither is a Blueprint compiler's copy.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclCoreInBuildsTrackingTest,
	"Tentacle.CoreInBuilds.TheEditorRecordsEmbeddedTentacles",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclCoreInBuildsTrackingTest::RunTest(const FString& Parameters)
{
	UTentacleProjectSettings* Settings = GetMutableDefault<UTentacleProjectSettings>();
	const TArray<FString> WasRecorded = Settings->EmbeddedTentaclePackages;
	int32 Saves = 0;
	Settings->SaveRecord = [&Saves](UTentacleProjectSettings&) { ++Saves; return true; };
	ON_SCOPE_EXIT
	{
		Settings->SaveRecord = nullptr;
		Settings->EmbeddedTentaclePackages = WasRecorded;
	};

	// Nothing on disk, but loaded, as a level is while it is open.
	const FString PackageName = FString::Printf(TEXT("/Game/TentacleTests/Record_%s"), *FGuid::NewGuid().ToString(EGuidFormats::Digits));
	UPackage* Package = CreatePackage(*PackageName);
	ATentacle* Tentacle = NewObject<ATentacle>(Package, TEXT("Tentacle"), RF_Public);
	ON_SCOPE_EXIT { Package->MarkAsGarbage(); };

	TestTrue(TEXT("a Tentacle saved in the project is tracked"), TclCoreInBuilds::IsTracked(*Tentacle));
	TestFalse(TEXT("a Paired one is not recorded"), TclCoreInBuilds::HoldsEmbeddedTentacle(*Package));

	Tentacle->BuildMode = ETclTentacleMode::Embedded;
	TestTrue(TEXT("an Embedded one is"), TclCoreInBuilds::HoldsEmbeddedTentacle(*Package));
	TclCoreInBuilds::NoteChanged(*Tentacle);
	TestFalse(TEXT("on the next tick, not mid-change"), Settings->EmbeddedTentaclePackages.Contains(PackageName));
	TclCoreInBuilds::RecordNoted();
	TestTrue(TEXT("the package is recorded"), Settings->EmbeddedTentaclePackages.Contains(PackageName));
	TestEqual(TEXT("and the record saved"), Saves, 1);

	TclCoreInBuilds::NoteChanged(*Tentacle);
	TclCoreInBuilds::RecordNoted();
	TestEqual(TEXT("an unchanged record is not saved again"), Saves, 1);

	Tentacle->BuildMode = ETclTentacleMode::Paired;
	TclCoreInBuilds::NoteChanged(*Tentacle);
	TclCoreInBuilds::RecordNoted();
	TestFalse(TEXT("set back to Paired, it is forgotten"), Settings->EmbeddedTentaclePackages.Contains(PackageName));
	TestEqual(TEXT("and the record saved again"), Saves, 2);

	TclTest::FWorld World;
	ATentacle* InTestWorld = World.Get()->SpawnActor<ATentacle>();
	if (TestNotNull(TEXT("a Tentacle in a test world"), InTestWorld))
	{
		InTestWorld->BuildMode = ETclTentacleMode::Embedded;
		TestFalse(TEXT("is not tracked"), TclCoreInBuilds::IsTracked(*InTestWorld));
	}
	TestFalse(TEXT("nor is one in the transient package"),
		TclCoreInBuilds::IsTracked(*NewObject<ATentacle>(GetTransientPackage())));

	const FString TempName = FString::Printf(TEXT("/Temp/TentacleTests/Untitled_%s"), *FGuid::NewGuid().ToString(EGuidFormats::Digits));
	UPackage* Unsaved = CreatePackage(*TempName);
	ON_SCOPE_EXIT { Unsaved->MarkAsGarbage(); };
	TestFalse(TEXT("nor one in a level never saved"), TclCoreInBuilds::IsTracked(*NewObject<ATentacle>(Unsaved, TEXT("Tentacle"))));

	// A recorded package that is neither loaded nor on disk.
	Settings->EmbeddedTentaclePackages.Add(TEXT("/Game/TentacleTests/LongGone"));
	TestTrue(TEXT("recording forgets a package that is gone"), Settings->RecordEmbeddedTentacles({}));
	TestFalse(TEXT("so it no longer packages the core"), Settings->EmbeddedTentaclePackages.Contains(TEXT("/Game/TentacleTests/LongGone")));
	return true;
}
#endif

/**
 * A packaged game without the core says why Embedded mode cannot run, for a
 * Tentacle set to Embedded at run time or by -tentacle-mode=embedded.
 */
IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclCoreInBuildsMissingLibraryTest,
	"Tentacle.CoreInBuilds.APackagedGameWithoutTheCore",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclCoreInBuildsMissingLibraryTest::RunTest(const FString& Parameters)
{
	const FString Path = TEXT("C:/Game/Tentacle/Binaries/ThirdParty/TentacleCore/Win64/tentacle_ffi.dll");

	const FString InEditor = FTclCoreLibrary::NotInstalledProblem(Path, false);
	TestTrue(TEXT("the editor names where the core goes"), InEditor.Contains(Path));
	TestTrue(TEXT("and how to install it"), InEditor.Contains(TEXT("just unreal::native")) || InEditor.Contains(TEXT("not installed")));

	const FString Packaged = FTclCoreLibrary::NotInstalledProblem(Path, true);
	TestTrue(TEXT("a packaged game says it was packaged without the core"), Packaged.Contains(TEXT("packaged without")));
	TestTrue(TEXT("and names the setting that keeps it in"), Packaged.Contains(TEXT("Include Core In Paired Builds")));
	return true;
}

#endif
