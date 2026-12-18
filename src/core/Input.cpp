#include "core/Input.hpp"

#include <cstddef>

void Input::beginFrame() {
    keys_pressed_.fill(false);
    keys_released_.fill(false);
}

void Input::processEvent(const SDL_Event& event) {
    if (event.type != SDL_KEYDOWN && event.type != SDL_KEYUP) {
        return;
    }

    const SDL_Scancode key = event.key.keysym.scancode;
    if (!isValidKey(key)) {
        return;
    }

    const std::size_t key_index = static_cast<std::size_t>(key);
    if (event.type == SDL_KEYDOWN) {
        if (!keys_down_[key_index]) {
            keys_down_[key_index] = true;
            keys_pressed_[key_index] = true;
        }
    } else if (keys_down_[key_index]) {
        keys_down_[key_index] = false;
        keys_released_[key_index] = true;
    }
}

bool Input::isKeyDown(SDL_Scancode key) const {
    return isValidKey(key) && keys_down_[static_cast<std::size_t>(key)];
}

bool Input::wasKeyPressed(SDL_Scancode key) const {
    return isValidKey(key) && keys_pressed_[static_cast<std::size_t>(key)];
}

bool Input::wasKeyReleased(SDL_Scancode key) const {
    return isValidKey(key) && keys_released_[static_cast<std::size_t>(key)];
}

bool Input::isValidKey(SDL_Scancode key) {
    const std::size_t key_index = static_cast<std::size_t>(key);
    return key_index > SDL_SCANCODE_UNKNOWN && key_index < SDL_NUM_SCANCODES;
}
