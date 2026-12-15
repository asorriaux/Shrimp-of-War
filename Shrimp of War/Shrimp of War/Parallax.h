#pragma once

#include "Vector.hpp"
#include <SDL3/SDL.h>
#include <vector>

enum Theme{Seaside, Ocean, Abyss};

struct Plan{
    SDL_Texture* image;

    Vector2 Offset = {1.0f, 0.0f};

    Vector2 pos;
};

// It is a singleton
// Use something like : Parallax::getInstance();
class Parallax{
private:
    Parallax() {}

    float x_pos;

    std::vector<Plan> plans;

public:
    static Parallax& getInstance() {
        static Parallax obj;
        return obj;
    }

    void set_theme(Theme);

    void update(float);

    void draw();
};