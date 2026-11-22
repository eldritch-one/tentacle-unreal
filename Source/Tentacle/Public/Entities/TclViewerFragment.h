// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "MassEntityTypes.h"
#include "Misc/EngineVersionComparison.h"
#include "TclViewerFragment.generated.h"

/**
 * Mass entity fragment for viewers.
 */
USTRUCT()
struct TENTACLE_API FTclViewerFragment : public FMassFragment
{
	GENERATED_BODY()

	/** The viewer ID. */
	UPROPERTY()
	FString
	ViewerId;

	/** The viewer's color */
	UPROPERTY()
	FLinearColor
	Color = FLinearColor::White;
};

#if !UE_VERSION_OLDER_THAN(5, 7, 0)
/**
 * ViewerId is an FString, so the fragment isn't trivially copyable. From UE 5.7 Mass rejects that at
 * compile time (e.g. in GetFragmentDataPtr) unless the fragment opts out here.
 */
template <>
struct TMassFragmentTraits<FTclViewerFragment> final
{
	enum
	{
		AuthorAcceptsItsNotTriviallyCopyable = true
	};
};
#endif
