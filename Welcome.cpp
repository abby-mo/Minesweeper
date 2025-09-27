#include <iostream>
#include <SFML/Graphics.hpp>
#include "Welcome.h"
#include "GameScreen.h"
#include "Tile.h"
#include <string>
#include <fstream>
#include "Configuration.h"
using namespace std;


void WelcomeScreen:: runWelcomeScreen(float width, float height) {

    //Window Render
    sf::RenderWindow welcome(sf::VideoMode(width, height), "Welcome Screen", sf::Style::Close);

    sf::Font font;
    if (!font.loadFromFile("font.ttf")) {
        cerr << "Error loading font file" << endl;
        return;
    }

    //Welcome to Minesweeper
    sf::Text welcomeText;
    welcomeText.setFont(font);
    welcomeText.setString("WELCOME TO MINESWEEPER");
    welcomeText.setCharacterSize(24);
    welcomeText.setStyle(sf::Text::Underlined);
    welcomeText.setFillColor(sf::Color::White);
    Configuration::setText(welcomeText, (width/2), (height/2-150));

    //Enter your name
    sf::Text nameText;
    nameText.setFont(font);
    nameText.setString("Enter your name:");
    nameText.setCharacterSize(20);
    nameText.setFillColor(sf::Color::White);
    Configuration::setText(nameText, (width/2), (height/2-75));

    string input;

    //User-typed name
    sf::Text inputText;
    inputText.setFont(font);
    inputText.setString(input);
    inputText.setCharacterSize(18);
    inputText.setFillColor(sf::Color::Yellow);
    inputText.setString("|");
    Configuration::setText(inputText, (width/2), ((height/2)-45));


    while (welcome.isOpen()) {
        sf::Event event;
        while (welcome.pollEvent(event)) {
            if (event.type == sf::Event::TextEntered) {
                if (event.text.unicode == 8 && !input.empty()) {
                    input.pop_back();
                }
                else if ((event.text.unicode >= L'a' && event.text.unicode <= L'z') || event.text.unicode >= L'A' && event.text.unicode <= L'Z') {
                    if (input.length() < 10) {
                        input += static_cast<char>(event.text.unicode);
                        input[0] = toupper(input[0]);
                        for (int i = 1; i < input.length(); i++) {
                            input[i] = tolower(input[i]);
                        }
                    }
                }
                    inputText.setString(input + "|");
                    Configuration::setText(inputText, (width/2), ((height/2)-45));
                }
            if(event.type == sf::Event::Closed) {
                    welcome.close();
                }
            if (event.type == sf::Event::KeyPressed) {
                if (event.key.code == sf::Keyboard::Enter) {
                    if (!(input.length() == 0)){
                        welcome.close();
                        GameScreen game;
                        game.runGameScreen(width, height);
                    }
                }
            }
        }
        welcome.clear(sf::Color::Blue);
        welcome.draw(welcomeText);
        welcome.draw(nameText);
        welcome.draw(inputText);
        welcome.display();
    }

    welcome.clear(sf::Color::Blue);
    welcome.display();
}
