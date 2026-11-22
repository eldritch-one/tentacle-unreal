// © 2025 Eldritch One. All rights reserved.

#include "Utilities/TclDataStatus.h"
#include "Dom/JsonObject.h"

// ELD-451. The welcome's dataStatus, as the core writes it (DataStatus in
// crates/tentacle-core/src/data_status.rs): state "saved" or "temporary",
// reason "newerVersion", "openFailed", "inUse", or "noDataFolder", and an
// optional dataFolder and detail. InUse only happens in a browser core, but a
// plugin reads every value the core can send.

FTclDataStatus
FTclDataStatus::FromJson(const TSharedPtr<FJsonObject>& Json)
{
	FTclDataStatus Status;
	if (!Json.IsValid())
		return Status;

	FString State;
	Json->TryGetStringField(TEXT("state"), State);
	if (State != TEXT("saved") && State != TEXT("temporary"))
		return Status;

	Json->TryGetStringField(TEXT("dataFolder"), Status.DataFolder);
	Json->TryGetStringField(TEXT("detail"), Status.Detail);
	if (State == TEXT("saved"))
	{
		Status.State = ETclDataState::Saved;
		return Status;
	}

	FString Reason;
	Json->TryGetStringField(TEXT("reason"), Reason);
	Status.State = ETclDataState::Temporary;
	if (Reason == TEXT("newerVersion"))
		Status.Reason = ETclDataTemporaryReason::NewerVersion;
	else if (Reason == TEXT("inUse"))
		Status.Reason = ETclDataTemporaryReason::InUse;
	else if (Reason == TEXT("noDataFolder"))
		Status.Reason = ETclDataTemporaryReason::NoDataFolder;
	else
		// A reason a newer core sends that this plugin doesn't know is still
		// data that couldn't be used.
		Status.Reason = ETclDataTemporaryReason::OpenFailed;
	Status.Message = TemporaryMessage(Status.Reason, Status.DataFolder, Status.Detail);
	return Status;
}

FString
FTclDataStatus::TemporaryMessage(ETclDataTemporaryReason Reason, const FString& DataFolder, const FString& Detail)
{
	const FString Data = DataFolder.IsEmpty() ? FString(TEXT("Tentacle's data")) : FString::Printf(TEXT("Tentacle's data in %s"), *DataFolder);
	switch (Reason)
	{
	case ETclDataTemporaryReason::NewerVersion:
		return Data + TEXT(" was last used by a newer version of Tentacle, so this version can't use it, and nothing will be saved this session. Update Tentacle, or move or restore the data folder.");
	case ETclDataTemporaryReason::InUse:
		return Data + TEXT(" is in use by another page, so nothing will be saved this session. Close the other page, then start again.");
	case ETclDataTemporaryReason::NoDataFolder:
		return TEXT("Tentacle has no data folder, so nothing will be saved this session.");
	default:
	{
		const FString Why = Detail.IsEmpty() ? FString() : FString::Printf(TEXT(" (%s)"), *Detail);
		return Data + TEXT(" couldn't be opened") + Why + TEXT(", so nothing will be saved this session. Check the data folder, or move or restore it.");
	}
	}
}

bool
FTclDataStatus::operator==(const FTclDataStatus& Other) const
{
	return State == Other.State && Reason == Other.Reason && DataFolder == Other.DataFolder && Detail == Other.Detail;
}
