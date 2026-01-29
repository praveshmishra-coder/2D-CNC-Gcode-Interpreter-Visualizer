#include "Visualizer.h"
#include <SFML/Graphics.hpp>
#include <iostream>

void Visualizer::drawPath(const std::vector<GCommand>& commands) {

    if (commands.empty()) {
        std::cout << "No commands to draw!\n";
        return;
    }

    const int width = 900;
    const int height = 700;

    sf::RenderWindow window(sf::VideoMode(sf::Vector2u(width, height)), "CNC Toolpath Visualizer");

    float scale = 5.0f;
    float offsetX = width / 2.0f;
    float offsetY = height / 2.0f;

    while (window.isOpen()) {

        while (auto eventOpt = window.pollEvent()) {
            auto& event = *eventOpt;
            if (event.is<sf::Event::Closed>())
                window.close();
        }

        window.clear(sf::Color::Black);

        for (size_t i = 1; i < commands.size(); i++) {

            sf::Vertex line[2];

            line[0].position = sf::Vector2f(
                commands[i - 1].x * scale + offsetX,
                -commands[i - 1].y * scale + offsetY
            );
            line[0].color = sf::Color::Green;

            line[1].position = sf::Vector2f(
                commands[i].x * scale + offsetX,
                -commands[i].y * scale + offsetY
            );
            line[1].color = sf::Color::Green;

            window.draw(line, 2, sf::PrimitiveType::Lines);
        }

        window.display();
    }
}
