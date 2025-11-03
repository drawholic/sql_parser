#include "token.hpp"

std::vector<std::string> keywords{"SELECT", "UPDATE", "FROM", "WHERE", "DROP"};

void print_token(Token t)
{
    std::cout << "Type: ";
    switch(t.type)
    {
        
        case TokenType::IDENTIFIER:
            std::cout << "Identifier, ";
            break;

        case TokenType::KEYWORD:
            std::cout << "keyword, ";
            break;

        case TokenType::STRING:
            std::cout << "string, ";
            break;
        case TokenType::NUMBER:
            std::cout << "number, ";
            break;
        case TokenType::PUNCTUATION:
            std::cout << "punctuation, ";
            break;
        case TokenType::OPERATOR:
            std::cout << "operator, ";
            break;
        case TokenType::END:
            std::cout << "end, ";
            break;
    };

    std::cout << "value: " << t.value << std::endl;
};

bool is_keyword(std::string& val)
{

    if(std::find(keywords.begin(), keywords.end(), val) != keywords.end())
    {
        return true;
    }else{
        return false;
    }
    
};