#pragma once

// It is a singleton
// Use something like : GameLoop::getInstance();
class GameLoop{
private:

    GameLoop() {}

    void playing_loop();

    void pause_loop();

    void menu_loop();

    void game_over_loop();

    void win_loop();

    float delta_time = 0;

    unsigned int lastTime = 0;

    void reset_delta_time();

public:
    static GameLoop& getInstance() {
        static GameLoop obj;
        return obj;
    }

    void main_loop();
};