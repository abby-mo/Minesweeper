#include "TaskManager.h"
#include <iostream>
#include <string>
#include <SFML/Graphics.hpp>//
#include <fstream>
using namespace std;

map<string, sf::Sprite> sprites;


sf::Sprite loadTexture(string const &stringName) {
    sf::Texture texture;
    if (texture.loadFromFile(stringName)){

    }
    cerr << "Error loading texture" << endl;
}
