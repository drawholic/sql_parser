#include "parser.hpp"


Parser::Parser()
{

};

void Parser::parse(std::string& s)
{
    buffer.clear();
    tokens.clear();

    set_buffer(s);

    tokenizer.tokenize(s, tokens);
};

void Parser::set_buffer(std::string& s){
    buffer = s;
};

void Parser::print()
{
    for(auto i : tokens)
    {
        print_token(i);
    };
};