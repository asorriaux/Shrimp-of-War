#include "Parallax.h"
#include "Global_Data.hpp"
#include "Vector.hpp"

#include <SDL3/SDL.h>


void Parallax::set_theme(Theme theme)
{

}

void Parallax::update()
{
    int w_size_x = 0;
    int w_size_y = 0;

    SDL_GetWindowSize(Global_Data::getInstance().fenetre, &w_size_x, &w_size_y);

    Vector2 w_size = {(float)w_size_x, (float)w_size_y};

    for (Plan& plan : plans)
    {
        plan.pos = plan.pos + plan.Offset;

        if (plan.pos > w_size )
    }
}

void Parallax::draw()
{
    for (Plan& plan : plans)
    {
        //Draw the plan.image
        //Draw the plan.image at x - screen_lenght
    }
}