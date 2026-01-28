// Created by Ava Kirkland on 9/2/24.
//
#pragma
#include "game.hpp"
#include "state.hpp"
#include "io.hpp"
#include <fstream>
#include<random>


namespace wordle{

    void Game::set_up_secret_word() {
        string word;
        string reading_file;
        string result;
        std::vector<string> possible_words;
        if(std::ifstream fin{"wordle_word_list.txt", std::ios::in}){
            while(fin >> word){
                possible_words.push_back(word);
            }
            fin.close();
            result = possible_words.at(select_random_number(0,possible_words.size() -1));
            io::make_uppercase(result);
            state.set_secret_word(result);
        }
        else {
            std::cerr << "File couldn't be open\n";
            std::exit(EXIT_FAILURE);
        }
    }

    int Game::select_random_number(int minimum, int maximum){

        static std::random_device rd;
        static std::default_random_engine engine{ rd() };
        std::uniform_int_distribution<> random_number{ minimum, maximum };

        return random_number(engine);
    }


    void Game::play(){
        io::output_game_begin();
        do{
            io::output_chances_used(state.get_chances());
            io::output_guess_line();

            state.set_guess(io::input_guess());
            state.increase_chances();
            state.update_status();

            io::output_chart_of_guesses(state.get_words_guessed(), state.get_letter_colors());

        } while( !state.is_guess_correct() && state.get_chances() < state.get_max_chance() );
        io::output_game_end(state.win_or_lose(),state.get_secret_word());
    }
}