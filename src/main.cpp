#include <SDL.h>

#include <cstdlib>
#include <iostream>

int main() {
    constexpr int window_width = 800;
    constexpr int window_height = 600;

    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        std::cerr << "Falha ao inicializar a SDL: " << SDL_GetError() << '\n';
        return EXIT_FAILURE;
    }

    SDL_Window* window = SDL_CreateWindow(
        "PulseCore",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        window_width,
        window_height,
        SDL_WINDOW_SHOWN
    );

    if (window == nullptr) {
        std::cerr << "Falha ao criar a janela: " << SDL_GetError() << '\n';
        SDL_Quit();
        return EXIT_FAILURE;
    }

    int exit_code = EXIT_SUCCESS;
    bool running = true;
    SDL_Event event;

    while (running) {
        if (SDL_WaitEvent(&event) == 0) {
            std::cerr << "Falha ao aguardar eventos: " << SDL_GetError() << '\n';
            exit_code = EXIT_FAILURE;
            break;
        }

        if (event.type == SDL_QUIT ||
            (event.type == SDL_WINDOWEVENT &&
             event.window.event == SDL_WINDOWEVENT_CLOSE)) {
            running = false;
        }
    }

    SDL_DestroyWindow(window);
    SDL_Quit();
    return exit_code;
}
