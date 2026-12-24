#include <SFML/Graphics.hpp>
#include "../../../c/examples/frameworks/lessons.h"

int main(int argc, char **argv) {
    if (argc != 2) { fprintf(stderr, "Supply a TrueType font path\n"); return 1; }
    char value[4096];
    steam_lesson(getenv("OPENSTEAMWORKS_LESSON"), value, sizeof value);
    sf::Font font(argv[1]);
    sf::Text label(font, sf::String::fromUtf8(value, value + strlen(value)), 18);
    label.setPosition({24.f, 28.f});
    sf::RenderWindow window(sf::VideoMode({860, 400}), "OpenSteamworks");
    window.setFramerateLimit(30);
    while (window.isOpen()) {
        while (auto event = window.pollEvent())
            if (event->is<sf::Event::Closed>()) window.close();
        if (!window.isOpen()) break;
        window.clear(sf::Color(17, 25, 38));
        window.draw(label);
        window.display();
    }
}
