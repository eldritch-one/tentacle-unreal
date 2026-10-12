// © 2025 Eldritch One. All rights reserved.

#include "Utilities/TclEngineConnection.h"
#include "Utilities/TclCommon.h"
#include "Dom/JsonObject.h"
#include "IWebSocket.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "WebSocketsModule.h"

FTclEngineConnection::FTclEngineConnection()
{
}

FTclEngineConnection::~FTclEngineConnection()
{
	Stop();
}

void
FTclEngineConnection::Start(const FString& InUrl, const FTclEngineIdentity& InIdentity)
{
	FString Problem;
	if (!InIdentity.IsValid(Problem))
	{
		tclErrorF("Tentacle: not connecting, the session identity is invalid: %s", *Problem);
		return;
	}

	Stop();

	Url = InUrl;
	Identity = InIdentity;
	bStopping = false;
	bReportedUnreachable = false;
	Attempt = 0;

	Connect();
}

void
FTclEngineConnection::Stop()
{
	bStopping = true;
	ReleaseSocket();

	const bool bWasOpen = State == EState::Ready;
	State = EState::Idle;
	SessionId.Empty();

	if (bWasOpen)
	{
		tclInfo("Tentacle: disconnected from the sidecar");
		OnSessionClosed.ExecuteIfBound();
	}
}

void
FTclEngineConnection::Tick(float DeltaSeconds)
{
	if (State != EState::WaitingToReconnect)
		return;

	// The socket that dropped is released here, outside its own callbacks, so
	// the WebSockets module is never asked to destroy an object it is still
	// dispatching into.
	ReleaseSocket();

	if (FPlatformTime::Seconds() >= ReconnectAt)
		Connect();
}

bool
FTclEngineConnection::Send(const FString& JsonString)
{
	if (State != EState::Ready || !Socket.IsValid())
	{
		tclDebug("Tentacle: dropping a message, the session is not open");
		return false;
	}

	Socket->Send(JsonString);
	return true;
}

void
FTclEngineConnection::Connect()
{
	if (bStopping)
		return;

	ReleaseSocket();
	State = EState::Connecting;

	// The WebSockets module must be loaded before the first CreateWebSocket, and
	// loading it from here (rather than relying on a module dependency having
	// already done so) keeps the plugin usable from a commandlet or a test.
	FWebSocketsModule::Get();
	Socket = FWebSocketsModule::Get().CreateWebSocket(Url, TEXT("ws"));
	if (!Socket.IsValid())
	{
		tclErrorF("Tentacle: could not create a WebSocket for %s", *Url);
		ScheduleReconnect(TEXT("socket creation failed"));
		return;
	}

	// Weak bindings: a callback arriving after the owner released this object
	// finds nothing to call, instead of a dangling pointer.
	Socket->OnConnected().AddSP(this, &FTclEngineConnection::HandleConnected);
	Socket->OnConnectionError().AddSP(this, &FTclEngineConnection::HandleConnectionError);
	Socket->OnClosed().AddSP(this, &FTclEngineConnection::HandleClosed);
	Socket->OnMessage().AddSP(this, &FTclEngineConnection::HandleMessage);

	tclDebugF("Tentacle: connecting to %s (attempt %d)", *Url, Attempt + 1);
	Socket->Connect();
}

void
FTclEngineConnection::HandleConnected()
{
	if (State != EState::Connecting || !Socket.IsValid())
		return;

	// The server closes any socket whose first frame is not a valid hello, and
	// admits nothing before it, so the hello goes out before anything else.
	State = EState::Handshaking;
	Socket->Send(Identity.ToHelloMessage());
}

void
FTclEngineConnection::HandleConnectionError(const FString& Error)
{
	if (bStopping)
		return;

	// Tentacle not running is the ordinary case, so it is reported once per
	// outage rather than on every retry.
	if (!bReportedUnreachable)
	{
		bReportedUnreachable = true;
		tclWarnF("Tentacle: could not reach the sidecar at %s (%s). Is Tentacle running? Retrying in the background", *Url, *Error);
	}
	else
	{
		tclDebugF("Tentacle: still cannot reach the sidecar at %s (%s)", *Url, *Error);
	}

	ScheduleReconnect(TEXT("connection error"));
}

void
FTclEngineConnection::HandleClosed(int32 StatusCode, const FString& Reason, bool bWasClean)
{
	if (bStopping)
		return;

	if (State == EState::Handshaking)
	{
		// A close during the handshake is the server refusing the hello, which
		// only an invalid identity or a full session registry produces; say so
		// rather than retrying silently.
		tclWarnF("Tentacle: the sidecar closed the session during the handshake (%d %s)", StatusCode, *Reason);
	}
	else
	{
		tclInfoF("Tentacle: the connection closed (%d %s)", StatusCode, *Reason);
	}

	ScheduleReconnect(TEXT("closed"));
}

void
FTclEngineConnection::HandleMessage(const FString& Message)
{
	switch (State)
	{
	case EState::Handshaking:
		HandleWelcome(Message);
		return;

	case EState::Ready:
		OnMessageReceived.ExecuteIfBound(Message);
		return;

	default:
		tclDebug("Tentacle: ignoring a message received outside a session");
		return;
	}
}

void
FTclEngineConnection::HandleWelcome(const FString& Message)
{
	TSharedPtr<FJsonObject> Root;
	const auto Reader = TJsonReaderFactory<>::Create(Message);
	if (!FJsonSerializer::Deserialize(Reader, Root) || !Root.IsValid())
	{
		tclWarn("Tentacle: ignoring an unparseable frame while waiting for the welcome");
		return;
	}

	FString Type;
	if (!Root->TryGetStringField(TEXT("type"), Type) || Type != TEXT("Session_Welcome"))
	{
		tclWarnF("Tentacle: expected Session_Welcome, ignoring a '%s' frame", *Type);
		return;
	}

	const TSharedPtr<FJsonObject>* Data = nullptr;
	FString NewSessionId;
	if (!Root->TryGetObjectField(TEXT("data"), Data) || !(*Data)->TryGetStringField(TEXT("sessionId"), NewSessionId) || NewSessionId.IsEmpty())
	{
		tclWarn("Tentacle: the welcome carried no session id, ignoring it");
		return;
	}

	SessionId = NewSessionId;
	State = EState::Ready;
	Attempt = 0;
	bReportedUnreachable = false;

	tclInfoF("Tentacle: connected to %s (session %s)", *Url, *SessionId);
	OnSessionOpened.ExecuteIfBound(SessionId);
}

void
FTclEngineConnection::ScheduleReconnect(const FString& Why)
{
	if (bStopping)
		return;

	const bool bWasOpen = State == EState::Ready;
	State = EState::WaitingToReconnect;
	SessionId.Empty();

	Attempt += 1;
	const double Delay = ReconnectPolicy.DelayForAttempt(Attempt, FMath::FRand());
	ReconnectAt = FPlatformTime::Seconds() + Delay;
	tclDebugF("Tentacle: reconnecting in %.1fs (%s)", Delay, *Why);

	if (bWasOpen)
	{
		tclInfo("Tentacle: disconnected from the sidecar, reconnecting");
		OnSessionClosed.ExecuteIfBound();
	}
}

void
FTclEngineConnection::ReleaseSocket()
{
	if (!Socket.IsValid())
		return;

	// Clear before closing: Close() can fire OnClosed synchronously, and that
	// callback must not schedule a reconnect for a socket being discarded.
	Socket->OnConnected().Clear();
	Socket->OnConnectionError().Clear();
	Socket->OnClosed().Clear();
	Socket->OnMessage().Clear();

	if (Socket->IsConnected())
		Socket->Close();

	Socket.Reset();
}
