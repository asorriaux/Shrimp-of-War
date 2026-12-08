#include <iostream>
#include "GameLoop.h"
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include "Global_Data.hpp"



void Setup_SDL()
{
    SDL_CreateWindowAndRenderer("Shrimp o' War", 800, 670, 0, &Global_Data::getInstance().fenetre, &Global_Data::getInstance().rendu);
}
void Close_SDL()
{
    SDL_DestroyRenderer(Global_Data::getInstance().rendu);
    SDL_DestroyWindow(Global_Data::getInstance().fenetre);
    SDL_Quit();
}



int main()
{
    Setup_SDL();
    GameLoop::getInstance();
    Close_SDL();
    return 0;
}

