#include "Temporary.h"

void FTemporaryModule::StartupModule()
{
    UE_LOG(LogTemp, Warning, TEXT("Temporary 플러그인 모듈이 시작되었습니다."));
}

void FTemporaryModule::ShutdownModule()
{
    UE_LOG(LogTemp, Warning, TEXT("Temporary 플러그인 모듈이 종료되었습니다."));
}

IMPLEMENT_MODULE(FTemporaryModule, Temporary);