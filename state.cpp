// Created by Ava Kirkland on 9/2/24.
//
#pragma
#include "state.hpp"
#include <algorithm>
#include <string>
#include "color.cpp"

namespace wordle{
    int State::get_chances() const{
    return m_chances;
}

    int State::get_max_chance() const{
    return M_MAX_CHANCES;
}

    void State::set_secret_word(string word){
    m_secret_word = word;
}

    bool State::is_guess_correct(){
    bool result = (m_guess == m_secret_word);
    return result;
}

    void State::set_guess(string guess){
    m_guess = guess;
}

    void State::update_status() {
        bool different_location = false;
        int how_many_that_char_in_secret;
        bool can_char_go_in_wrong_direction = false;
        clear_status_of_guesses(status_of_guesses);
        m_letters_in_incorrect_location.clear();

        words_guessed.push_back(m_guess);
        if (m_guess == m_secret_word) {
            for (auto & i : status_of_guesses) {
                i = color::Green;
            }

        } else {
            for (auto c = 0; c < m_secret_word.size(); ++c) {
                if (m_guess.at(c) == m_secret_word.at(c)) {
                    status_of_guesses.at(c) = color::Green;
                }
            }
            //Check for any right letters in wrong location
            for (auto i = 0; i < m_secret_word.size(); ++i) {
                char g = m_guess.at(i);

                for (auto j = 0; j < m_secret_word.size(); ++j) {
                    char s = m_secret_word.at(j);
                    how_many_that_char_in_secret = how_many_of_a_char_in_secret(s);

                    different_location = false;
                    if (g == s) {

                        different_location = m_guess.at(i) != m_secret_word.at(i);
                            if (different_location) {
                            can_char_go_in_wrong_direction = (how_many_of_a_char_in_secret(s) >
                                    count_of_char_in_different_location(s));
                            if (status_of_guesses.at(j) != color::Green && can_char_go_in_wrong_direction ) {
                                status_of_guesses.at(i) = color::Yellow;
                                m_letters_in_incorrect_location.push_back(g);
                            }
                        }
                    }
                }
            }
        }
        for(int i = 0; i < m_guess.size();i++){
            letter_colors.at(words_guessed.size()-1).push_back(status_of_guesses.at(i));
        }

    }

    int State::how_many_of_a_char_in_secret(char d){
        int count_char =0;
        for(auto a:m_secret_word){
            if(a == d){
                count_char++;
            }
        }
        return count_char;
    }

    int State::count_of_char_in_different_location(char h){
        int count_char =0;
        bool found = false;
        for(fiterator = m_letters_in_incorrect_location.begin(); fiterator != m_letters_in_incorrect_location.end(); fiterator++){
            if(*fiterator == h){
                count_char++;
            }
        }
return count_char;
    }

    void State::clear_status_of_guesses(std::vector<color>& past_guess_colors){
        for(auto & guess_color : past_guess_colors){
            guess_color = color::Black;
        }
    }

    void State::increase_chances(){
        m_chances++;
    }

    std::vector<string> State::get_words_guessed() const{
        return words_guessed;
    }
    std::vector<std::vector<color>> State::get_letter_colors() const{
        return letter_colors;
    }

    string State::get_secret_word() const{
        return m_secret_word;
    }

    bool State::win_or_lose(){
        return (m_guess ==m_secret_word && m_chances <= M_MAX_CHANCES);
    }
}