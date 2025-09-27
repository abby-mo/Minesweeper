#include <iostream>
#include <string>
#include <SFML/Graphics.hpp>//
#include <fstream>
#include "Configuration.h"
using namespace std;


void Configuration::setText(sf::Text &text, float x, float y){
    sf::FloatRect textRect = text.getLocalBounds();
    text.setOrigin(textRect.left + textRect.width/2.0f,
    textRect.top + textRect.height/2.0f);
    text.setPosition(sf::Vector2f(x, y));
}

bool Configuration::loadConfiguration() {
    string strCols;
    string strRows;
    string strMines;

    ifstream configFile("files/config.cfg");
    if (!configFile.is_open()) {
        std::cerr << "Error loading config file" << std::endl;
        return false;
    }

    getline(configFile, strCols);
    getline(configFile, strRows);
    getline(configFile, strMines);

    colCount = stoi(strCols);
    rowCount = stoi(strRows);
    minesCount = stoi(strMines);

    width = colCount * 32;
    height = (rowCount * 32) + 100;

    return true;
}

float Configuration::getColCount() const {
    return colCount;
}
float Configuration::getRowCount() const {
    return rowCount;
}
float Configuration::getMinesCount() const {
    return minesCount;
}
float Configuration::getWidth() const {
    return width;
}
float Configuration::getHeight() const {
    return height;
}
void Configuration::setColCount(float colCount) {
    this->colCount = colCount;
}
void Configuration::setRowCount(float rowCount) {
    this->rowCount = rowCount;
}
void Configuration::setMinesCount(float minesCount) {
    this->minesCount = minesCount;
}
void Configuration::setWidth(float width) {
    this->width = width;
}
void Configuration::setHeight(float height) {
    this->height = height;
}