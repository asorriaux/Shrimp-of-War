#include "GameLoop.h"
#include "Music.h"
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include "Global_Data.hpp"
#include "Global_Texture.hpp"

const int w_size_x = 1280;
const int w_size_y = 720;

void Setup_SDL()
{
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO)) 
    {
        SDL_Log("Couldn't initialize SDL: %s", SDL_GetError());
    }

    SDL_CreateWindowAndRenderer("Shrimp o' War", w_size_x, w_size_y, 0, &Global_Data::getInstance().fenetre, &Global_Data::getInstance().rendu);
    
    int temp_w_size_x = 0;
    int temp_w_size_y = 0;
    SDL_GetWindowSize(Global_Data::getInstance().fenetre, &temp_w_size_x, &temp_w_size_y);
    Global_Data::getInstance().w_size = {(float)temp_w_size_x / 2, (float)temp_w_size_y / 2};

    //SDL_Log("w_size = %f. %f", Global_Data::getInstance().w_size.x, Global_Data::getInstance().w_size.y);

    Global_Texture::getInstance().Load_Texture();

    // Music and audio Stream
    Music::getInstance().setup();
}

void Close_SDL()
{
    SDL_DestroyRenderer(Global_Data::getInstance().rendu);
    SDL_DestroyWindow(Global_Data::getInstance().fenetre);

    Global_Texture::getInstance().Clear_Texture();
    
    SDL_Quit();
}

int main()
{
    Setup_SDL();

    GameLoop::getInstance().main_loop();

    Close_SDL();
    
    return 0;
}

