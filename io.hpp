// Created by Ava Kirkland on 9/2/24.
//
#pragma
#include <string>
#include "color.cpp"
#include <vector>

using std::string;


namespace io{
    void output_game_begin();
    void output_game_end(bool const & won, string const & secret);
    void make_uppercase(string& word);
    void output_guess_line();
    string input_guess();
    void output_chart_of_guesses(std::vector<string> const & words, std::vector<std::vector<wordle::color>> const & the_colors);
    void output_chances_used(int times_guessed);
}

