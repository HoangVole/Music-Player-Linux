#ifndef MAIN_CONTROLLER_H
#define MAIN_CONTROLLER_H

#include <SDL2/SDL.h>
#include <vector>
#include "Models/UIState.h"
#include "Models/Song.h"

class MainController {
public:
    MainController();
    ~MainController();

    bool Init();
    void Run();
    
private:
    SDL_Window* window = nullptr;
    SDL_GLContext gl_context = nullptr;
    UIState state;
    std::vector<Song> songs;
    
    void Shutdown();
};

#endif // MAIN_CONTROLLER_H
