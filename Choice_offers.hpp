#pragma once

#include "Includes.hpp"

class Choice_offers {
    int choiceVariant = 0;
    public:
    Choice_offers();

    int& getChoise() {return choiceVariant;};
    void setChoise(const int& choiceVariant) {this->choiceVariant = choiceVariant;};
};