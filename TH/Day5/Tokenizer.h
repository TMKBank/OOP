#pragma once

#include <vector>
#include <string>

class Tokenizer
{
    public:
        static std::vector<std::string> Parse(std::string line, std::string seperator);

};