#include <SFML/Graphics.hpp>
#include <iostream>
#include <vector>
#include "Task.h"
#include "Timer.h"
#include "UI.h"

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "Focusmate App");
    sf::Font font;
    if (!font.loadFromFile("assets/arial.ttf")) {
        std::cerr << "Failed to load font!\n";
        return -1;
    }

    std::vector<Task> tasks = {
        Task("Study C++", "Study", "2025-11-08"),
        Task("Take Break", "Break", "")
    };

    Timer timer;
    UI ui(window);

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();

            // Toggle break with B key
            if (event.type == sf::Event::KeyPressed) {
                if (event.key.code == sf::Keyboard::B)
                    timer.isBreak = !timer.isBreak;
            }
        }

        // Simple timer countdown
        if (timer.isRunning) {
            if (timer.seconds > 0)
                --timer.seconds;
            else if (timer.minutes > 0) {
                --timer.minutes;
                timer.seconds = 59;
            }
        }

        window.clear(sf::Color::Black);
        ui.drawTasks(tasks, font);
        ui.drawTimer(timer, font);
        window.display();
    }

    return 0;
}
