// © 2025 Eldritch One. All rights reserved.

#include "Utilities/TclEmbeddedOptions.h"
#include "Utilities/TclEnumUtils.h"
#include "Dom/JsonObject.h"
#include "Dom/JsonValue.h"
#include "Policies/CondensedJsonPrintPolicy.h"
#include "Serialization/JsonSerializer.h"
#include "Serialization/JsonWriter.h"

FString
FTclEmbeddedOptions::ToConfigJson() const
{
	// The core reads camelCase keys and ignores an absent one, so an empty
	// setting is left out rather than sent as an empty string it would take
	// literally.
	const TSharedRef<FJsonObject> Config = MakeShared<FJsonObject>();
	if (!DataDirectory.IsEmpty())
		Config->SetStringField(TEXT("dataDirectory"), DataDirectory);
	if (!TwitchClientId.IsEmpty())
		Config->SetStringField(TEXT("twitchClientId"), TwitchClientId);
	if (!KickClientId.IsEmpty())
		Config->SetStringField(TEXT("kickClientId"), KickClientId);
	if (!KickSignInServerUrl.IsEmpty())
		Config->SetStringField(TEXT("kickSignInServerUrl"), KickSignInServerUrl);
	if (!YouTubeClientId.IsEmpty())
		Config->SetStringField(TEXT("youtubeClientId"), YouTubeClientId);
	if (!YouTubeClientSecret.IsEmpty())
		Config->SetStringField(TEXT("youtubeClientSecret"), YouTubeClientSecret);

	TArray<TSharedPtr<FJsonValue>> Files;
	for (const FString& File : ConfigFiles)
		Files.Add(MakeShared<FJsonValueString>(File));
	Config->SetArrayField(TEXT("configFiles"), Files);

	if (bCustomPermissions)
	{
		const auto Ids = [](const TArray<ETclPlatformPermission>& Permissions)
		{
			TArray<TSharedPtr<FJsonValue>> Out;
			for (const ETclPlatformPermission Permission : Permissions)
				Out.Add(MakeShared<FJsonValueString>(TclEnumUtils::PlatformPermissionToString(Permission)));
			return Out;
		};
		const auto Policy = [&Ids](const FTclPermissionPolicy& Source)
		{
			const TSharedRef<FJsonObject> Out = MakeShared<FJsonObject>();
			Out->SetArrayField(TEXT("required"), Ids(Source.Required));
			Out->SetArrayField(TEXT("optional"), Ids(Source.Optional));
			return Out;
		};
		const TSharedRef<FJsonObject> Permissions = MakeShared<FJsonObject>();
		Permissions->SetObjectField(TEXT("twitch"), Policy(TwitchPermissions));
		Permissions->SetObjectField(TEXT("kick"), Policy(KickPermissions));
		Permissions->SetObjectField(TEXT("youtube"), Policy(YouTubePermissions));
		Config->SetObjectField(TEXT("permissions"), Permissions);
	}

	FString Json;
	const auto Writer = TJsonWriterFactory<TCHAR, TCondensedJsonPrintPolicy<TCHAR>>::Create(&Json);
	FJsonSerializer::Serialize(Config, Writer);
	return Json;
}
