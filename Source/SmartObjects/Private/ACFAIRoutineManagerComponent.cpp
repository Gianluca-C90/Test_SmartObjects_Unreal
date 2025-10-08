// All rights reserved to Gianluca Camarca

#include "ACFAIRoutineManagerComponent.h"

UACFAIRoutineManagerComponent::UACFAIRoutineManagerComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

TSubclassOf<UACFTask> UACFAIRoutineManagerComponent::GetTaskForCurrentTime(float CurrentTime) const
{
    if (!RoutineConfig)
        return nullptr;

    TSubclassOf<UACFTask> BestTask = nullptr;
    float BestTime = -1.f;

    for (const FTimeTaskEntry& Entry : RoutineConfig->RoutineEntries)
    {
        if (Entry.TimeOfDay <= CurrentTime && Entry.TimeOfDay > BestTime)
        {
            BestTime = Entry.TimeOfDay;
            BestTask = Entry.TaskClass;
        }
    }

    return BestTask;
}