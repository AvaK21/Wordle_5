// Created by Ava Kirkland on 9/2/24.
//
#pragma
#include "state.hpp"
namespace wordle {
    class Game {
    public:
        void play();
        void set_up_secret_word();

    private:
        wordle::State state;
        int select_random_number(int minimum, int maximum);
    };
}