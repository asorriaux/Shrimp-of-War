#pragma once

#include <SDL3/SDL_audio.h>
#include <string>

// It is a singleton
// Use something like : UI::getInstance();
class Music{
private:
    Music() {}

    SDL_AudioStream *stream;

    Uint32 wav_data_len = 0;

    Uint8 *wav_data = NULL;

    std::string level_name="level 1";

public:
    static Music& getInstance() {
        static Music obj;
        return obj;
    }

    void setup();

    void update();
};