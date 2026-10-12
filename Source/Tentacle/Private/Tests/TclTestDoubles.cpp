// © 2025 Eldritch One. All rights reserved.

#include "Tests/TclTestDoubles.h"
#include "Base/TclViewer.h"
#include "Sdk/TclCustomEvent.h"
#include "Sdk/TclStreamEventBase.h"
#include "Sdk/TclStreamEvent_Twitch_Base.h"
#include "Sdk/TclStreamEvent_Kick_Base.h"
#include "Sdk/TclStreamEvent_Twitch_Follow.h"
#include "Sdk/TclStreamEvent_Kick_ChannelFollowed.h"
#include "Sdk/TclStreamEvent_Anywhere_Follow.h"

// Not behind WITH_DEV_AUTOMATION_TESTS: UHT's generated code for the classes in
// TclTestDoubles.h is compiled into every configuration, so their functions have
// to be defined in every configuration too.

TArray<FString>
UTclTestRecorder::Names() const
{
	TArray<FString> Result;
	for (const FTclRecordedCall& Call : Calls)
		Result.Add(Call.Name);
	return Result;
}

int32
UTclTestRecorder::Count(const FString& Name) const
{
	int32 Result = 0;
	for (const FTclRecordedCall& Call : Calls)
	{
		if (Call.Name == Name)
			++Result;
	}
	return Result;
}

const FTclRecordedCall*
UTclTestRecorder::Find(const FString& Name) const
{
	return Calls.FindByPredicate([&Name](const FTclRecordedCall& Call) { return Call.Name == Name; });
}

void
UTclTestRecorder::Record(const FString& Name, const UObject* Event, const UTclViewer* Viewer, const FString& Detail)
{
	FTclRecordedCall& Call = Calls.AddDefaulted_GetRef();
	Call.Name = Name;
	Call.Event = Event;
	Call.Viewer = Viewer;
	Call.Detail = Detail;

	if (OnRecord)
		OnRecord(Call);
}

void UTclTestRecorder::OnEvent_Anywhere(const UTclStreamEventBase* Event, UTclViewer* Viewer) { Record(TEXT("OnEvent_Anywhere"), Event, Viewer); }
void UTclTestRecorder::OnEvent_Twitch(const UTclStreamEvent_Twitch_Base* Event, UTclViewer* Viewer) { Record(TEXT("OnEvent_Twitch"), Event, Viewer); }
void UTclTestRecorder::OnEvent_Kick(const UTclStreamEvent_Kick_Base* Event, UTclViewer* Viewer) { Record(TEXT("OnEvent_Kick"), Event, Viewer); }
void UTclTestRecorder::OnFollow_Twitch(const UTclStreamEvent_Twitch_Follow* Event, UTclViewer* Viewer) { Record(TEXT("OnFollow_Twitch"), Event, Viewer); }
void UTclTestRecorder::OnChannelFollowed_Kick(const UTclStreamEvent_Kick_ChannelFollowed* Event, UTclViewer* Viewer) { Record(TEXT("OnChannelFollowed_Kick"), Event, Viewer); }
void UTclTestRecorder::OnFollow_Anywhere(const UTclStreamEvent_Anywhere_Follow* Event, UTclViewer* Viewer) { Record(TEXT("OnFollow_Anywhere"), Event, Viewer); }
void UTclTestRecorder::OnChatJoin_Twitch(UTclViewer* Viewer) { Record(TEXT("OnChatJoin_Twitch"), nullptr, Viewer); }
void UTclTestRecorder::OnChatJoin_Kick(UTclViewer* Viewer) { Record(TEXT("OnChatJoin_Kick"), nullptr, Viewer); }
void UTclTestRecorder::OnChatJoin_Anywhere(UTclViewer* Viewer) { Record(TEXT("OnChatJoin_Anywhere"), nullptr, Viewer); }
void UTclTestRecorder::OnViewerAdded_Actor(const UTclViewer* Viewer) { Record(TEXT("OnViewerAdded_Actor"), nullptr, Viewer); }
void UTclTestRecorder::OnViewerAdded_Viewers(const UTclViewer* Viewer) { Record(TEXT("OnViewerAdded_Viewers"), nullptr, Viewer); }
void UTclTestRecorder::OnCustomEvent(const UTclCustomEvent* Event, UTclViewer* Viewer) { Record(TEXT("OnCustomEvent"), Event, Viewer, Event ? Event->Name : FString()); }
void UTclTestRecorder::OnSubscribed(const UTclCustomEvent* Event, UTclViewer* Viewer) { Record(TEXT("OnSubscribed"), Event, Viewer, Event ? Event->Name : FString()); }
void UTclTestRecorder::OnSubscribedOther(const UTclCustomEvent* Event, UTclViewer* Viewer) { Record(TEXT("OnSubscribedOther"), Event, Viewer, Event ? Event->Name : FString()); }
void UTclTestRecorder::OnTriggered(const UTclCustomEvent* Event, UTclViewer* Viewer) { Record(TEXT("OnTriggered"), Event, Viewer, Event ? Event->Name : FString()); }
void UTclTestRecorder::OnInitialize() { Record(TEXT("OnInitialize"), nullptr, nullptr); }
void UTclTestRecorder::OnCommandsChanged() { Record(TEXT("OnCommandsChanged"), nullptr, nullptr); }
void UTclTestRecorder::OnDefinitionsChanged() { Record(TEXT("OnDefinitionsChanged"), nullptr, nullptr); }
void UTclTestRecorder::OnIntValueChangedFromApp(int32 NewValue, int32 OldValue) { Record(TEXT("OnValueChangedFromApp"), nullptr, nullptr, FString::Printf(TEXT("%d<-%d"), NewValue, OldValue)); }
void UTclTestRecorder::OnIntValueCommittedFromApp(int32 NewValue) { Record(TEXT("OnValueCommittedFromApp"), nullptr, nullptr, FString::FromInt(NewValue)); }
