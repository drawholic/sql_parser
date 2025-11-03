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

    Token handle_identifier_or_keyword();
    Token handle_string();
    Token handle_number();
    Token handle_punctuation();
    Token handle_operator();
public:
    Tokenizer();
    void tokenize(std::string&, std::vector<Token>&);
};  

#endif