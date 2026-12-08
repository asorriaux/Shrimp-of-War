#pragma once

#include <SDL3/SDL.h>
#include <vector>

enum Theme{Seaside, Ocean, Abyss};

struct plan{
    SDL_Texture image;

    float Offset = 1.0f;
};

// It is a singleton
// Use something like : Parallax::getInstance();
class Parallax{
private:
    Parallax() {}

    float x_pos;

    std::vector<plan> plans;

public:
    static Parallax& getInstance();

    void set_theme(Theme);

    void update();

    void draw();
};