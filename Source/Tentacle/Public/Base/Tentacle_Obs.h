// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Dom/JsonObject.h"
#include "Tentacle_Obs.generated.h"

UCLASS()
class TENTACLE_API UTentacle_Obs : public UActorComponent
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, Category="Tentacle|OBS")
	void SetSourceFilterEnabled(const FString& SourceName, const FString& FilterName, bool bEnabled);

	/** Switch OBS to a scene by name. */
	UFUNCTION(BlueprintCallable, Category="Tentacle|OBS")
	void SetCurrentProgramScene(const FString& SceneName);

	/**
	 * Send any OBS WebSocket request by name, through the OBS connection
	 * Tentacle already holds. Fire and forget: OBS sends nothing back.
	 *
	 * @param RequestType     The request's name as the OBS WebSocket protocol
	 *                        spells it, for example SetInputMute.
	 * @param RequestDataJson The request's fields as a JSON object, for example
	 *                        {"inputName": "Mic", "inputMuted": true}. Leave it
	 *                        empty for a request that takes no fields. Anything
	 *                        that is not a JSON object is refused with a warning
	 *                        in the log and nothing is sent.
	 */
	UFUNCTION(BlueprintCallable, Category="Tentacle|OBS", meta=(DisplayName="Call"))
	void CallRequest(const FString& RequestType, const FString& RequestDataJson);

	/**
	 * Send any OBS WebSocket request by name, from C++. A null RequestData sends
	 * the request with no fields.
	 */
	void Call(const FString& RequestType, const TSharedPtr<FJsonObject>& RequestData);
};
