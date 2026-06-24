#include "TestActor.h"
#include "Engine/Engine.h"

ATestActor::ATestActor()
{
	// 매 프레임마다 Tick 함수를 호출할 필요가 없으므로 꺼둡니다. (성능 최적화)
	PrimaryActorTick.bCanEverTick = false;
}

void ATestActor::BeginPlay()
{
	Super::BeginPlay();

	// 액터가 생성될 때 로그와 화면에 초록색 글씨를 띄웁니다!
	UE_LOG(LogTemp, Warning, TEXT("TestActor Spawned!"));

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, TEXT("Test Module OK!"));
	}
}