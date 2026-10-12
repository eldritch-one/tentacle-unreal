// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "TclBlueprintLibrary.generated.h"

class ATentacle;
class UTentacle_Stream;
class UTentacle_Obs;
class UTentacle_ViewerProperties;
class UTentacle_CustomEvents;
class UTentacle_CustomControls;
class UTentacle_Viewers;
class UTentacle_Bot;

/**
 * Blueprint function library for accessing Tentacle subsystems.
 */
UCLASS()
class TENTACLE_API UTclBlueprintLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintPure, Category="Tentacle", meta=(CompactNodeTitle="Tentacle", WorldContext="WorldContextObject", DefaultToSelf="WorldContextObject"))
	static ATentacle*
	GetTentacle(const UObject* WorldContextObject);

	UFUNCTION(BlueprintPure, Category="Tentacle", meta=(CompactNodeTitle="Tentacle Stream", WorldContext="WorldContextObject", DefaultToSelf="WorldContextObject"))
	static UTentacle_Stream*
	GetTentacleStream(const UObject* WorldContextObject);

	UFUNCTION(BlueprintPure, Category="Tentacle", meta=(CompactNodeTitle="Tentacle OBS", WorldContext="WorldContextObject", DefaultToSelf="WorldContextObject"))
	static UTentacle_Obs*
	GetTentacleObs(const UObject* WorldContextObject);

	UFUNCTION(BlueprintPure, Category="Tentacle", meta=(CompactNodeTitle="Tentacle Viewer Properties", WorldContext="WorldContextObject", DefaultToSelf="WorldContextObject"))
	static UTentacle_ViewerProperties*
	GetTentacleViewerProperties(const UObject* WorldContextObject);

	UFUNCTION(BlueprintPure, Category="Tentacle", meta=(CompactNodeTitle="Tentacle Custom Events", WorldContext="WorldContextObject", DefaultToSelf="WorldContextObject"))
	static UTentacle_CustomEvents*
	GetTentacleCustomEvents(const UObject* WorldContextObject);

	UFUNCTION(BlueprintPure, Category="Tentacle", meta=(CompactNodeTitle="Tentacle Custom Controls", WorldContext="WorldContextObject", DefaultToSelf="WorldContextObject"))
	static UTentacle_CustomControls*
	GetTentacleCustomControls(const UObject* WorldContextObject);

	/** The Tentacle actor's viewer cache, or null when the level has no Tentacle actor. */
	UFUNCTION(BlueprintPure, Category="Tentacle", meta=(CompactNodeTitle="Tentacle Viewers", WorldContext="WorldContextObject", DefaultToSelf="WorldContextObject"))
	static UTentacle_Viewers*
	GetTentacleViewers(const UObject* WorldContextObject);

	/** The Tentacle actor's chat bot, or null when the level has no Tentacle actor. */
	UFUNCTION(BlueprintPure, Category="Tentacle", meta=(CompactNodeTitle="Tentacle Bot", WorldContext="WorldContextObject", DefaultToSelf="WorldContextObject"))
	static UTentacle_Bot*
	GetTentacleBot(const UObject* WorldContextObject);
};
