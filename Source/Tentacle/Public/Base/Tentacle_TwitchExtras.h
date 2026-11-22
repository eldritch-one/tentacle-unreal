// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "Tentacle_TwitchExtras.generated.h"

// Deprecated in 1.3.0 (ELD-425) and removed in 1.4.0 (ELD-426). Every member
// keeps working unchanged until then, and carries the same message twice: as
// DeprecationMessage metadata, which warns a Blueprint that uses it, and as
// UE_DEPRECATED, which warns C++. UE_DEPRECATED's first argument is Tentacle's
// version, not the engine's. The class itself carries neither, because a
// deprecated UCLASS needs a UDEPRECATED_ rename that would break every graph
// holding one; the members are what a game touches.

/**
 * Deprecated: removed in 1.4.0. Twitch sends no raid-over event: keep your own
 * flag, set it in On Channel Raid on Tentacle's Twitch component and clear it
 * when your raid sequence ends.
 *
 * What Tentacle adds to Twitch: things Twitch itself does not have, kept apart
 * so that everything directly on the Twitch component is a Twitch event or call
 * you can look up in Twitch's own documentation. Reached as the Twitch
 * component's Extras.
 *
 * Today that is the incoming raid window. Twitch reports a raid on this channel
 * (On Channel Raid) but never reports it over, so Tentacle keeps a window open
 * from the raid until the game closes it.
 */
UCLASS(BlueprintType)
class TENTACLE_API UTentacle_TwitchExtras : public UObject
{
	GENERATED_BODY()

	DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnIncomingRaidEnded);

public:
	/**
	 * Deprecated: removed in 1.4.0. Twitch sends no raid-over event: keep your own
	 * flag, set it in On Channel Raid on Tentacle's Twitch component and clear it
	 * when your raid sequence ends.
	 *
	 * Fires when End Incoming Raid closes the incoming raid window. Twitch sends no
	 * event when a raid is over, so the game decides when it is.
	 */
	UE_DEPRECATED(1.3, "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in OnChannelRaid on Tentacle's Twitch component and clear it when your raid sequence ends.")
	UPROPERTY(BlueprintAssignable, Category="Tentacle|Twitch|Extras", meta=(DeprecatedProperty, DeprecationMessage="Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Tentacle's Twitch component and clear it when your raid sequence ends."))
	FOnIncomingRaidEnded OnIncomingRaidEnded;

	/**
	 * Deprecated: removed in 1.4.0. Twitch sends no raid-over event: keep your own
	 * flag, set it in On Channel Raid on Tentacle's Twitch component and clear it
	 * when your raid sequence ends.
	 *
	 * True from a raid on this channel (the Twitch component's On Channel Raid) until End Incoming Raid.
	 */
	UE_DEPRECATED(1.3, "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in OnChannelRaid on Tentacle's Twitch component and clear it when your raid sequence ends.")
	UPROPERTY(BlueprintReadOnly, Category="Tentacle|Twitch|Extras", meta=(DeprecatedProperty, DeprecationMessage="Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Tentacle's Twitch component and clear it when your raid sequence ends."))
	bool bIsIncomingRaidOngoing = false;

	/**
	 * Deprecated: removed in 1.4.0. Twitch sends no raid-over event: keep your own
	 * flag, set it in On Channel Raid on Tentacle's Twitch component and clear it
	 * when your raid sequence ends.
	 *
	 * Close the incoming raid window: Is Incoming Raid Ongoing goes false and On
	 * Incoming Raid Ended fires. Twitch sends no event when a raid is over, so the
	 * game decides when it is.
	 */
	UE_DEPRECATED(1.3, "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in OnChannelRaid on Tentacle's Twitch component and clear it when your raid sequence ends.")
	UFUNCTION(BlueprintCallable, Category="Tentacle|Twitch|Extras", meta=(DeprecatedFunction, DeprecationMessage="Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Tentacle's Twitch component and clear it when your raid sequence ends."))
	void EndIncomingRaid();

	/** Open the incoming raid window. Called by the Twitch component when a raid arrives. C++ only. */
	void BeginIncomingRaid();
};
