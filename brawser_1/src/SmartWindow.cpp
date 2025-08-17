#include "SmartWindow.h"
#include <SDL.h>

SmartWindow::SmartWindow()
    : w_window(SDL_CreateWindow(
        "Hello Window",
        SDL_WINDOWPOS_UNDEFINED,
        SDL_WINDOWPOS_UNDEFINED,
        700, 300,
        SDL_WINDOW_RESIZABLE | SDL_WINDOW_MINIMIZED
    ))
{
    // Терезе сәтті жасалды ма?
    if (!w_window) {
        SDL_Log("Failed to create window: %s", SDL_GetError());
        return;
    }

    // Терезенің беті (surface) мен пиксель форматты алу
    SDL_Surface* surface = GetSurface();
    if (!surface) {
        SDL_Log("Failed to get window surface: %s", SDL_GetError());
        return;
    }

    SDL_PixelFormat* PixelFormat = surface->format;
    Uint32 RedColor = SDL_MapRGB(PixelFormat, 255, 0, 0);

    // Бүкіл бетті қызыл түске бояу
    SDL_FillRect(surface, nullptr, RedColor);
}

SDL_Window* SmartWindow::GetRaw() const {
    return w_window.get();
}

SDL_Surface* SmartWindow::GetSurface() const {
    return SDL_GetWindowSurface(GetRaw());
}

void SmartWindow::render() {
    // Терезені жаңарту
    if (w_window) {
        SDL_UpdateWindowSurface(GetRaw());
    }
}
