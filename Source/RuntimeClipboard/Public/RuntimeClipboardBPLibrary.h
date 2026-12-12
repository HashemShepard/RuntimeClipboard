// Copyright HashemGameDevStore 2026. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "RuntimeClipboardBPLibrary.generated.h"

/**
 * Blueprint access to the operating system clipboard.
 * Wraps FPlatformApplicationMisc::ClipboardCopy / ClipboardPaste so
 * Blueprint-only projects can move text in and out of packaged builds.
 */
UCLASS()
class RUNTIMECLIPBOARD_API URuntimeClipboardBPLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/** Copies the given text to the operating system clipboard. */
	UFUNCTION(BlueprintCallable, Category = "Runtime Clipboard|Utilities")
	static void CopyTextToClipboard(const FString& Text);

	/** Returns the current text content of the operating system clipboard. */
	UFUNCTION(BlueprintPure, Category = "Runtime Clipboard|Utilities")
	static FString PasteTextFromClipboard();

	/** Returns true if the operating system clipboard currently contains any text. */
	UFUNCTION(BlueprintPure, Category = "Runtime Clipboard|Utilities")
	static bool HasClipboardText();
};
