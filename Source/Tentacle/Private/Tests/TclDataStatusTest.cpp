// © 2025 Eldritch One. All rights reserved.

#include "Misc/AutomationTest.h"

#if WITH_DEV_AUTOMATION_TESTS

#include "TclTestDoubles.h"
#include "TclTestSupport.h"
#include "Utilities/TclDataStatus.h"
#include "UObject/StrongObjectPtr.h"

/**
 * ELD-451: whether what Tentacle keeps outlasts this run. The core says so in
 * every Session_Welcome as dataStatus; a welcome without it is a Tentacle that
 * doesn't report it, never temporary data.
 */
namespace TclDataStatusTest
{
	/** The dataStatus a welcome carries, read as the connection reads it; an empty string is a welcome without one. */
	FTclDataStatus Read(const FString& Json)
	{
		if (Json.IsEmpty())
			return FTclDataStatus::FromJson(nullptr);
		TSharedPtr<FJsonObject> Object;
		FJsonSerializer::Deserialize(TJsonReaderFactory<>::Create(Json), Object);
		return FTclDataStatus::FromJson(Object);
	}

	const TCHAR* const NewerSentence = TEXT(
		"Tentacle's data in C:/Game/Tentacle was last used by a newer version of Tentacle, so this version can't use it, "
		"and nothing will be saved this session. Update Tentacle, or move or restore the data folder.");

	const TCHAR* const OpenFailedSentence = TEXT(
		"Tentacle's data in C:/Game/Tentacle couldn't be opened (file is not a database), so nothing will be saved this session. "
		"Check the data folder, or move or restore it.");
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclDataStatusReadTest,
	"Tentacle.DataStatus.ReadsWhatTheWelcomeSays",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclDataStatusReadTest::RunTest(const FString& Parameters)
{
	using namespace TclDataStatusTest;

	const FTclDataStatus Saved = Read(TEXT("{\"state\":\"saved\",\"dataFolder\":\"C:/Game/Tentacle\"}"));
	TestEqual(TEXT("saved"), Saved.State, ETclDataState::Saved);
	TestEqual(TEXT("saved: no reason"), Saved.Reason, ETclDataTemporaryReason::None);
	TestEqual(TEXT("saved: its folder"), Saved.DataFolder, FString(TEXT("C:/Game/Tentacle")));
	TestTrue(TEXT("saved: no sentence"), Saved.Message.IsEmpty());
	TestFalse(TEXT("saved: not temporary"), Saved.IsTemporary());

	const FTclDataStatus Newer = Read(TEXT(
		"{\"state\":\"temporary\",\"reason\":\"newerVersion\",\"dataFolder\":\"C:/Game/Tentacle\",\"detail\":\"a newer version of Tentacle has updated it\"}"));
	TestTrue(TEXT("newer: temporary"), Newer.IsTemporary());
	TestEqual(TEXT("newer: its reason"), Newer.Reason, ETclDataTemporaryReason::NewerVersion);
	TestEqual(TEXT("newer: its detail"), Newer.Detail, FString(TEXT("a newer version of Tentacle has updated it")));
	TestEqual(TEXT("newer: the core's sentence"), Newer.Message, FString(NewerSentence));

	const FTclDataStatus OpenFailed = Read(TEXT(
		"{\"state\":\"temporary\",\"reason\":\"openFailed\",\"dataFolder\":\"C:/Game/Tentacle\",\"detail\":\"file is not a database\"}"));
	TestEqual(TEXT("open failed: its reason"), OpenFailed.Reason, ETclDataTemporaryReason::OpenFailed);
	TestEqual(TEXT("open failed: the core's sentence, with why"), OpenFailed.Message, FString(OpenFailedSentence));

	const FTclDataStatus Absent = Read(FString());
	TestEqual(TEXT("absent: not reported"), Absent.State, ETclDataState::NotReported);
	TestFalse(TEXT("absent: never temporary"), Absent.IsTemporary());
	TestTrue(TEXT("absent: the default status"), Absent == FTclDataStatus());

	const FTclDataStatus NoFolder = Read(TEXT("{\"state\":\"temporary\",\"reason\":\"noDataFolder\"}"));
	TestEqual(TEXT("no folder: its reason"), NoFolder.Reason, ETclDataTemporaryReason::NoDataFolder);
	TestEqual(TEXT("no folder: its sentence"), NoFolder.Message, FString(TEXT("Tentacle has no data folder, so nothing will be saved this session.")));

	TestEqual(TEXT("in use: its reason"), Read(TEXT("{\"state\":\"temporary\",\"reason\":\"inUse\"}")).Reason, ETclDataTemporaryReason::InUse);
	TestEqual(TEXT("a reason this version doesn't know: couldn't be opened"),
		Read(TEXT("{\"state\":\"temporary\",\"reason\":\"cosmicRays\"}")).Reason, ETclDataTemporaryReason::OpenFailed);
	TestEqual(TEXT("a state this version doesn't know: not reported"),
		Read(TEXT("{\"state\":\"archived\"}")).State, ETclDataState::NotReported);
	TestEqual(TEXT("no folder or detail: the plain sentence"),
		Read(TEXT("{\"state\":\"temporary\",\"reason\":\"openFailed\"}")).Message,
		FString(TEXT("Tentacle's data couldn't be opened, so nothing will be saved this session. Check the data folder, or move or restore it.")));

	return true;
}

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
	FTclDataStatusActorTest,
	"Tentacle.DataStatus.ActorKeepsItAndSaysWhenItChanges",
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FTclDataStatusActorTest::RunTest(const FString& Parameters)
{
	using namespace TclDataStatusTest;

	TclTest::FWorld World;
	if (!TestNotNull(TEXT("test world"), World.Get())) return false;
	ATentacle* Tentacle = TclTest::SpawnTentacle(World.Get(), ETclTentacleMode::Embedded);
	TStrongObjectPtr<UTclTestRecorder> Recorder(NewObject<UTclTestRecorder>(GetTransientPackage()));
	Tentacle->OnDataStatusChanged.AddDynamic(Recorder.Get(), &UTclTestRecorder::OnDataStatusChanged);

	TestEqual(TEXT("not reported before a session"), Tentacle->GetDataStatus().State, ETclDataState::NotReported);
	TestFalse(TEXT("and not temporary"), Tentacle->IsDataTemporary());

	// A welcome from a Tentacle that doesn't report it changes nothing.
	Tentacle->ApplyDataStatus(Read(FString()));
	TestEqual(TEXT("absent: nothing fired"), Recorder->Count(TEXT("OnDataStatusChanged")), 0);

	Tentacle->ApplyDataStatus(Read(TEXT("{\"state\":\"saved\",\"dataFolder\":\"C:/Game/Tentacle\"}")));
	TestEqual(TEXT("saved: kept"), Tentacle->GetDataStatus().State, ETclDataState::Saved);
	TestFalse(TEXT("saved: not temporary"), Tentacle->IsDataTemporary());
	TestEqual(TEXT("saved: fired once"), Recorder->Count(TEXT("OnDataStatusChanged")), 1);

	// The same again, as every reconnect's welcome says it, fires nothing.
	Tentacle->ApplyDataStatus(Read(TEXT("{\"state\":\"saved\",\"dataFolder\":\"C:/Game/Tentacle\"}")));
	TestEqual(TEXT("the same: nothing fired"), Recorder->Count(TEXT("OnDataStatusChanged")), 1);

	AddExpectedError(TEXT("was last used by a newer version of Tentacle"), EAutomationExpectedErrorFlags::Contains, 1);
	Tentacle->ApplyDataStatus(Read(TEXT(
		"{\"state\":\"temporary\",\"reason\":\"newerVersion\",\"dataFolder\":\"C:/Game/Tentacle\",\"detail\":\"newer\"}")));
	TestTrue(TEXT("newer: temporary"), Tentacle->IsDataTemporary());
	TestEqual(TEXT("newer: its sentence"), Tentacle->GetDataStatus().Message, FString(NewerSentence));
	TestEqual(TEXT("newer: fired"), Recorder->Count(TEXT("OnDataStatusChanged")), 2);
	TestEqual(TEXT("with the status"), Recorder->Calls.Last().Detail,
		FString(TEXT("ETclDataState::Temporary|ETclDataTemporaryReason::NewerVersion|C:/Game/Tentacle")));

	// The pattern is a regular expression, so it stops short of the parentheses.
	AddExpectedError(TEXT("couldn't be opened"), EAutomationExpectedErrorFlags::Contains, 1);
	Tentacle->ApplyDataStatus(Read(TEXT(
		"{\"state\":\"temporary\",\"reason\":\"openFailed\",\"dataFolder\":\"C:/Game/Tentacle\",\"detail\":\"file is not a database\"}")));
	TestEqual(TEXT("open failed: its reason"), Tentacle->GetDataStatus().Reason, ETclDataTemporaryReason::OpenFailed);

	// A core started without a data folder on purpose is only an info line,
	// which no expected warning covers.
	Tentacle->ApplyDataStatus(Read(TEXT("{\"state\":\"temporary\",\"reason\":\"noDataFolder\"}")));
	TestEqual(TEXT("no folder: its reason"), Tentacle->GetDataStatus().Reason, ETclDataTemporaryReason::NoDataFolder);

	// Back to a Tentacle that doesn't say.
	Tentacle->ApplyDataStatus(Read(FString()));
	TestEqual(TEXT("absent again: not reported"), Tentacle->GetDataStatus().State, ETclDataState::NotReported);
	TestFalse(TEXT("absent again: not temporary"), Tentacle->IsDataTemporary());
	TestEqual(TEXT("every change fired"), Recorder->Count(TEXT("OnDataStatusChanged")), 5);
	return true;
}

#endif
