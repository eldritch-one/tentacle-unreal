// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "Sdk/TclPlatformPermission.h"
#include "TclPermissionPolicy.generated.h"

// Unity's PermissionPolicy, and one platform's half of the core's permissions
// config.

/**
 * One platform's permissions when Tentacle is embedded in the game: what every
 * sign-in asks for besides chat, which is always asked for, and what a sign-in
 * may also ask for unless the player turns it off. A sign-in never asks for a
 * permission named in neither list.
 */
USTRUCT(BlueprintType)
struct TENTACLE_API FTclPermissionPolicy
{
	GENERATED_BODY()

	/** What every sign-in asks for besides chat, which the player cannot turn off. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Tentacle|Embedded")
	TArray<ETclPlatformPermission> Required;

	/** What a sign-in may also ask for, unless the player turns it off. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Tentacle|Embedded")
	TArray<ETclPlatformPermission> Optional;

	bool operator==(const FTclPermissionPolicy& Other) const
	{
		return Required == Other.Required && Optional == Other.Optional;
	}

	bool operator!=(const FTclPermissionPolicy& Other) const { return !(*this == Other); }
};
