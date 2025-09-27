#pragma once
#include <iostream>
#include <SFML/Graphics.hpp>
#include "Welcome.h"
#include "Configuration.h"
#include <string>
using namespace std;



int main() {
   Configuration config;
   config.loadConfiguration();
   WelcomeScreen welcome;
   welcome.runWelcomeScreen(config.getWidth(), config.getHeight());


}
