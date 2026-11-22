// © 2025 Eldritch One. All rights reserved.

#include "Base/Tentacle_YouTube.h"
#include "Base/Tentacle.h"
#include "Base/TclViewer.h"
#include "Enums/TclChatSendTarget.h"
#include "Utilities/TclCommon.h"

// ============================================================================
// Dispatch
// ============================================================================

void
UTentacle_YouTube::DispatchEvent(UTclStreamEvent_YouTube_Base* Event, UTclViewer* Viewer)
{
	auto* Tentacle = GetOwner<ATentacle>();
	tclSoftAssert(Tentacle && Event);

	if (auto* TextMessage = Cast<UTclStreamEvent_YouTube_TextMessage>(Event))
	{
		// YouTube's own event is the whole message, commands included; the split
		// into message and command is the Tentacle actor's.
		OnTextMessage.Broadcast(TextMessage, Viewer);
		if (auto* Anywhere = TextMessage->GetAnywhereEvent())
			Tentacle->DispatchChatMessage(Anywhere, Viewer);
	}
	else if (auto* SuperChat = Cast<UTclStreamEvent_YouTube_SuperChat>(Event))
	{
		OnSuperChat.Broadcast(SuperChat, Viewer);
		Tentacle->OnDonation.Broadcast(SuperChat->GetAnywhereEvent(), Viewer);
	}
	else if (auto* SuperSticker = Cast<UTclStreamEvent_YouTube_SuperSticker>(Event))
	{
		OnSuperSticker.Broadcast(SuperSticker, Viewer);
		Tentacle->OnDonation.Broadcast(SuperSticker->GetAnywhereEvent(), Viewer);
	}
	else if (auto* NewSponsor = Cast<UTclStreamEvent_YouTube_NewSponsor>(Event))
	{
		OnNewSponsor.Broadcast(NewSponsor, Viewer);
		Tentacle->OnSubscription.Broadcast(NewSponsor->GetAnywhereEvent(), Viewer);
	}
	else if (auto* Milestone = Cast<UTclStreamEvent_YouTube_MemberMilestoneChat>(Event))
	{
		OnMemberMilestoneChat.Broadcast(Milestone, Viewer);
		Tentacle->OnSubscriptionRenewal.Broadcast(Milestone->GetAnywhereEvent(), Viewer);
	}
	else if (auto* Gifting = Cast<UTclStreamEvent_YouTube_MembershipGifting>(Event))
	{
		OnMembershipGifting.Broadcast(Gifting, Viewer);
		Tentacle->OnSubscriptionGift.Broadcast(Gifting->GetAnywhereEvent(), Viewer);
	}
	else if (auto* GiftReceived = Cast<UTclStreamEvent_YouTube_GiftMembershipReceived>(Event))
	{
		OnGiftMembershipReceived.Broadcast(GiftReceived, Viewer);
	}
	else if (auto* Banned = Cast<UTclStreamEvent_YouTube_UserBanned>(Event))
	{
		OnUserBanned.Broadcast(Banned, Viewer);
		Tentacle->OnBan.Broadcast(Banned->GetAnywhereEvent(), Viewer);
	}
	else if (auto* Deleted = Cast<UTclStreamEvent_YouTube_MessageDeleted>(Event))
	{
		OnMessageDeleted.Broadcast(Deleted);
	}
	else if (auto* ChatEnded = Cast<UTclStreamEvent_YouTube_ChatEnded>(Event))
	{
		OnChatEnded.Broadcast(ChatEnded);
	}
	else if (auto* SponsorOnlyStarted = Cast<UTclStreamEvent_YouTube_SponsorOnlyModeStarted>(Event))
	{
		OnSponsorOnlyModeStarted.Broadcast(SponsorOnlyStarted);
	}
	else if (auto* SponsorOnlyEnded = Cast<UTclStreamEvent_YouTube_SponsorOnlyModeEnded>(Event))
	{
		OnSponsorOnlyModeEnded.Broadcast(SponsorOnlyEnded);
	}
	else
	{
		tclDebugF("Tentacle YouTube: Unhandled event kind '%s'", *Event->Kind);
	}
}

// ============================================================================
// Chat Send
// ============================================================================

void
UTentacle_YouTube::SendChatMessage(const FString& Message)
{
	auto* Tentacle = GetOwner<ATentacle>();
	tclSoftAssert(Tentacle);

	// Validated here rather than left to Tentacle: a warning in the Unreal log is
	// visible to whoever wrote the Blueprint, a refusal across the socket is not.
	if (Message.IsEmpty())
	{
		tclWarn("Tentacle: Send Chat Message needs a message; nothing sent.");
		return;
	}
	if (Message.Len() > ChatMessageMaxLength)
	{
		tclWarnF("Tentacle: Send Chat Message is %d characters, over YouTube's %d limit; nothing sent.", Message.Len(), ChatMessageMaxLength);
		return;
	}

	Tentacle->SendMsg(ATentacle::BuildChatMessagePayload(Message, ETclChatSendTarget::YouTube, false, FString()));
}
