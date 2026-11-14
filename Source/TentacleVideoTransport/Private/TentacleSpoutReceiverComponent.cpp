// © 2025 Eldritch One. All rights reserved.

#include "TentacleSpoutReceiverComponent.h"
#include "SpoutAvailability.h"
#include "Async/Async.h"
#if TENTACLE_WITH_SPOUT
#include "SpoutReceiver.h"
#endif

// Without Spout (any platform but Windows) the receiver never makes an
// FSpoutReceiver: GetList is empty, Connect fails, and nothing ever ticks.

void
UTentacleSpoutReceiverComponent::BeginDestroy()
{
	// Stop the worker thread first so it can't fire TickThread on a component
	// that is being torn down (and so the thread isn't leaked).
	StopReceive();
	if (Receiver.IsValid())
		Receiver.Reset();
	Receiver = nullptr;
	Super::BeginDestroy();
}

void
UTentacleSpoutReceiverComponent::BeginPlay()
{
	Super::BeginPlay();
#if TENTACLE_WITH_SPOUT
	Receiver = MakeShared<FSpoutReceiver>();
#endif
}

TArray<FString>
UTentacleSpoutReceiverComponent::GetList() const
{
#if TENTACLE_WITH_SPOUT
	if (!Receiver.IsValid())
		return TArray<FString>();
	return Receiver->GetList();
#else
	TclSpout::WarnUnavailable();
	return TArray<FString>();
#endif
}

bool
UTentacleSpoutReceiverComponent::GetFirstSource(FString& Name) const
{
	auto List = GetList();
	const auto bSuccess = !List.IsEmpty();
	if (bSuccess)
		Name = List[0];
	return bSuccess;
}

void
UTentacleSpoutReceiverComponent::ChangeFrameRate(const double FrameRate)
{
	if (!TickProvider)
		return;
	TickProvider->SetFPS(FrameRate);
}

bool
UTentacleSpoutReceiverComponent::Connect(
	const FString Name,
	UTextureRenderTarget2D* Output,
	const double FrameRate
)
{
#if TENTACLE_WITH_SPOUT
	if (!IsValid(Output) || !Receiver.IsValid())
		return false;
	if (bIsReceiving)
		StopReceive();

	bIsReceiving = Receiver->Connect(Name, Output);

	if (bIsReceiving)
	{
		BoundTexture = Output;
		TickProvider = new FTickProvider(FrameRate);
		TickProvider->Tick.BindUObject(this, &UTentacleSpoutReceiverComponent::TickThread);
	}

	return bIsReceiving;
#else
	TclSpout::WarnUnavailable();
	return false;
#endif
}

void
UTentacleSpoutReceiverComponent::StopReceive()
{
	if (TickProvider)
		delete TickProvider;
	TickProvider = nullptr;
	bIsReceiving = false;
	BoundTexture = nullptr;
}

void
UTentacleSpoutReceiverComponent::TickThread()
{
#if TENTACLE_WITH_SPOUT
	// Runs on the FTickProvider worker thread. Receiving a frame can resize the
	// target render target (ResizeTarget / UpdateResourceImmediate), call
	// FlushRenderingCommands, and enqueue render commands — all game-thread-only
	// operations. Marshal there and drop this tick if the previous frame hasn't
	// finished yet.
	if (bFrameInFlight.AtomicSet(true))
		return;

	TWeakObjectPtr<UTentacleSpoutReceiverComponent> WeakThis(this);
	AsyncTask(ENamedThreads::GameThread, [WeakThis]()
	{
		UTentacleSpoutReceiverComponent* Self = WeakThis.Get();
		if (!Self)
			return;
		if (Self->Receiver.IsValid() && Self->bIsReceiving)
			Self->Receiver->ReceiveCurrentFrame();
		Self->bFrameInFlight = false;
	});
#endif
}
