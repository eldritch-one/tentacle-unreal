// © 2025 Eldritch One. All rights reserved.

#include "TentacleVideoTransport.h"
#include "SpoutAvailability.h"

#define LOCTEXT_NAMESPACE "FTentacleVideoTransportModule"

#if !TENTACLE_WITH_SPOUT
DEFINE_LOG_CATEGORY_STATIC(LogTentacleVideoTransport, Log, All);

void
TclSpout::WarnUnavailable()
{
	static bool bWarned = false;
	if (bWarned)
		return;
	bWarned = true;
	UE_LOG(LogTentacleVideoTransport, Warning, TEXT("Spout video is Windows-only, so Tentacle's Spout components do nothing on this platform."));
}
#endif

void
FTentacleVideoTransportModule::StartupModule() {}

void
FTentacleVideoTransportModule::ShutdownModule() {}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FTentacleVideoTransportModule, TentacleVideoTransport)
