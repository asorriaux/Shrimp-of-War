#include <iostream>
#include "GameLoop.h"
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include "Global_Data.hpp"

Global_Data global_data;

void Setup_SDL()
{
    !SDL_CreateWindowAndRenderer("Les quatre balises", 800, 670, 0, &global_data.fenetre, &global_data.rendu);
}
void Close_SDL()
{

}



int main()
{
    Setup_SDL();
    GameLoop::getInstance();
    Close_SDL();
}

