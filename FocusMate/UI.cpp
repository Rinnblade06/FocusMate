#include "UI.h"

void UI::drawTasks(const std::vector<Task>& tasks, sf::Font& font) {
    sf::Text text;
    text.setFont(font);
    text.setCharacterSize(24);

    int y = 50;
    for (const auto& task : tasks) {
        text.setString(task.completed ? "[✓] " + task.text : "[ ] " + task.text);
        text.setPosition(50, y);
        text.setFillColor(task.completed ? sf::Color::Green : sf::Color::White);
        window.draw(text);
        y += 40;
    }
}

void UI::drawTimer(const Timer& timer, sf::Font& font) {
    sf::Text text;
    text.setFont(font);
    text.setCharacterSize(48);
    text.setString(std::to_string(timer.minutes) + ":" + (timer.seconds < 10 ? "0" : "") + std::to_string(timer.seconds));
    text.setPosition(500, 50);
    text.setFillColor(sf::Color::Yellow);
    window.draw(text);
}