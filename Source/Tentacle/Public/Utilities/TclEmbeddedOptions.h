// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "Base/TclPermissionPolicy.h"

// Unity's TentacleEmbeddedOptions, and the core's CoreConfig, field for field.

/**
 * How Tentacle embedded in the game starts. The Tentacle actor builds one from
 * its Embedded settings; C++ only.
 */
struct TENTACLE_API FTclEmbeddedOptions
{
	/**
	 * The folder Tentacle keeps its database and the player's signed-in
	 * accounts in. Empty keeps nothing between runs, so the player signs in
	 * again every time.
	 */
	FString DataDirectory;

	/** The client ID of your own Twitch app to sign in with; empty uses Tentacle's. */
	FString TwitchClientId;

	/**
	 * The client ID of your own Kick app to sign in with, set with
	 * KickSignInServerUrl; empty uses Tentacle's.
	 */
	FString KickClientId;

	/**
	 * The address of your Kick sign-in server, which holds your Kick app's
	 * client secret; empty uses Tentacle's.
	 */
	FString KickSignInServerUrl;

	/**
	 * The text of each config file the game ships, as the Tentacle app exports
	 * them (Timers, Custom Events, Viewer Properties, or Bot), applied when
	 * Tentacle starts. The Tentacle actor reads them from its ConfigDirectory.
	 */
	TArray<FString> ConfigFiles;

	/**
	 * Whether TwitchPermissions and KickPermissions decide what a sign-in may ask
	 * for. Off, a sign-in may ask for everything Tentacle can use, with the
	 * player choosing what to turn off.
	 */
	bool bCustomPermissions = false;

	/** What a Twitch sign-in may ask for, with bCustomPermissions on. */
	FTclPermissionPolicy TwitchPermissions;

	/** What a Kick sign-in may ask for, with bCustomPermissions on. */
	FTclPermissionPolicy KickPermissions;

	/** These options as the JSON the core starts from. */
	FString ToConfigJson() const;

	bool operator==(const FTclEmbeddedOptions& Other) const
	{
		return DataDirectory == Other.DataDirectory
			&& TwitchClientId == Other.TwitchClientId
			&& KickClientId == Other.KickClientId
			&& KickSignInServerUrl == Other.KickSignInServerUrl
			&& ConfigFiles == Other.ConfigFiles
			&& bCustomPermissions == Other.bCustomPermissions
			&& TwitchPermissions == Other.TwitchPermissions
			&& KickPermissions == Other.KickPermissions;
	}

	bool operator!=(const FTclEmbeddedOptions& Other) const { return !(*this == Other); }
};
