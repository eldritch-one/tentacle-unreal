// © 2025 Eldritch One. All rights reserved.

#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Sdk/TclStreamEvent_YouTube_Base.h"
#include "Sdk/TclStreamEvent_YouTube_ChatEnded.h"
#include "Sdk/TclStreamEvent_YouTube_GiftMembershipReceived.h"
#include "Sdk/TclStreamEvent_YouTube_MemberMilestoneChat.h"
#include "Sdk/TclStreamEvent_YouTube_MembershipGifting.h"
#include "Sdk/TclStreamEvent_YouTube_MessageDeleted.h"
#include "Sdk/TclStreamEvent_YouTube_NewSponsor.h"
#include "Sdk/TclStreamEvent_YouTube_SponsorOnlyModeEnded.h"
#include "Sdk/TclStreamEvent_YouTube_SponsorOnlyModeStarted.h"
#include "Sdk/TclStreamEvent_YouTube_SuperChat.h"
#include "Sdk/TclStreamEvent_YouTube_SuperSticker.h"
#include "Sdk/TclStreamEvent_YouTube_TextMessage.h"
#include "Sdk/TclStreamEvent_YouTube_UserBanned.h"
#include "Tentacle_YouTube.generated.h"

class UTclViewer;

/**
 * YouTube on its own: every message in a live stream's chat, one delegate per
 * kind, and the call that addresses YouTube alone, each named as YouTube's own
 * documentation names it (a textMessageEvent is On Text Message here). Reached
 * as the Tentacle actor's YouTube component.
 *
 * The Tentacle actor itself carries the cross-platform side, in Tentacle's own
 * words - On Donation for a Super Chat or a cheer, the chat command split, the
 * catch-all, Send Chat Message to every connected platform - and those fire
 * around the YouTube delegates here. Listen here for what only YouTube has, or
 * to react to YouTube alone.
 */
UCLASS(BlueprintType)
class TENTACLE_API UTentacle_YouTube : public UActorComponent
{
	GENERATED_BODY()

	// One per event kind, named after its message type in YouTube's reference.
	// Events that identify a viewer pass that viewer alongside the event; events
	// about the chat itself pass the event only.
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChatEnded, const UTclStreamEvent_YouTube_ChatEnded*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnGiftMembershipReceived, const UTclStreamEvent_YouTube_GiftMembershipReceived*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnMemberMilestoneChat, const UTclStreamEvent_YouTube_MemberMilestoneChat*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnMembershipGifting, const UTclStreamEvent_YouTube_MembershipGifting*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMessageDeleted, const UTclStreamEvent_YouTube_MessageDeleted*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnNewSponsor, const UTclStreamEvent_YouTube_NewSponsor*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSponsorOnlyModeEnded, const UTclStreamEvent_YouTube_SponsorOnlyModeEnded*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSponsorOnlyModeStarted, const UTclStreamEvent_YouTube_SponsorOnlyModeStarted*, Event);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSuperChat, const UTclStreamEvent_YouTube_SuperChat*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnSuperSticker, const UTclStreamEvent_YouTube_SuperSticker*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnTextMessage, const UTclStreamEvent_YouTube_TextMessage*, Event, UTclViewer*, Viewer);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnUserBanned, const UTclStreamEvent_YouTube_UserBanned*, Event, UTclViewer*, Viewer);

public:
	// One per event kind

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnChatEnded OnChatEnded;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnGiftMembershipReceived OnGiftMembershipReceived;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnMemberMilestoneChat OnMemberMilestoneChat;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnMembershipGifting OnMembershipGifting;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnMessageDeleted OnMessageDeleted;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnNewSponsor OnNewSponsor;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnSponsorOnlyModeEnded OnSponsorOnlyModeEnded;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnSponsorOnlyModeStarted OnSponsorOnlyModeStarted;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnSuperChat OnSuperChat;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnSuperSticker OnSuperSticker;

	/**
	 * Every YouTube chat message, commands included, as YouTube sends it. The
	 * Tentacle actor splits chat into On Chat Message and On Chat Command, and
	 * fires those right after this.
	 */
	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnTextMessage OnTextMessage;

	UPROPERTY(BlueprintAssignable, Category="Tentacle|YouTube")
	FOnUserBanned OnUserBanned;

	// Chat send

	/** The longest message Send Chat Message accepts, in characters. */
	static constexpr int32 ChatMessageMaxLength = 200;

	/**
	 * Send a message to the live stream's YouTube chat. It goes out as the
	 * streamer, since YouTube has no bot identity, and only while a stream with
	 * a chat is live. To send on every connected platform at once, use the
	 * Tentacle actor's Send Chat Message instead.
	 *
	 * Fire-and-forget: nothing is reported back, so a message YouTube refuses
	 * surfaces in Tentacle's log rather than in the game.
	 *
	 * @param Message The chat text. 1-200 characters; anything else is refused
	 *                with a warning in the log instead of being sent.
	 */
	UFUNCTION(BlueprintCallable, Category="Tentacle|YouTube")
	void SendChatMessage(const FString& Message);

	// --- Dispatch (called by ATentacle) ---

	/**
	 * Fire the delegate for one YouTube event's kind, then the Tentacle actor's
	 * cross-platform view of it (for a chat message, the actor's chat split).
	 * Called once per event, after de-duplication, the viewer upsert, and the
	 * actor's On Stream Event.
	 */
	void DispatchEvent(UTclStreamEvent_YouTube_Base* Event, UTclViewer* Viewer);
};
