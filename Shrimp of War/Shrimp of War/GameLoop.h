#pragma once

// It is a singleton
// Use something like : GameLoop::getInstance();
class GameLoop{
private:

    GameLoop() {}

public:
    static GameLoop& getInstance();

    void main_loop();
};