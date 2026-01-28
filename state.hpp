//
// Created by Ava Kirkland on 9/2/24.
//

#pragma once
#include <iostream>
#include <string>
#include<list>
#include<vector>
#include "color.cpp"


using std::string;
namespace wordle {
    class State {
    public:

        bool win_or_lose();
        bool is_guess_correct();
        string get_secret_word() const;
        void set_secret_word(string word);
        void set_guess(string guess);
        int get_chances() const;
        int get_max_chance() const;
        void increase_chances();
        void update_status();
        int count_of_char_in_different_location(char h);
        int how_many_of_a_char_in_secret(char d);
        std::vector<string> get_words_guessed() const;
        std::vector<std::vector<color>> get_letter_colors() const;

    private:
        string m_secret_word;
        string m_guess;
        int m_chances = 0; // Get 6 chances
        const int M_MAX_CHANCES = 6;

        std::vector<color> status_of_guesses {5, color::Black};
        std::list<char> m_letters_in_incorrect_location;
        std::list<char>::iterator fiterator;
        void clear_status_of_guesses(std::vector<color>& past_guess_colors);
        //parallel data in vectors
        std::vector<string> words_guessed;
        std::vector<std::vector<color>> letter_colors{6};
    };
}