// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"

#if !TENTACLE_WITH_SPOUT
namespace TclSpout
{
	/**
	 * On a platform without Spout, logs a warning that Spout video is
	 * Windows-only, the first time a Spout component is used. Later calls do
	 * nothing.
	 */
	void
	WarnUnavailable();
}
#endif
