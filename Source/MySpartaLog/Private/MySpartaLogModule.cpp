#include "MySpartaLogModule.h"
#include "Modules/ModuleManager.h"

DEFINE_LOG_CATEGORY(MySpartaLog);

void FMySpartaLogModule::StartupModule()
{
	UE_LOG(MySpartaLog, Log, TEXT("내 모듈 연결!"));
}
void FMySpartaLogModule::ShutdownModule()
{
	UE_LOG(MySpartaLog, Log, TEXT("내 모듈 연결해제!"));
}

IMPLEMENT_MODULE(FMySpartaLogModule, MySpartaLog);