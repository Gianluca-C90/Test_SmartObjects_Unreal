// All rights reserved to Gianluca Camarca

#include "BTDecorator_CompareTaskClass.h"
#include "BehaviorTree/BlackboardComponent.h"
#include "UObject/Class.h"

UBTDecorator_CompareTaskClass::UBTDecorator_CompareTaskClass()
{
    NodeName = "Compare Task Class";
}

bool UBTDecorator_CompareTaskClass::CalculateRawConditionValue(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) const
{
    const UBlackboardComponent* BlackboardComp = OwnerComp.GetBlackboardComponent();
    if (BlackboardComp == nullptr)
    {
        return false;
    }

    // Ottiene la classe dalla Blackboard. La chiave deve essere di tipo "Class".
    UClass* BlackboardTaskClass = Cast<UClass>(BlackboardComp->GetValueAsClass(BlackboardKey.SelectedKeyName));

    if (BlackboardTaskClass && TaskClass)
    {
        // Confronta se la classe della blackboard è uguale o una sottoclasse di TaskClass
        return BlackboardTaskClass->IsChildOf(TaskClass);
    }

    return false;
}

FString UBTDecorator_CompareTaskClass::GetStaticDescription() const
{
    return FString::Printf(TEXT("%s: Is %s == %s?"), *Super::GetStaticDescription(), *BlackboardKey.SelectedKeyName.ToString(), *GetNameSafe(TaskClass));
}
