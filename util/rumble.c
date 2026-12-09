#include "../constants.h"
#undef percent
#include <stdlib.h>
#include <memory.h>
#include <SDL2/SDL.h>

extern SDL_GameController *controller;

bool s_rumble_enabled = true;

bool HasRumble(void) {
    return SDL_GameControllerHasRumble(controller) != SDL_FALSE;
}

bool RumbleEnabled(void) {
    return s_rumble_enabled;
}

void SetRumbleEnabled(bool enabled) {
    s_rumble_enabled = enabled;
}

void StartRumble(uint16_t intensity, uint32_t ms) {
    if(s_rumble_enabled && controller && SDL_GameControllerHasRumble(controller)) {
        SDL_GameControllerRumble(controller, intensity, intensity, ms);
    }
}

void StopRumble(void) {
    if(s_rumble_enabled && controller && SDL_GameControllerHasRumble(controller)) {
        SDL_GameControllerRumble(controller, 0, 0, 0);
    }
}
