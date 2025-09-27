#include <iostream>
#include <SFML/Graphics.hpp>
#include "Tile.h"

using namespace std;

const sf::Texture* up_texture;
const sf::Texture* down_texture;
sf::Sprite sprite;
TileState state;

    // Pass textures by reference and store by pointer to avoid copying the textures.
    // Pass x and y to indicate where on the screen the tile should appear
Tile::Tile(const sf::Texture& up_texture, const sf::Texture& down_texture, int x, int y) {
    // Set the texture pointers
    this->up_texture = &up_texture;
    this->down_texture = &down_texture;
    // Set sprite to 'up' state and texture
    this->sprite = sf::Sprite(up_texture);
    this->state = Up;
    // Set the sprite's position on the screen
    sprite.setPosition(x, y);
}

// Function which outlines the logic of a tile being clicked
void Tile::click() {
    // Check the current state and flip to the opposite state
    if (state == Up) {
        sprite.setTexture(*down_texture);
        state = Down;
    }
    else { // State is down
        sprite.setTexture(*up_texture);
        state = Up;
    }
}

