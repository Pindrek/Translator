#pragma once

#include "Includes.hpp"

class Record {
    string EnglishName;
    string UkrainianName;
public:
    Record();

    string& getEnglishName() {return EnglishName;}
    string& getUkrainianName() {return UkrainianName;}

    void setEnglishName(const string& EnglishName) {this->EnglishName = EnglishName;}
    void setUkrainiakName(const string& UkrainianName) {this->UkrainianName = UkrainianName;}
};