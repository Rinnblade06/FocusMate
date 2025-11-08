#pragma once
#include <SFML/Graphics.hpp>
#include <vector>
#include "Task.h"
#include "Timer.h"

class UI {
public:
    UI(sf::RenderWindow& win) : window(win) {}
    void drawTasks(const std::vector<Task>& tasks, sf::Font& font);
    void drawTimer(const Timer& timer, sf::Font& font);

private:
    sf::RenderWindow& window;
};
