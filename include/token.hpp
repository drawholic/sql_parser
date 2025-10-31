#ifndef TOKEN_HPP
#define TOKEN_HPP

#include <string>
#include <iostream>

enum class TokenType
{
    IDENTIFIER,
    KEYWORD,
    STRING,
    NUMBER,
    PUNCTUATION,
    OPERATOR,
    END
};

struct Token{
    TokenType type;
    std::string value;
};
void print_token(Token t);


#endif