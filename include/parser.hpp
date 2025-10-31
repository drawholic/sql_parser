#ifndef PARSER_HPP
#define PARSER_HPP

#include "tokenizer.hpp"
#include <string>

class Parser
{
    std::string buffer;
    Tokenizer tokenizer;
    std::vector<Token> tokens;
    void set_buffer(std::string&);
    
public:
    Parser();
    void parse(std::string&);
    void print();

};

#endif