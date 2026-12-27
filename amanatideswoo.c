#include <SDL2/SDL.h>

int main(){

    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window *window = SDL_CreateWindow(
        "amanatides-woo",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        800,800,
        SDL_WINDOW_SHOWN
    );

    SDL_Renderer *renderer = SDL_CreateRenderer(window, -1, 0);



    if (!window){
        SDL_Quit();
        return 1;
    }
    SDL_Event event;
    int running=1;
    while (running){
        while (SDL_PollEvent(&event)) {
            if (event.type==SDL_QUIT){
                running=0;
            }
        }

        //bg
        SDL_SetRenderDrawColor(renderer, 0, 0 ,0 ,255);
        SDL_RenderClear(renderer);

        SDL_SetRenderDrawColor(renderer, 255,0,0,255);
        SDL_RenderDrawPoint(renderer,100,100);
        SDL_RenderPresent(renderer);
    }

    //

    SDL_DestroyWindow(window);
    SDL_Quit();


    return 0;
};
