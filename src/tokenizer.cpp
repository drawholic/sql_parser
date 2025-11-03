#include "tokenizer.hpp"


Tokenizer::Tokenizer()
{

};

void Tokenizer::tokenize(std::string& s, std::vector<Token>& tokens)
{
    buffer = s;
    Token t = next_token();
    while(t.type != TokenType::END)
    {
        tokens.push_back(t);        
        t = next_token();
    } 
    pos = 0;

};

char Tokenizer::get()
{
    if(pos < buffer.length()) return buffer[pos++];
    return '\0';
};

char Tokenizer::peek()
{
    if(pos < buffer.length()) return buffer[pos];
    return '\0';   
};

void Tokenizer::skip_ws()
{
    while(pos < buffer.length() && std::isspace(buffer[pos])) pos++;
};

Token Tokenizer::handle_identifier_or_keyword()
{
    std::string val;
    while(std::isalnum(peek()) || peek() == '_') val += get();
    std::string upper_val;
    for(auto ch : val) upper_val += std::toupper(ch);

    if(is_keyword(upper_val))
        return {TokenType::KEYWORD, upper_val};
    return {TokenType::IDENTIFIER, val};
};

Token Tokenizer::handle_string()
{
    char quote = get();
    std::string val;
    while(peek() != quote && peek() != '\0') val += get();
    if(peek() == quote) get();
    return {TokenType::STRING, val};
};

Token Tokenizer::handle_number()
{
    std::string val
    while(std::isdigit(peek())) val += get();
    return {TokenType::NUMBER, val};
};

Token Tokenizer::handle_operator()
{
    std::string val;
    val += get();
    return {TokenType::OPERATOR, val};
};
Token Tokenizer::handle_punctuation()
{
    std::string val;
    val += get();
    return {TokenType::PUNCTUATION, val};
};


Token Tokenizer::next_token()
{
    skip_ws();

    char c = peek();
    if(c=='\0' || c == '\n') return {TokenType::END, ""};


    // identifier or keyword
    if(std::isalpha(c) || c == '_')
    {
        return handle_identifier_or_keyword(); 
    };

    // string
    if(c == '\'' || c == '"')
    {
        return handle_string();
    }

    // number
    if(std::isdigit(c))
    {
       return handle_number();
    }

    // punctuation
    if(c == ',' || c == ';' || c == '*')
    {
       return handle_punctuation();
    }

    // operator
    if(c == '=' || c == '<' || c == '>')
    {
        return handle_operator();
    };

    // unknown
    get();
    return {TokenType::END, 0};
};