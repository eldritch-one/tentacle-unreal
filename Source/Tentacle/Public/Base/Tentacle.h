// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Utilities/TclConnectionStatus.h"
#include "Utilities/TclEngineConnection.h"
#include "Utilities/TclSidecarEndpoints.h"
#include "Base/TclViewer.h"
#include "Tentacle.generated.h"

class UTentacle_Stream;
class UTentacle_Obs;
class UTentacle_ViewerProperties;
class UTentacle_CustomEvents;
class UTentacle_CustomControls;
class UTentacle_Viewers;
class UTentacle_Bot;
class UTclSettings;
class UTentacleHttpClient;

/**
 * Core Tentacle actor. Owns all subsystem components, manages viewer state,
 * holds the connection to the Tentacle app, and routes messages.
 *
 * Tentacle hosts the engine WebSocket listener and this actor dials in, so
 * several games (an editor PIE session next to a packaged build) can be
 * connected at once and the game never opens a listening socket.
 */
UCLASS()
class TENTACLE_API ATentacle : public AActor
{
	GENERATED_BODY()

	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnViewerAdded, const UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnConnectionStatusChanged, ETclConnectionStatus, ConnectionStatus);
	DECLARE_MULTICAST_DELEGATE_OneParam(FOnSendMsg, const FString& /*JsonString*/);

public:
	ATentacle();

	// --- Delegates ---

	/**
	 * Fires once per viewer, the first time Tentacle tells this session about
	 * them; never when a known viewer's data is refreshed. The Viewers
	 * component's On Viewer Added fires right after this one.
	 */
	UPROPERTY(BlueprintAssignable, Category="Tentacle")
	FOnViewerAdded
	OnViewerAdded;

	UPROPERTY(BlueprintAssignable, Category="Tentacle")
	FOnConnectionStatusChanged
	OnConnectionStatusChanged;

	/**
	 * Fires with every message this actor hands to Tentacle, as it is handed
	 * over and whether or not a session is open to carry it. C++ only; for
	 * logging or inspecting what a game sends.
	 */
	FOnSendMsg OnSendMsg;

	// --- Subsystem components ---

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Tentacle")
	UTentacle_Stream* Stream;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Tentacle")
	UTentacle_Obs* Obs;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Tentacle")
	UTentacle_ViewerProperties* ViewerProperties;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Tentacle")
	UTentacle_CustomEvents* CustomEvents;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Tentacle")
	UTentacle_CustomControls* CustomControls;

	/**
	 * The viewer cache: every viewer Tentacle has told this session about, one
	 * object per viewer for the whole session.
	 */
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Tentacle")
	UTentacle_Viewers* Viewers;

	/** Tentacle's chat bot as the streamer configured it, with every command it answers, kept current. */
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Tentacle")
	UTentacle_Bot* Bot;

	// --- Settings & HTTP ---

	UPROPERTY()
	UTclSettings* Settings;

	UPROPERTY()
	UTentacleHttpClient* HttpClient;

	// --- Session ---

	/**
	 * Connect as soon as the actor begins play. Turn it off to call Connect()
	 * yourself - for a game that only wants Tentacle during a particular mode.
	 */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Tentacle")
	bool bAutoConnect = true;

	/**
	 * Name shown for this game in Tentacle's engine list. Empty means the
	 * project name, with "(Editor)" appended when running inside the editor.
	 */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Tentacle")
	FString SessionLabel;

	/**
	 * Tentacle data folder to read the sidecar discovery file from, for running
	 * against an isolated dev instance. Empty means Tentacle's default folder
	 * (the Tentacle folder under %APPDATA% on Windows).
	 */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Tentacle", AdvancedDisplay)
	FString DataDirectoryOverride;

	/** The id Tentacle assigned to this session. Empty while disconnected. */
	UPROPERTY(BlueprintReadOnly, Category="Tentacle")
	FString SessionId;

	// --- State ---

	UPROPERTY(BlueprintReadOnly, Category="Tentacle")
	ETclConnectionStatus ConnectionStatus = ETclConnectionStatus::Disconnected;

	UPROPERTY(BlueprintReadOnly, Category="Tentacle")
	bool bIsReady = false;

	/** True while a session with Tentacle is open: the same as Connection Status being Connected. */
	UFUNCTION(BlueprintPure, Category="Tentacle")
	bool
	IsConnected() const;

	// --- Viewer Management ---
	//
	// The viewer cache itself lives on the Viewers component. These stay on the
	// actor because graphs have always found them here; each one does exactly
	// what the component's member of the same name does.

	/**
	 * Upsert a viewer from JSON data. Creates or updates the viewer.
	 * Returns the viewer (or nullptr if viewer data is invalid).
	 */
	UTclViewer*
	UpsertViewer(const TSharedPtr<FJsonObject>& ViewerJson);

	/**
	 * Upsert a viewer from already-parsed data. Creates or updates the viewer.
	 * Preferred over the JSON overload when parsed data is already available (preserves platform info).
	 */
	UTclViewer*
	UpsertViewer(UTclViewerData* ViewerData);

	/** Find a viewer by ID. The same as Find Viewer By Id on the Viewers component. */
	UFUNCTION(BlueprintPure, Category="Tentacle")
	UTclViewer*
	FindViewerById(const FString& ViewerId, bool& Found) const;

	/** Destroy a viewer. The same as Destroy Viewer on the Viewers component. */
	UFUNCTION(BlueprintCallable, Category="Tentacle")
	void
	DestroyViewer(const FString& ViewerId);

	/** Destroy all viewers. The same as Destroy All Viewers on the Viewers component. */
	UFUNCTION(BlueprintCallable, Category="Tentacle")
	void
	DestroyAllViewers();

	/**
	 * Re-run the property merge over every cached viewer using its last parsed
	 * data. Called when the viewer-property registry (collections + definitions)
	 * loads or refreshes, so viewers seen before the registry was cached resolve
	 * their property names/types. Idempotent and reconciliation-safe.
	 */
	void
	RemergeAllViewerProperties();

	/**
	 * Revert every cached viewer's property entries in the given collection to
	 * the definition defaults (see UTclViewer::ResetPropertiesToDefaultsForCollection).
	 * Called after a successful server-side collection reset so gameplay state
	 * reflects it immediately instead of waiting for each viewer's next snapshot.
	 */
	void
	ResetAllViewerPropertiesToDefaults(const FString& CollectionId);

	/**
	 * Revert every cached viewer's property entry for the given definition to
	 * the definition default (see UTclViewer::ResetPropertyToDefaultForDefinition).
	 * Called after a successful server-side definition reset so gameplay state
	 * reflects it immediately instead of waiting for each viewer's next snapshot.
	 */
	void
	ResetAllViewerPropertiesToDefaultForDefinition(const FString& DefinitionId);

	// --- Connection ---

	/**
	 * Start connecting, and keep retrying until Disconnect(). Idempotent, so a
	 * game that is unsure whether it already connected can just call it.
	 */
	UFUNCTION(BlueprintCallable, Category="Tentacle")
	void
	Connect();

	/** Close the session and stop retrying. Safe to call while disconnected. */
	UFUNCTION(BlueprintCallable, Category="Tentacle")
	void
	Disconnect();

	/**
	 * Send a JSON message to Tentacle. Dropped while the session is not open;
	 * Tentacle asks for the custom controls again once it is.
	 */
	void
	SendMsg(const FString& JsonString);

	/** The endpoints this actor resolved at BeginPlay (discovery file or defaults). */
	const FTclSidecarEndpoints&
	GetEndpoints() const { return Endpoints; }

	/** The connection to Tentacle; null before BeginPlay and after EndPlay. */
	TSharedPtr<FTclEngineConnection>
	GetConnection() const { return Connection; }

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

private:
	FTclSidecarEndpoints Endpoints;
	TSharedPtr<FTclEngineConnection> Connection;

	void SetConnectionStatus(ETclConnectionStatus NewStatus);
	void HandleWebSocketMessage(const FString& JsonMessage);
	void HandleMsg(const TSharedPtr<FJsonObject>& MsgJson);

	void InitializeSubsystems();
	void PostInitializeSubsystems();
	void StartEngineConnection();

	/** Who this process says it is in the hello handshake. */
	FTclEngineIdentity BuildIdentity() const;
};
