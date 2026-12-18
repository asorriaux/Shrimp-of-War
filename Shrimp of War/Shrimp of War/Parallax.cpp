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
            shores.Offset = { -1, 0 };
            shores.pos = {0, 0};
            plans.push_back(shores);
            Plan rock;
            rock.image = Global_Texture::getInstance().Get_texture(Global_Texture::rock);
            rock.Offset = { -10, 0 };
            rock.pos = { 0, 0 };
            plans.push_back(rock);
            break;
        }
        case Ocean:
        {
            Plan ocean;
            ocean.image = Global_Texture::getInstance().Get_texture(Global_Texture::ocean);
            ocean.Offset = { -1, 0 };
            ocean.pos = { 0, 0 };
            plans.push_back(ocean);
            Plan rock;
            rock.image = Global_Texture::getInstance().Get_texture(Global_Texture::rock);
            rock.Offset = { -10, 0 };
            rock.pos = { 0, 0 };
            plans.push_back(rock);
            break;
        }
        case Abyss:
        {
            Plan abyss;
            abyss.image = Global_Texture::getInstance().Get_texture(Global_Texture::abyss);
            abyss.Offset = { -1, 0 };
            abyss.pos = { 0, 0 };
            plans.push_back(abyss);
            Plan rock;
            rock.image = Global_Texture::getInstance().Get_texture(Global_Texture::rock);
            rock.Offset = { -10, 0 };
            rock.pos = { 0, 0 };
            plans.push_back(rock);
            break;
        }
    }
}

void Parallax::update(float delta_time)
{
    // get W size
    int w_size_x = Global_Data::getInstance().w_size.x * 2;
    int w_size_y = Global_Data::getInstance().w_size.y;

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
        SDL_FRect dst_rect;


        /* Just draw the static texture a few times. You can think of it like a
           stamp, there isn't a limit to the number of times you can draw with it. */

           /* top left */
        dst_rect.x = plan.pos.x;
        dst_rect.y = plan.pos.y;
        dst_rect.w = Global_Data::getInstance().w_size.x * 2;
        dst_rect.h = Global_Data::getInstance().w_size.y;
        
        
            //SDL_Log("Image not working, ptr is : %s", image);
        
        SDL_RenderTexture(Global_Data::getInstance().rendu, plan.image, NULL, &dst_rect);
        dst_rect.x = plan.pos.x+ Global_Data::getInstance().w_size.x * 2;
        dst_rect.y = plan.pos.y;
        dst_rect.w = Global_Data::getInstance().w_size.x * 2;
        dst_rect.h = Global_Data::getInstance().w_size.y;


        //SDL_Log("Image not working, ptr is : %s", image);

        SDL_RenderTexture(Global_Data::getInstance().rendu, plan.image, NULL, &dst_rect);
    }

}