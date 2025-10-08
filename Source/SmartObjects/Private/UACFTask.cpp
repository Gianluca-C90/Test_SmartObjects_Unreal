// All rights reserved to Gianluca Camarca

#include "UACFTask.h"
#include "AIController.h"
#include "GameFramework/Pawn.h"

EBTNodeResult::Type UACFTask::ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory)
{
    AAIController* AICon = OwnerComp.GetAIOwner();
    if (!AICon) return EBTNodeResult::Failed;

    APawn* Pawn = AICon->GetPawn();
    if (!Pawn) return EBTNodeResult::Failed;

    // Calls Blueprint event ReceiveExecuteAI from base
    ReceiveExecuteAI(AICon, Pawn);

    return EBTNodeResult::InProgress;
}

EBTNodeResult::Type UACFTask::AbortTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory)
{
    AAIController* AICon = OwnerComp.GetAIOwner();
    if (!AICon) return EBTNodeResult::Aborted;

    APawn* Pawn = AICon->GetPawn();
    if (!Pawn) return EBTNodeResult::Aborted;

    // Calls Blueprint event ReceiveAbortAI from base
    ReceiveAbortAI(AICon, Pawn);

    return EBTNodeResult::Aborted;
}

bool UACFTask::IsTaskComplete_Implementation(AAIController* OwnerController, APawn* ControlledPawn) const
{
    return true;
}