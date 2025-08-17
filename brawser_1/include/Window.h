#pragma once
#include <SDL.h>

class Window {
    public:
        Window(){
            SDLWindow = SDL_CreateWindow("Web Browser", 100, 100, 700, 300, 0);
        }

        Window(const Window&) = delete;
        Window& operator=(const Window&) = delete;

        ~Window(){
            if(SDLWindow && SDL_WasInit(SDL_INIT_VIDEO)){
                SDL_DestroyWindow(SDLWindow);
            }
        }        
    private:
        SDL_Window* SDLWindow = nullptr; 
};