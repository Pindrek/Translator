#pragma once

#include "Record.hpp"

class Create_file {
    string path = "Translator.txt";
    string userName;
public:
    Create_file();

    string& getPath() {return path;}
    string& getUserName() {return userName;}

    void setPath(const string& path) {this->path = path;}
    void setUserName(const string& userName) {this->userName = userName;}
};
