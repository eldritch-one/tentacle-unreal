// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Sdk/TclStreamPlatform.h"
#include "Sdk/TclPlatformPermission.h"
#include "Tentacle_Connections.generated.h"

class FJsonObject;
class UTclPlatformConnection;
class UTclPlatformConnectionPrompt;
class UTclPlatformConnectionResult;
class UTclPlatformPermissionNeeded;
class UTclMsg_ServerToClient_ConnectionsStatus;
class UTclMsg_ServerToClient_ConnectionsPrompt;
class UTclMsg_ServerToClient_ConnectionsResult;
class UTclMsg_ServerToClient_ConnectionsPermissionNeeded;

// Unity's Tentacle_Connections, whose names this keeps; they follow the
// Connections_* messages. Only Tentacle embedded in the game answers them.

/**
 * Connecting the streaming platforms from the game, which signs the player in,
 * and each platform's connection as Tentacle reports it.
 *
 * This is for Tentacle embedded in the game (the Tentacle actor's Editor Mode
 * or Build Mode set to Embedded), where the game signs the player in itself.
 * The Tentacle app has its own sign-in, so with the app none of these are
 * answered.
 *
 * The Sign In node does all of signing in at once. For finer control, Connect
 * starts it: On Connect Prompt says what to show (open the page in a browser,
 * and show the code in case it asks), and On Connect Result how it ended. The
 * account stays signed in across runs until Disconnect.
 *
 * Has Permission says whether the account lets Tentacle do something, with
 * the app as with Tentacle embedded, and On Permission Needed fires when
 * Tentacle refused a request because it doesn't.
 */
UCLASS()
class TENTACLE_API UTentacle_Connections : public UActorComponent
{
	GENERATED_BODY()

	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnConnectionChanged, const UTclPlatformConnection*, Connection);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnConnectPrompt, const UTclPlatformConnectionPrompt*, Prompt);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnConnectResult, const UTclPlatformConnectionResult*, Result);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPermissionNeeded, const UTclPlatformPermissionNeeded*, PermissionNeeded);

public:
	/**
	 * Fires when a platform's connection changes, and once for each platform as
	 * a session opens. Get Connection already returns the new connection when
	 * it fires.
	 */
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Connections")
	FOnConnectionChanged OnConnectionChanged;

	/**
	 * Fires when connecting needs the player: open the prompt's Url in a
	 * browser, and show its User Code (when there is one) in case the page asks
	 * for it.
	 */
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Connections")
	FOnConnectPrompt OnConnectPrompt;

	/** Fires when connecting ends: connected, denied, expired, cancelled, or failed. */
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Connections")
	FOnConnectResult OnConnectResult;

	/**
	 * Fires when Tentacle refused a request, or a chat message, because the
	 * account has not allowed a permission it needs. Offer the player to sign in
	 * again with one of its Permissions turned on. Each one is also logged as an
	 * error.
	 */
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Connections")
	FOnPermissionNeeded OnPermissionNeeded;

	/** A platform's connection as Tentacle last reported it, or null before it has reported one. */
	UFUNCTION(BlueprintPure, Category="Tentacle|Connections")
	UTclPlatformConnection* GetConnection(ETclStreamPlatform Platform, bool& Found) const;

	/**
	 * Whether the account signed in to Platform lets Tentacle do what Permission
	 * covers, as Tentacle last reported. False with no account.
	 */
	UFUNCTION(BlueprintPure, Category="Tentacle|Connections")
	bool HasPermission(ETclStreamPlatform Platform, ETclPlatformPermission Permission) const;

	/**
	 * Start connecting Platform, which signs the player in, replacing any
	 * attempt already in progress. On Connect Prompt follows with what to show
	 * them.
	 *
	 * Permissions is what to ask for besides what the game requires, such as the
	 * features the player turned on in the game's own settings. Empty asks for
	 * everything the player has not turned off; to ask for only what the game
	 * requires, name Chat.
	 */
	UFUNCTION(BlueprintCallable, Category="Tentacle|Connections", meta=(AutoCreateRefTerm="Permissions"))
	void Connect(ETclStreamPlatform Platform, const TArray<ETclPlatformPermission>& Permissions);

	// C++ callers from before Connect took permissions.
	/** Start connecting Platform, asking for everything the player has not turned off. */
	void Connect(ETclStreamPlatform Platform) { Connect(Platform, TArray<ETclPlatformPermission>()); }

	/**
	 * Turn Permissions off for the account signed in to Platform without signing
	 * in again, such as ones the player said no to after an update of the game
	 * asked for more. The next sign-in leaves them out.
	 */
	UFUNCTION(BlueprintCallable, Category="Tentacle|Connections")
	void DeclinePermissions(ETclStreamPlatform Platform, const TArray<ETclPlatformPermission>& Permissions);

	/** Abandon the connection attempt in progress on Platform. */
	UFUNCTION(BlueprintCallable, Category="Tentacle|Connections")
	void CancelConnect(ETclStreamPlatform Platform);

	/**
	 * Disconnect Platform, signing its account out and forgetting it. On
	 * Connection Changed follows, with the platform's Status Disconnected and no
	 * Account. Called before Tentacle has connected, it waits for the session to
	 * open, unless Connect asks for the platform first. Once the game is shutting
	 * down Tentacle has stopped, so call it before the game quits.
	 */
	UFUNCTION(BlueprintCallable, Category="Tentacle|Connections")
	void Disconnect(ETclStreamPlatform Platform);

	/** Send every Disconnect the game asked for before this session opened; the actor calls it as one opens. */
	void SendHeldDisconnects();

	/** Give up every Disconnect still held, saying why, as the game moves to Paired mode or the actor ends play. */
	void DropHeldDisconnects(const TCHAR* Why);

	void HandleMsg_Status(UTclMsg_ServerToClient_ConnectionsStatus* Msg);
	void HandleMsg_Prompt(UTclMsg_ServerToClient_ConnectionsPrompt* Msg);
	void HandleMsg_Result(UTclMsg_ServerToClient_ConnectionsResult* Msg);
	void HandleMsg_PermissionNeeded(UTclMsg_ServerToClient_ConnectionsPermissionNeeded* Msg);

	/**
	 * Whether a Connections_* message (its whole JSON) is about a platform this version
	 * knows. A newer Tentacle reports platforms this version predates, and reading one as
	 * the enum's first value would file its connection, sign-in, or refusal under Twitch,
	 * so the message is ignored instead, and the platform logged once.
	 */
	bool IsForKnownPlatform(const TSharedPtr<FJsonObject>& MsgJson);

private:
	/** The platforms a message was ignored for, so each is logged once. */
	TSet<FString> UnknownPlatformsLogged;

	/**
	 * The platforms the game asked to sign out of before a session opened, which
	 * the next session hears, so the player is not quietly left signed in. Only
	 * with Tentacle embedded in the game: the app's session belongs to the
	 * streamer, and a held Disconnect would sign them out of the app whenever it
	 * next came up.
	 */
	TSet<ETclStreamPlatform> HeldDisconnects;

	/** Each platform's connection as last reported. */
	UPROPERTY()
	TMap<ETclStreamPlatform, UTclPlatformConnection*> Connections;

	/** Send one Connections_* message naming Platform, and Permissions when there are any. */
	void SendFor(const TCHAR* MessageType, ETclStreamPlatform Platform, const TArray<ETclPlatformPermission>& Permissions = TArray<ETclPlatformPermission>());

	/** What a refused request is logged as: what needed which permissions, by the names the Tentacle app shows, and what to do about it. */
	static FString PermissionNeededMessage(const UTclPlatformPermissionNeeded* Needed);

	/**
	 * Warns in the log, once each, about every bound event that Twitch's Connection won't
	 * let fire, because its account has allowed none of the permissions the event needs.
	 * Warned afresh once the account allows something else.
	 */
	void WarnAboutQuietEvents(const UTclPlatformConnection* Connection);

	/** Whether Owner's delegate named Event has anything bound. */
	static bool IsBound(const UObject* Owner, const TCHAR* Event);

	/** Names, each in quotes, joined as the Tentacle app joins them: "A", "A" or "B", "A", "B", or "C". */
	static FString QuotedNames(const TArray<FString>& Names);

	/** What a quiet event is logged as, its permissions named as the Tentacle app names them. */
	static FString QuietEventMessage(const FString& Where, bool bCrossPlatform, const TArray<FString>& Names);

	/** The events already warned about while Twitch's account allows QuietEventsAllowed. */
	TSet<FString> QuietEventsWarned;
	FString QuietEventsAllowed;
};
