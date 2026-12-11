#include "UI.h"

UI& UI::getInstance() {
    static UI obj;
    return obj;
}

void UI::set_hp(int new_hp)
{
    hp = new_hp;
}

void UI::reset_score()
{
    score = 0;
}

void UI::add_score(int points)
{
    score += points;
}

void UI::set_level_name(std::string new_level_name)
{
    level_name = new_level_name;
}

void UI::draw()
{

}