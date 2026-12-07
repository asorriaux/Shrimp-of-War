#pragma once

// It is a singleton
// Use something like : GameLoop::getInstance();
class GameLoop{
private:
    GameLoop() {}

public:
    static GameLoop& getInstance();

    void win();

    void game_over();

    void main_menu();
};