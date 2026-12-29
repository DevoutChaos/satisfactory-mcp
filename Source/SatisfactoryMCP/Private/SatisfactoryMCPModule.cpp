#include "Modules/ModuleManager.h"

#include "McpHttpServer.h"

class FSatisfactoryMCPModule : public IModuleInterface
{
public:
	virtual void StartupModule() override
	{
		// The Unreal editor loads this module too. Never serve from there: it would
		// hold the port and answer the game's clients with a different token.
#if !WITH_EDITOR
		FMcpHttpServer::Start(8898);
#endif
	}

	virtual void ShutdownModule() override
	{
		FMcpHttpServer::Stop();
	}
};

IMPLEMENT_GAME_MODULE(FSatisfactoryMCPModule, SatisfactoryMCP);
