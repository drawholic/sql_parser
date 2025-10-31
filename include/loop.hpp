#ifndef LOOP_HPP
#define LOOP_HPP

#include <iostream>
#include "parser.hpp"

class Loop
{
    bool state = 1;
    Parser parser;
    std::string buffer;
public:
    Loop();
    void run();
};

#endif