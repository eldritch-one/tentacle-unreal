// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "TclDataStatus.generated.h"

class FJsonObject;

/** Whether what Tentacle keeps (sign-ins, viewers, and their values) outlasts this run. */
UENUM(BlueprintType)
enum class ETclDataState : uint8
{
	/**
	 * Tentacle hasn't said: no session has opened yet, or this version of
	 * Tentacle doesn't report it. Never means the data is temporary.
	 */
	NotReported,

	/** Saved in the data folder, so it outlasts this run. */
	Saved,

	/** Kept in memory only: Tentacle works, but nothing it keeps is saved this session. */
	Temporary,
};

/** Why what Tentacle keeps is temporary. */
UENUM(BlueprintType)
enum class ETclDataTemporaryReason : uint8
{
	/** The data isn't temporary. */
	None,

	/** A newer version of Tentacle last used the data, so this version left it as it was. */
	NewerVersion,

	/** The data couldn't be opened. Detail says why. */
	OpenFailed,

	/** Something else is using the data. */
	InUse,

	/** Tentacle was started without a data folder. */
	NoDataFolder,
};

/**
 * Whether what Tentacle keeps outlasts this run, and why not when it doesn't.
 * When Tentacle can't use its data (a newer version of Tentacle last used it,
 * or it couldn't be opened), it still runs, but nothing it keeps is saved this
 * session.
 */
USTRUCT(BlueprintType)
struct TENTACLE_API FTclDataStatus
{
	GENERATED_BODY()

	/** Whether what Tentacle keeps is saved. */
	UPROPERTY(BlueprintReadOnly, Category="Tentacle")
	ETclDataState State = ETclDataState::NotReported;

	/** Why it is temporary, or None. */
	UPROPERTY(BlueprintReadOnly, Category="Tentacle")
	ETclDataTemporaryReason Reason = ETclDataTemporaryReason::None;

	/** The folder Tentacle keeps its data in; empty when it has none. */
	UPROPERTY(BlueprintReadOnly, Category="Tentacle")
	FString DataFolder;

	/** What went wrong when the data couldn't be used; empty otherwise. */
	UPROPERTY(BlueprintReadOnly, Category="Tentacle")
	FString Detail;

	/**
	 * The sentence Tentacle writes to the log for a temporary status, such as
	 * "Tentacle's data in C:/Games/Tentacle was last used by a newer version of
	 * Tentacle, ...", to show players if you like; empty when the data is saved
	 * or not reported.
	 */
	UPROPERTY(BlueprintReadOnly, Category="Tentacle")
	FString Message;

	/** Whether nothing Tentacle keeps will be saved this session. */
	bool
	IsTemporary() const { return State == ETclDataState::Temporary; }

	/**
	 * Reads the dataStatus a Session_Welcome carries. A missing one, as from a
	 * Tentacle that doesn't report it, is NotReported, never Temporary.
	 */
	static FTclDataStatus
	FromJson(const TSharedPtr<FJsonObject>& Json);

	// Word for word the Tentacle core's own sentence, and every plugin's
	// (.docs/PLUGIN-INTERFACE.md, Embedded mode).
	/** The sentence Tentacle writes to the log for a temporary status. */
	static FString
	TemporaryMessage(ETclDataTemporaryReason Reason, const FString& DataFolder, const FString& Detail);

	/** Whether two statuses say the same: State, Reason, DataFolder, and Detail. */
	bool
	operator==(const FTclDataStatus& Other) const;

	bool
	operator!=(const FTclDataStatus& Other) const { return !(*this == Other); }
};
