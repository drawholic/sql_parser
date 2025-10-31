#ifndef TOKENIZER_HPP
#define TOKENIZER_HPP

#include <string>
#include <vector>
#include "token.hpp"

class Tokenizer
{
    size_t pos = 0;
    // std::vector<Token> tokens;
    std::string buffer;
    char get();
    char peek();
    void skip_ws();
    Token next_token();
public:
    Tokenizer();
    void tokenize(std::string&, std::vector<Token>&);
};  

#endif