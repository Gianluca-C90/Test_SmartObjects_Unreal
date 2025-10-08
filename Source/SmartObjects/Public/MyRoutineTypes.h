// All rights reserved to Gianluca Camarca

#pragma once

#include "CoreMinimal.h"
#include "UObject/ObjectMacros.h"
#include "UObject/Object.h"
#include "BehaviorTree/Tasks/BTTask_BlueprintBase.h"
#include "UACFTask.h"
#include "MyRoutineTypes.generated.h"

USTRUCT(BlueprintType)
struct FTimeTaskEntry
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Routine")
    float TimeOfDay;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Routine")
    TSubclassOf<UACFTask> TaskClass;
};