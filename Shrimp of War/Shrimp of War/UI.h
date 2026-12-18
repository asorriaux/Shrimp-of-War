#pragma once

#include <string>

// It is a singleton
// Use something like : UI::getInstance();
class UI{
private:
    UI() {}

    int hp=3;

    int score=0;

    std::string level_name="level 1";

public:
    static UI& getInstance() {
        static UI obj;
        return obj;
    }

    void set_hp(int);

    void reset_score();

    void add_score(int);

    void set_level_name(std::string);

    void draw();
};