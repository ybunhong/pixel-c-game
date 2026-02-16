#include "Game.hpp"

void Game::initVariables()
{
    this->window = nullptr;
}

void Game::initWindow()
{
    this->videoMode.height = 600;
    this->videoMode.width = 800;
    this->window = new RenderWindow(this->videoMode, "Lotus", Style::Titlebar | Style::Close);
}

//constrcrotor/destructor

Game::Game()
{
    this->initVariables();
    this->initWindow();
}

//Accesstor


Game::~Game()
{
    delete this->window;
}

const bool Game::running() const
{
    return this->window->isOpen();
}

void Game::pollEvents()
{
    while(this->window->pollEvent(this->event))
    {
        switch(event.type){

            case Event::Closed:
                this->window->close();
                break;

            case Event::KeyPressed:
                if(event.key.code == Keyboard::Escape)
                    this->window->close();
                break;
        }
    }
}

// functions
void Game::update()
{
    this->pollEvents();
}

void Game::render()
{
    // this->window->clear(Color(244,191,199)); // Clear window

    this->window->clear(Color::White); // Clear window
    //game draw

    this->window->display();// Display window
}
