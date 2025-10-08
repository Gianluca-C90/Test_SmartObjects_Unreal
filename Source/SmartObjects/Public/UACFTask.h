// All rights reserved to Gianluca Camarca

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/Tasks/BTTask_BlueprintBase.h"
#include "UACFTask.generated.h"

class AAIController;
class APawn;

UCLASS(Abstract, Blueprintable)
class SMARTOBJECTS_API UACFTask : public UBTTask_BlueprintBase
{
    GENERATED_BODY()

public:
    // Query completion state (can be implemented in BP)
    UFUNCTION(BlueprintNativeEvent, Category = "ACF Task")
    bool IsTaskComplete(AAIController* OwnerController, APawn* ControlledPawn) const;

protected:
    virtual EBTNodeResult::Type ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) override;
    virtual EBTNodeResult::Type AbortTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) override;
};