// All rights reserved to Gianluca Camarca

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ACFRoutineDataAsset.h"
#include "ACFAIRoutineManagerComponent.generated.h"

UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class SMARTOBJECTS_API UACFAIRoutineManagerComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    UACFAIRoutineManagerComponent();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Routine")
    UACFRoutineDataAsset* RoutineConfig;

    UFUNCTION(BlueprintCallable, Category = "Routine")
    TSubclassOf<UACFTask> GetTaskForCurrentTime(float CurrentTime) const;
};