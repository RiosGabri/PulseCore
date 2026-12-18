#include "core/Application.hpp"

#include <SDL.h>

#include <cstdlib>
#include <iostream>

namespace {

constexpr int window_width = 800;
constexpr int window_height = 600;

}  // namespace

Application::~Application() {
    shutdown();
}

bool Application::initialize() {
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        std::cerr << "Falha ao inicializar a SDL: " << SDL_GetError() << '\n';
        return false;
    }

    sdl_initialized_ = true;
    window_ = SDL_CreateWindow(
        "PulseCore",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        window_width,
        window_height,
        SDL_WINDOW_SHOWN
    );

    if (window_ == nullptr) {
        std::cerr << "Falha ao criar a janela: " << SDL_GetError() << '\n';
        return false;
    }

    return true;
}

int Application::run() {
    if (!initialize()) {
        return EXIT_FAILURE;
    }

    bool running = true;
    int exit_code = EXIT_SUCCESS;

    while (running) {
        if (!processEvents(running)) {
            exit_code = EXIT_FAILURE;
            break;
        }
    }

    shutdown();
    return exit_code;
}

bool Application::processEvents(bool& running) {
    SDL_Event event;
    if (SDL_WaitEvent(&event) == 0) {
        std::cerr << "Falha ao aguardar eventos: " << SDL_GetError() << '\n';
        return false;
    }

    switch (event.type) {
    case SDL_QUIT:
        running = false;
        break;
    case SDL_WINDOWEVENT:
        if (event.window.event == SDL_WINDOWEVENT_CLOSE) {
            running = false;
        }
        break;
    case SDL_KEYDOWN:
        if (event.key.repeat == 0) {
            std::cout << "Tecla pressionada: "
                      << SDL_GetKeyName(event.key.keysym.sym) << '\n';
        }
        break;
    case SDL_KEYUP:
        std::cout << "Tecla solta: "
                  << SDL_GetKeyName(event.key.keysym.sym) << '\n';
        break;
    default:
        break;
    }

    return true;
}

void Application::shutdown() {
    if (window_ != nullptr) {
        SDL_DestroyWindow(window_);
        window_ = nullptr;
    }

    if (sdl_initialized_) {
        SDL_Quit();
        sdl_initialized_ = false;
    }
}
