#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <iostream>
#include <sstream>
#include <vector>
#include <string>
#include "input.h"
 
int main()
{
    // Create the main window
    sf::RenderWindow window(sf::VideoMode(sf::Vector2u(800, 800)), "Typing Sim 3000");
 
    // Load a sprite to display
    const sf::Texture texture("logo.png");
    sf::Sprite sprite(texture);
    sprite.setPosition(sf::Vector2f(350, 700));
 
    // Create a graphical text to display
    const sf::Font font("arial.ttf");
    sf::Text text(font, "Typing v0.1", 30);
    sf::Text spcoord(font, "", 30);

    double xaccel = 0;
    double yaccel = 0;
    double accel = 0.08;
    // Load a music to play
    sf::Music music("./ecredits.mp3");
 
    // Play the music
    music.play();
 
    // Create input handler once, persists throughout the game
    static KeyboardInput input;
    std::string inputString;
    
    // Start the game loop
    while (window.isOpen())
    {
        // Process events
        while (const std::optional event = window.pollEvent())
        {
            // Close window: exit
            if (event->is<sf::Event::Closed>())
                window.close();
            
            // Handle keyboard input
            input.handleEvent(*event);
        }
        
        


        // Update sprite coordinates display
        // Clear screen
        window.clear();
 
        // Draw the sprite
        window.draw(sprite);

        // Draw the string
        window.draw(text);
        // Display recorded inputs
        spcoord.setPosition(sf::Vector2f(0, 30));
        auto inputs = input.getInputs();
        inputString = "";
        for (const auto& key : inputs)
            inputString += key;
        spcoord.setString(inputString);
        window.draw(spcoord);

        
        // Update the window
        window.display();
    }
    std::cout << inputString << std::endl;
}