#include <iostream>

#include "Game.hpp"

using namespace sf;
using namespace std;

int main()
{
    //init game
    Game game;

    Font font;
    if (!font.loadFromFile("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf"))
    {
        cout << "Error loading font\n";
        return -1;
    }

    Text text;
    text.setFont(font);
    text.setString("Hello World!");
    text.setCharacterSize(50);
    text.setFillColor(Color::Black);
    text.setPosition(200.f, 250.f);

    // Main game loop
    while (game.running())
        {
         game.update();
         game.render();   
        }

    return 0;
}
