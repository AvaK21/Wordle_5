//Ava Kirkland - OOP Project Wordle
#include <iostream>
#include "game.hpp"
using std::cout;

int main() {
    wordle::Game game;
    game.set_up_secret_word();
    game.play();
}