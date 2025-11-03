#include <gtest/gtest.h>
#include "token.hpp"
#include "tokenizer.hpp"

TEST(TOKENIZER, BasicAssertion)
{
    std::string statement = "select * from table;";
    std::vector<Token> tokens_res;
    std::vector<Token> tokens_expected{
        {TokenType::KEYWORD, "SELECT"}, 
        {TokenType::PUNCTUATION, "*"},
        {TokenType::KEYWORD, "FROM"},
        {TokenType::IDENTIFIER, "table"},
        {TokenType::PUNCTUATION, ";"}
    };

    Tokenizer t;
    t.tokenize(statement, tokens_res);

    for(size_t i = 0; i < tokens_res.size(); i++)
    {
        EXPECT_EQ(tokens_res.at(i).type, tokens_expected.at(i).type);
        EXPECT_EQ(tokens_res.at(i).value, tokens_expected.at(i).value);


    }
}
