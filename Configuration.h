#include <iostream>
#pragma once
#include <string>
#include <SFML/Graphics.hpp>//
#include <fstream>
using namespace std;


class Configuration {
private:
        float colCount = 0;
        float rowCount = 0;
        float minesCount = 0;
        float width = 0;
        float height = 0;
public:
        static void setText(sf::Text &text, float x, float y);
        bool loadConfiguration();
        float getColCount() const;
        float getRowCount() const;
        float getMinesCount() const;
        float getWidth() const;
        float getHeight() const;
        void setColCount(float colCount);
        void setRowCount(float rowCount);
        void setMinesCount(float minesCount);
        void setWidth(float width);
        void setHeight(float height);

};

