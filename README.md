# Runtime Clipboard Utility — a free Blueprint clipboard plugin for Unreal Engine 5

![Runtime Clipboard Utility logo](images/logo.png)

**Copy and paste system text in Unreal Engine 5 with three Blueprint nodes. No C++. Packaged builds included.**

- **FAB listing (free):** https://www.fab.com/listings/56930e3f-779a-4ddb-a215-c362787b65b9
- **Documentation:** https://docs.google.com/document/d/e/2PACX-1vR3P1cYj8Lfiojv3TwJmacu2dS3pdsWLKMJLFUjuXEugfvWhqviH1Y0s4NrAM0uu9ql6uotH8gQ5SjC/pub
- **Seller page:** https://www.fab.com/sellers/HashemGameDevStore

Need to get text out of your game, or a pasted code, URL or path into it? The engine's clipboard isn't exposed to Blueprints, so most projects fall back on hidden text boxes and fake Ctrl+C / Ctrl+V. Runtime Clipboard Utility gives you clean **Copy**, **Paste** and **Has Clipboard Text** nodes that talk to the Windows clipboard at runtime, in the editor and in packaged builds.

![Runtime Clipboard Utility Blueprint showcase](images/blueprint-showcase.png)

## Key Features

- **Copy Text to Clipboard:** send any string to the system clipboard from one Blueprint node
- **Paste Text from Clipboard:** read the current clipboard content as a string
- **Has Clipboard Text:** check that the clipboard holds text before you paste
- **100% Blueprint:** no C++, no project code changes
- **Packaged-build ready:** works in shipping builds, simulators and kiosk apps
- **UE 5.0 – 5.8:** one download per engine version
- **Lightweight and free:** one small runtime module, no content, no dependencies

![Runtime Clipboard Utility overview](images/infographic.png)

## Use Cases

- **Kiosk and simulator apps:** move IDs, paths or commands between your app and other programs
- **Tools and utilities:** let users copy reports, keys or file paths out of a packaged game
- **Forms and UI:** accept pasted URLs, license codes or config strings without custom input hacks

## Why This Plugin?

The engine's platform clipboard (`FPlatformApplicationMisc`) is C++ only. Runtime Clipboard Utility wraps it in a thin, stable Blueprint layer, so Blueprint-only teams get a reliable clipboard without writing a line of code.

## Get Started in 60 Seconds

1. Install the plugin for your engine version (5.0 – 5.8) and enable it.
2. Open any Blueprint graph.
3. Right-click, search **Runtime Clipboard**, and drop in **Copy Text to Clipboard**, **Paste Text from Clipboard** or **Has Clipboard Text**.

### Quick Start

1. Add a button or key event (e.g. **Ctrl + Shift + C**).
2. Wire it into **Copy Text to Clipboard** with the string you want out of the game (a report, save-slot path, session ID).
3. Paste anywhere outside the engine: Notepad, email, chat.

To bring text **into** the game, call **Paste Text from Clipboard** (optionally gated by **Has Clipboard Text**) and use the returned string.

![Runtime Clipboard Utility feature 1](images/feature-1.png)
![Runtime Clipboard Utility feature 2](images/feature-2.png)

## Installation

1. Download the zip for your engine version from the [FAB listing](https://www.fab.com/listings/56930e3f-779a-4ddb-a215-c362787b65b9) and extract it.
2. Copy the `RuntimeClipboard` folder into your project's `Plugins/` folder (create the folder if it does not exist). You can also clone this repository and copy the `RuntimeClipboard` folder from it.
3. Right-click your `.uproject` → *Generate Visual Studio project files*, then rebuild, or simply open the project and confirm the *Enable* prompt.
4. In any Blueprint graph, right-click and search for **Runtime Clipboard**.

## Nodes

All nodes live under the category **Runtime Clipboard | Utilities**.

| Node | Input / Output | Notes |
|---|---|---|
| **Copy Text to Clipboard** | Input: Text (String) | Copies the text to the Windows clipboard. Callable node. |
| **Paste Text from Clipboard** | Output: Return Value (String) | Returns the current clipboard content. Pure node. |
| **Has Clipboard Text** | Output: Return Value (Boolean) | True when the clipboard holds any text. Pure node. |

## FAQ

**How do I copy text to the clipboard from a Blueprint in Unreal Engine 5?**
Add a **Copy Text to Clipboard** node and connect any string to it. The text is then on the system clipboard.

**Does the clipboard work in packaged builds?**
Yes. It wraps the engine's native platform clipboard and is built for packaged Windows (Win64) builds, shipping builds, simulators and kiosks, not only the editor.

**Which Unreal Engine versions are supported?**
Unreal Engine 5.0 through 5.8 on Windows (Win64). Mac, Linux and mobile are not supported.

**Do I need C++?**
No. Install, enable, and use the nodes under the Runtime Clipboard category.

## Technical Details

**Features**
- Copy any string to the operating system clipboard from Blueprints
- Read the current clipboard text as a string from Blueprints
- Check whether the clipboard contains text (Has Clipboard Text)
- Works at runtime in packaged builds, not just in the editor
- Pure (getter) nodes for use in any expression context
- Zero C++ required; full Blueprint exposure under the "Runtime Clipboard" category

**Code Modules:** RuntimeClipboard (Runtime)

**Blueprints:** 0 (C++ plugin with full Blueprint exposure)

**C++ Classes:** 1 (`URuntimeClipboardBPLibrary`)

**Network Replicated:** No

**Supported Development Platforms:** Windows: Yes · Mac: No · Linux: No

**Supported Target Build Platforms:** Win64

**Documentation:** https://docs.google.com/document/d/e/2PACX-1vR3P1cYj8Lfiojv3TwJmacu2dS3pdsWLKMJLFUjuXEugfvWhqviH1Y0s4NrAM0uu9ql6uotH8gQ5SjC/pub

## Support

Questions or issues? Open an issue on this repository, or contact us via the seller page: https://www.fab.com/sellers/HashemGameDevStore

Contact: https://www.facebook.com/HashemGameDev

## Platform

Win64 only (`PlatformAllowList: ["Win64"]`).
