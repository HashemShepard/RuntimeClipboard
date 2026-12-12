// Copyright HashemGameDevStore 2026. All Rights Reserved.

#include "Modules/ModuleManager.h"

class FRuntimeClipboardModule : public IModuleInterface
{
public:
	virtual void StartupModule() override {}
	virtual void ShutdownModule() override {}
};

IMPLEMENT_MODULE(FRuntimeClipboardModule, RuntimeClipboard)
