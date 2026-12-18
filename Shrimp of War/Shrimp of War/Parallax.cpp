#include "Parallax.h"
#include "Global_Data.hpp"
#include "Global_Texture.hpp"
#include "Vector.hpp"

#include <SDL3/SDL.h>

void Parallax::set_theme(Theme theme)
{
    plans.clear();

    switch (theme) 
    {
        case Seaside:
        {
            Plan shores;
            shores.image = Global_Texture::getInstance().Get_texture(Global_Texture::shores);
            shores.Offset = {0, -1};
            shores.pos = {0, 0};
            plans.push_back(shores);
            Plan rock;
            rock.image = Global_Texture::getInstance().Get_texture(Global_Texture::rock);
            rock.Offset = { 0, -5 };
            rock.pos = { 0, 0 };
            plans.push_back(rock);
            break;
        }
        case Ocean:
        {
            Plan ocean;
            ocean.image = Global_Texture::getInstance().Get_texture(Global_Texture::ocean);
            ocean.Offset = { 0, -1 };
            ocean.pos = { 0, 0 };
            plans.push_back(ocean);
            Plan rock;
            rock.image = Global_Texture::getInstance().Get_texture(Global_Texture::rock);
            rock.Offset = { 0, -1 };
            rock.pos = { 0, 0 };
            plans.push_back(rock);
        }
        case Abyss:
        {
            Plan abyss;
            abyss.image = Global_Texture::getInstance().Get_texture(Global_Texture::abyss);
            abyss.Offset = { 0, -1 };
            abyss.pos = { 0, 0 };
            plans.push_back(abyss);
            Plan rock;
            rock.image = Global_Texture::getInstance().Get_texture(Global_Texture::rock);
            rock.Offset = { 0, -1 };
            rock.pos = { 0, 0 };
            plans.push_back(rock);
        }
    }
}

void Parallax::update(float delta_time)
{
    // get W size
    int w_size_x = 0;
    int w_size_y = 0;

    SDL_GetWindowSize(Global_Data::getInstance().fenetre, &w_size_x, &w_size_y);

    for (Plan& plan : plans)
    {
        // move
        plan.pos = plan.pos + (plan.Offset * delta_time);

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