#pragma once

#include "core/Input.hpp"

struct SDL_Window;

class Application {
public:
    Application() = default;
    ~Application();

    Application(const Application&) = delete;
    Application& operator=(const Application&) = delete;

    int run();

private:
    bool initialize();
    bool processEvents(bool& running);
    void shutdown();

    SDL_Window* window_ = nullptr;
    bool sdl_initialized_ = false;
    Input input_;
};
