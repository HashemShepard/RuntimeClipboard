# Runtime Clipboard Utility

Copy and paste system clipboard text directly from Blueprints for Unreal Engine.

Three Blueprint nodes, no C++ needed:

- **Copy Text to Clipboard**
- **Paste Text from Clipboard**
- **Has Clipboard Text**

Wraps the engine's native platform clipboard. Works in packaged builds, simulators and kiosk applications.

## Install

1. Copy the RuntimeClipboard folder into your project's Plugins/ folder.
2. Enable **Runtime Clipboard Utility** in the Plugins window and restart the editor.

## Platform

Win64 only (PlatformAllowList: ["Win64"]).
