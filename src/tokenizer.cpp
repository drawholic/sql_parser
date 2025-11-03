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

Token Tokenizer::next_token()
{
    skip_ws();

    char c = peek();
    if(c=='\0' || c == '\n') return {TokenType::END, ""};


    // identifier or keyword
    if(std::isalpha(c) || c == '_')
    {
        std::string val;
        while(std::isalnum(peek()) || peek() == '_') val += get();
        std::string upper_val;
        for(auto ch : val) upper_val += std::toupper(ch);
        if(
            is_keyword(upper_val)
            // upper_val == "SELECT" || upper_val == "FROM" || upper_val == "WHERE"
        )
            return {TokenType::KEYWORD, upper_val};
        return {TokenType::IDENTIFIER, val};
    };

    // string
    if(c == '\'' || c == '"')
    {
        char quote = get();
        std::string val;
        while(peek() != quote && peek() != '\0') val += get();
        if(peek() == quote) get();
        return {TokenType::STRING, val};
    }

    // number
    if(std::isdigit(c))
    {
        std::string val;
        while(std::isdigit(peek())) val += get();
        return {TokenType::NUMBER, val};
    }

    // punctuation
    if(c == ',' || c == ';' || c == '*')
    {
        std::string val;
        val += get();
        return {TokenType::PUNCTUATION, val};
    }

    // operator
    if(c == '=' || c == '<' || c == '>')
    {
        std::string val;
        val += get();
        return{TokenType::OPERATOR, val}; 
    };

    // unknown
    get();
    return {TokenType::END, 0};
};