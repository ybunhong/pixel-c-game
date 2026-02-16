#pragma once

#include <SFML/Graphics.hpp>

using namespace sf;

class Game {
    private:

        // window pointer 
        RenderWindow* window;
        VideoMode videoMode;;
        Event event;

        void initVariables();
        void initWindow();

    public:
    Game();
    virtual ~Game();

    //Accesstor
    const bool running() const;

    //functions
    void pollEvents();
    void update();
    void render();
};