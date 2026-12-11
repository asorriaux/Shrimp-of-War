#include "Parallax.h"
#include "Global_Data.hpp"
#include "Global_Texture.hpp"
#include "Vector.hpp"

#include <SDL3/SDL.h>

Parallax& Parallax::getInstance() {
    static Parallax obj;
    return obj;
}

void Parallax::set_theme(Theme theme)
{
    plans.clear();

    switch (theme) 
    {
        case Seaside:
        {
            // Test creation Plan
            Plan test;
            test.image = Global_Texture::getInstance().Get_texture(Global_Texture::bubbles);
            test.Offset = {0, 1};
            test.pos = {0, 0};
            plans.push_back(test);
            break;
        }
        case Ocean:
        {
            break;
        }
        case Abyss:
        {
            break;
        }
    }
}

void Parallax::update()
{
    // get W size
    int w_size_x = 0;
    int w_size_y = 0;

    SDL_GetWindowSize(Global_Data::getInstance().fenetre, &w_size_x, &w_size_y);

    for (Plan& plan : plans)
    {
        // move
        plan.pos = plan.pos + plan.Offset;

        // Loop back at the start
        if (plan.pos.x > w_size_x)
        {
            plan.pos.x -= w_size_x;
        }
        if (plan.pos.y > w_size_y)
        {
            plan.pos.y -= w_size_y;
        }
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