#include "input.h"
#include <SFML/Window/Keyboard.hpp>
#include <iostream>
#include <vector>


void KeyboardInput::handleEvent(const sf::Event& event)
{
    bool shiftHeld =
    sf::Keyboard::isKeyPressed(sf::Keyboard::Key::LShift) ||
    sf::Keyboard::isKeyPressed(sf::Keyboard::Key::RShift);

    // to get key input
    // worst input detection known to man
    if (event.is<sf::Event::KeyPressed>())
    {
        auto* keyEvent = event.getIf<sf::Event::KeyPressed>();
        switch (keyEvent->code)
        {
        
            case sf::Keyboard::Key::A:
                inputs.push_back(shiftHeld ? "A" : "a");
                break;
            case sf::Keyboard::Key::B:
                inputs.push_back(shiftHeld ? "B" : "b");
                break;
            case sf::Keyboard::Key::C:
                inputs.push_back(shiftHeld ? "C" : "c");
                break;
            case sf::Keyboard::Key::D:
                inputs.push_back(shiftHeld ? "D" : "d");
                break;
            case sf::Keyboard::Key::E:
                inputs.push_back(shiftHeld ? "E" : "e");
                break;
            case sf::Keyboard::Key::F:
                inputs.push_back(shiftHeld ? "F" : "f");
                break;
            case sf::Keyboard::Key::G:
                inputs.push_back(shiftHeld ? "G" : "g");
                break;
            case sf::Keyboard::Key::H:
                inputs.push_back(shiftHeld ? "H" : "h");
                break;
            case sf::Keyboard::Key::I:
                inputs.push_back(shiftHeld ? "I" : "i");
                break;
            case sf::Keyboard::Key::J:
                inputs.push_back(shiftHeld ? "J" : "j");
                break;
            case sf::Keyboard::Key::K:
                inputs.push_back(shiftHeld ? "K" : "k");
                break;
            case sf::Keyboard::Key::L:              
                inputs.push_back(shiftHeld ? "L" : "l");
                break;
            case sf::Keyboard::Key::M:
                inputs.push_back(shiftHeld ? "M" : "m");
                break;
            case sf::Keyboard::Key::N:
                inputs.push_back(shiftHeld ? "N" : "n");
                break;
            case sf::Keyboard::Key::O:
                inputs.push_back(shiftHeld ? "O" : "o");
                break;
            case sf::Keyboard::Key::P:
                inputs.push_back(shiftHeld ? "P" : "p");
                break;
            case sf::Keyboard::Key::Q:
                inputs.push_back(shiftHeld ? "Q" : "q");
                break;
            case sf::Keyboard::Key::R:
                inputs.push_back(shiftHeld ? "R" : "r");
                break;
            case sf::Keyboard::Key::S:
                inputs.push_back(shiftHeld ? "S" : "s");
                break;
            case sf::Keyboard::Key::T:
                inputs.push_back(shiftHeld ? "T" : "t");
                break;
            case sf::Keyboard::Key::U:
                inputs.push_back(shiftHeld ? "U" : "u");
                break;
            case sf::Keyboard::Key::V:
                inputs.push_back(shiftHeld ? "V" : "v");
                break;
            case sf::Keyboard::Key::W:
                inputs.push_back(shiftHeld ? "W" : "w");
                break;
            case sf::Keyboard::Key::X:
                inputs.push_back(shiftHeld ? "X" : "x");
                break;
            case sf::Keyboard::Key::Y:
                inputs.push_back(shiftHeld ? "Y" : "y");
                break;
            case sf::Keyboard::Key::Z:
                inputs.push_back(shiftHeld ? "Z" : "z");
                break;
            case sf::Keyboard::Key::Space:
                std::cout << "space pressed\n";
                inputs.push_back(" ");
                break;
            case sf::Keyboard::Key::Backspace:
                std::cout << "backspace pressed\n";
                if (inputs.empty() == false) {
                    inputs.pop_back();
                }
                break;
            case sf::Keyboard::Key::Enter:
                std::cout << "enter pressed\n";
                inputs.push_back("\n");
                break;
            case sf::Keyboard::Key::Apostrophe:
                inputs.push_back(shiftHeld ? "\"" : "'");
                break;
            case sf::Keyboard::Key::Comma:
                inputs.push_back(shiftHeld ? "<" : ",");
                break;
            case sf::Keyboard::Key::Period:
                inputs.push_back(shiftHeld ? ">" : ".");
                break;
            case sf::Keyboard::Key::Slash:
                inputs.push_back(shiftHeld ? "?" : "/");
                break;
            case sf::Keyboard::Key::Semicolon:
                inputs.push_back(shiftHeld ? ":" : ";");
                break;
            case sf::Keyboard::Key::LBracket:
                inputs.push_back(shiftHeld ? "{" : "[");
                break;
            case sf::Keyboard::Key::RBracket:
                inputs.push_back(shiftHeld ? "}" : "]");
                break;
            case sf::Keyboard::Key::Backslash:
                inputs.push_back(shiftHeld ? "|" : "\\");
                break;
            case sf::Keyboard::Key::Num1:
                inputs.push_back(shiftHeld ? "!" : "1");
                break;
            case sf::Keyboard::Key::Num2:
                inputs.push_back(shiftHeld ? "@" : "2");
                break;
            case sf::Keyboard::Key::Num3:
                inputs.push_back(shiftHeld ? "#" : "3");
                break;
            case sf::Keyboard::Key::Num4:
                inputs.push_back(shiftHeld ? "$" : "4");
                break;
            case sf::Keyboard::Key::Num5:
                inputs.push_back(shiftHeld ? "%" : "5");
                break;
            case sf::Keyboard::Key::Num6:
                inputs.push_back(shiftHeld ? "^" : "6");
                break;
            case sf::Keyboard::Key::Num7:
                inputs.push_back(shiftHeld ? "&" : "7");
                break;
            case sf::Keyboard::Key::Num8:
                inputs.push_back(shiftHeld ? "*" : "8");
                break;
            case sf::Keyboard::Key::Num9:
                inputs.push_back(shiftHeld ? "(" : "9");
                break;
            case sf::Keyboard::Key::Num0:
                inputs.push_back(shiftHeld ? ")" : "0");
                break;
            case sf::Keyboard::Key::Grave:
                inputs.push_back(shiftHeld ? "~" : "`");
                break;
            case sf::Keyboard::Key::Hyphen:
                inputs.push_back(shiftHeld ? "_" : "-");
                break;
            case sf::Keyboard::Key::Equal:
                inputs.push_back(shiftHeld ? "=" : "+");
                break;
            default:
                break;
        }
    }
}

std::vector<std::string> KeyboardInput::getInputs() const
{
    return inputs;
}