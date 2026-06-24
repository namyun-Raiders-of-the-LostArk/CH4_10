#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TestActor.generated.h"

UCLASS()
// 아주 중요: TEST_API 매크로가 있어야 다른 모듈(주 게임 모듈)에서 이 액터를 불러올 수 있습니다.
class TEST_API ATestActor : public AActor
{
	GENERATED_BODY()

public:
	ATestActor();

protected:
	virtual void BeginPlay() override;
};