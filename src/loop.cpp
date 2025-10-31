#include "loop.hpp"


Loop::Loop()
{

};

void Loop::run()
{

    while(state)
    {
        if(!std::getline(std::cin, buffer)) state = 0;
        if(buffer == "\\q") state = 0;

        parser.parse(buffer);
        std::cout << "Result: \n";
        parser.print();
    };
}
