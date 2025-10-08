// All rights reserved to Gianluca Camarca

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "MyRoutineTypes.h"
#include "ACFRoutineDataAsset.generated.h"

UCLASS(BlueprintType)
class SMARTOBJECTS_API UACFRoutineDataAsset : public UDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Routine")
    TArray<FTimeTaskEntry> RoutineEntries;
};