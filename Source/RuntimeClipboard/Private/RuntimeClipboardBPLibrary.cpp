// Copyright HashemGameDevStore 2026. All Rights Reserved.

#include "RuntimeClipboardBPLibrary.h"
#include "HAL/PlatformApplicationMisc.h"

void URuntimeClipboardBPLibrary::CopyTextToClipboard(const FString& Text)
{
	FPlatformApplicationMisc::ClipboardCopy(*Text);
}

FString URuntimeClipboardBPLibrary::PasteTextFromClipboard()
{
	FString Out;
	FPlatformApplicationMisc::ClipboardPaste(Out);
	return Out;
}

bool URuntimeClipboardBPLibrary::HasClipboardText()
{
	FString Temp;
	FPlatformApplicationMisc::ClipboardPaste(Temp);
	return !Temp.IsEmpty();
}
