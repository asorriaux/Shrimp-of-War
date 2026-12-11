#pragma once

// It is a singleton
// Use something like : GameLoop::getInstance();
class GameLoop{
private:

    GameLoop() {}

    void playing_loop();

    void menu_loop();

    void game_over_loop();

    void win_loop();

public:
    static GameLoop& getInstance();

    void main_loop();
};