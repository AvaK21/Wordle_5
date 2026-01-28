// Created by Ava Kirkland on 9/2/24.
//
#pragma
#include "io.hpp"
#include <iostream>
#include <cctype>
#include <vector>
#include <string>

using std::cin;
using std::cout;
using std::string;
const string GREEN_TEXT = "\x1b[32m";
const string WHITE_TEXT = "\x1b[38m";
const string YELLOW_TEXT= "\x1b[33m";
const string MAGENTA_TEXT = "\x1b[35m";
const string BLUE_TEXT = "\x1b[34m";

namespace io{

    void output_game_begin(){
        cout << "Wordle\n\n_____\n";
    }
    void output_guess_line(){
        cout <<"Guess: ";
    }

    string input_guess() {
        string guess;
    cin >> guess;
    while(guess.size() != 5){
        cout << "5 letter word please\nGuess: ";
        cin >> guess;
    }
        make_uppercase(guess);
        return guess;
    }

    void output_game_end(bool const & won, string const & secret){
        if(won){
            cout << MAGENTA_TEXT;
            cout << "Congratulations!!! You won!! :)\n";
        } else{
            cout << BLUE_TEXT;
            cout << "You lost. Better luck next time.\n";
        }
        cout << GREEN_TEXT;
        cout << "The Secret Word: " << secret << '\n';
    }

    void make_uppercase(std::string &word) {
        for (char& letter: word){
            letter = toupper(letter);
        }

    }

    void output_chart_of_guesses(std::vector<string> const & words, std::vector<std::vector<wordle::color>> const & the_colors){
        for(auto a = 0; a < words.size(); a++){
            for(auto b =0; b < 5; b++){
                switch(the_colors.at(a).at(b)){
                    case wordle::color::Green:
                        cout << GREEN_TEXT;
                        cout << words.at(a).at(b);
                        break;
                    case wordle::color::Yellow:
                        cout << YELLOW_TEXT;
                        cout << words.at(a).at(b);
                        break;
                    default: //wordle::color::Black:
                        cout << WHITE_TEXT;
                        cout << words.at(a).at(b);
                        break;
                }
            }
            cout << '\n';
        }
        cout << WHITE_TEXT;
        cout << '\n';
}

    void output_chances_used(int times_guessed){
        cout << "Chances: " << times_guessed << "/6\n\n";
    }
}