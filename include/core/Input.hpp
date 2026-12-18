#pragma once

#include <SDL.h>

#include <array>

class Input {
public:
    void beginFrame();
    void processEvent(const SDL_Event& event);

    bool isKeyDown(SDL_Scancode key) const;
    bool wasKeyPressed(SDL_Scancode key) const;
    bool wasKeyReleased(SDL_Scancode key) const;

private:
    static bool isValidKey(SDL_Scancode key);

    std::array<bool, SDL_NUM_SCANCODES> keys_down_{};
    std::array<bool, SDL_NUM_SCANCODES> keys_pressed_{};
    std::array<bool, SDL_NUM_SCANCODES> keys_released_{};
};
