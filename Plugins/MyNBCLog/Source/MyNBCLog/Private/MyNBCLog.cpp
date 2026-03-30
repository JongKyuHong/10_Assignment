#include "MyNBCLog.h"

DEFINE_LOG_CATEGORY(MyNBCLogPlugin);

void FMyNBCLogModule::StartupModule()
{
	UE_LOG(MyNBCLogPlugin, Log, TEXT("만든 플러그인 로그 잘 나오나?"));
}

void FMyNBCLogModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
	UE_LOG(MyNBCLogPlugin, Log, TEXT("만든 플러그인 종료"));
}
	
IMPLEMENT_MODULE(FMyNBCLogModule, MyNBCLogPlugin)