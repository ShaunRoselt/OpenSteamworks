#include "SteamLessonLibrary.h"
#include "lessons.h"

FString USteamLessonLibrary::ReadSteamLesson(const FString& Lesson)
{
    char Buffer[4096];
    steam_lesson(TCHAR_TO_UTF8(*Lesson), Buffer, sizeof Buffer);
    return FString(UTF8_TO_TCHAR(Buffer));
}
