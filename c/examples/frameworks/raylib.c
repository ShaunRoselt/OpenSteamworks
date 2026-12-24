#include <raylib.h>
#include "lessons.h"

int main(void) {
    char text[4096];
    steam_lesson(getenv("OPENSTEAMWORKS_LESSON"), text, sizeof text);
    InitWindow(820, 400, "OpenSteamworks");
    SetTargetFPS(30);
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(DARKBLUE);
        DrawText("OpenSteamworks", 28, 28, 26, SKYBLUE);
        DrawText(text, 28, 85, 18, RAYWHITE);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
