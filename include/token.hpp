#ifndef TOKEN_HPP
#define TOKEN_HPP

#include <string>
#include <iostream>
#include <vector>
#include <algorithm>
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

bool is_keyword(std::string&);


#endif