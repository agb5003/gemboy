// stdlib includes
#include <iostream>

// GLAD
#include <GL/gl.h>

// SDL3
#include <SDL3/SDL.h>
#include <SDL3/SDL_opengl.h>

int main(int argc, char* argv[]) {
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::cout << "Error initializing SDL: " << SDL_GetError();
    }

    SDL_Window* window = SDL_CreateWindow(
        "gemboy 0.1.0",
        1280,
        720,
        SDL_WINDOW_RESIZABLE | SDL_WINDOW_OPENGL
    );
    if (!window) {
        std::cout << "Error creating window: " << SDL_GetError();
    }
    SDL_GLContext glContext = SDL_GL_CreateContext(window);
    if (!glContext) std::cout << "Error creating OpenGL context: " << SDL_GetError();

    bool running = true;
    while (running) {
        // Poll events
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            switch (event.type) {
                case SDL_EVENT_QUIT:
                    running = false;
                    break;
                case SDL_EVENT_KEY_DOWN:
                    switch (event.key.key) {
                        // case SDLK_ESCAPE:
                        //     running = false;
                        //     SDL_Quit();
                        //     break;
                    }
                    break;
            }
        }

        // Show
        glClearColor(0.7f, 0.9f, 0.1f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        SDL_GL_SwapWindow(window);
    }

    SDL_GL_DestroyContext(glContext);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}