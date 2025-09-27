#include <iostream>
#include <SFML/Graphics.hpp>
#include <string>
#include <fstream>
using namespace std;

enum TileState {
    Up,
    Down
};

class Tile {
    const sf::Texture* up_texture;
    const sf::Texture* down_texture;
    sf::Sprite sprite;
    TileState state;
public:
    Tile(const sf::Texture& up_texture, const sf::Texture& down_texture, int x, int y);
    // Getter for the sprite
    sf::Sprite& get_sprite() {
        return this->sprite;
    }
    void click();

};