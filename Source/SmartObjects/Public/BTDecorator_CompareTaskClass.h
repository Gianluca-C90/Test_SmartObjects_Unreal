// All rights reserved to Gianluca Camarca

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/BTDecorator.h"
#include "UACFTask.h"
#include "BTDecorator_CompareTaskClass.generated.h"

/**
 * Decorator che confronta la classe del task nella Blackboard con una classe specificata.
 */
UCLASS()
class SMARTOBJECTS_API UBTDecorator_CompareTaskClass : public UBTDecorator
{
    GENERATED_BODY()

public:
    UBTDecorator_CompareTaskClass();

    virtual bool CalculateRawConditionValue(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) const override;
    virtual FString GetStaticDescription() const override;

protected:
    /** La chiave della Blackboard che contiene la classe del task da confrontare. */
    UPROPERTY(EditAnywhere, Category = "Blackboard")
    FBlackboardKeySelector BlackboardKey;

    /** La classe del task con cui confrontare il valore della Blackboard. */
    UPROPERTY(EditAnywhere, Category = "Task")
    TSubclassOf<UACFTask> TaskClass;
};