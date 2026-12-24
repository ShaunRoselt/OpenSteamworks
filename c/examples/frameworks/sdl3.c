#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include "lessons.h"

int main(int argc, char **argv) {
    char text[4096];
    steam_lesson(getenv("OPENSTEAMWORKS_LESSON"), text, sizeof text);
    if (!SDL_Init(SDL_INIT_VIDEO)) return 1;
    SDL_Window *window;
    SDL_Renderer *renderer;
    if (!SDL_CreateWindowAndRenderer("OpenSteamworks", 760, 440, 0, &window, &renderer)) {
        SDL_Quit();
        return 1;
    }
    SDL_SetRenderScale(renderer, 2, 2);
    for (;;) {
        SDL_SetRenderDrawColor(renderer, 17, 25, 38, 255);
        SDL_RenderClear(renderer);
        SDL_SetRenderDrawColor(renderer, 140, 220, 255, 255);
        SDL_RenderDebugText(renderer, 12, 12, "OpenSteamworks");
        SDL_SetRenderDrawColor(renderer, 241, 246, 255, 255);
        SDL_RenderDebugText(renderer, 12, 36, text);
        SDL_RenderPresent(renderer);
        SDL_Event event;
        if (!SDL_WaitEvent(&event) || event.type == SDL_EVENT_QUIT) break;
    }
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}
