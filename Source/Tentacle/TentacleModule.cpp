// © 2024 Eldritch One. All rights reserved.

#include "TentacleModule.h"

DEFINE_LOG_CATEGORY(LogTentacle)

void FTentacleModule::StartupModule()
{
	UE_LOG(LogTentacle, Log, TEXT("StartupModule"));
}

void FTentacleModule::ShutdownModule()
{
	UE_LOG(LogTentacle, Log, TEXT("ShutdownModule"));
}

IMPLEMENT_MODULE(FTentacleModule, Tentacle)
