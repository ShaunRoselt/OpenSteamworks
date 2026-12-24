#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "SteamLessonLibrary.generated.h"

UCLASS()
class USteamLessonLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category = "OpenSteamworks")
    static FString ReadSteamLesson(const FString& Lesson);
};
