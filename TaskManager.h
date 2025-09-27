#include <iostream>
#include <string>
#include <SFML/Graphics.hpp>//
#include <fstream>
using namespace std;


struct TaskManager {
    map<string, sf::Texture> textures;
    bool loadTexture(string fileName);
    sf::Texture getTexture(string fileName);

};


