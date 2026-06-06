#pragma once

#include <SFML/Window/Event.hpp>
#include <vector>
#include <string>

class KeyboardInput
{
public:
    void handleEvent(const sf::Event& event);
    std::vector<std::string> getInputs() const;

private:
    std::vector<std::string> inputs;
};