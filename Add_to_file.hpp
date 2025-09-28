#pragma once

#include "Create_file.hpp"

class Add_to_file {
    string line = "\t-\t";
    public:
    Add_to_file(Create_file& create_file);

    string& getLine() {return line;}
    void setLine(const string& line) {this->line = line;}
};
