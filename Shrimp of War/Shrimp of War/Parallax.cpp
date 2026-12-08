#include "Parallax.h"
#include "Global_Data.hpp"
#include "Vector.hpp"

#include <SDL3/SDL.h>


void Parallax::set_theme(Theme theme)
{

}

void Parallax::update()
{
    Vector2 screen_size;

    SDL_GetWindowSize(Global_Data::getInstance().fenetre, &screen_size.x, &screen_size.y);

    for (Plan& plan : plans)
    {
        plan.pos = plan.pos + plan.Offset;

        if (plan.pos > screen_x)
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