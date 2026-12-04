#include "Tokenizer.h"
#include <vector>
#include <string>
using namespace std;

vector<string> Tokenizer::Parse(string line, string seperator)
{
    vector<string> tokens;
    
    line += seperator;
    size_t startPos = 0;
    size_t sepPos = line.find(seperator, startPos);

    while (sepPos != string::npos)
    {
        string token = line.substr(startPos, sepPos - startPos);
        tokens.push_back(token);
        startPos = sepPos + seperator.size(); 
        sepPos = line.find(seperator, startPos);
    }

    return tokens;
}